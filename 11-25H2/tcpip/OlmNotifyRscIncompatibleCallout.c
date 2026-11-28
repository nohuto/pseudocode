/*
 * XREFs of OlmNotifyRscIncompatibleCallout @ 0x14011F1D0
 * Callers:
 *     <none>
 * Callees:
 *     OlmTryToEnableRscOnInterface @ 0x140038738 (OlmTryToEnableRscOnInterface.c)
 *     OlmDereferenceAfInfo @ 0x1400396D0 (OlmDereferenceAfInfo.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     RhAppendHistory @ 0x140081340 (RhAppendHistory.c)
 *     OlmDisableRscOnInterface @ 0x14011F43C (OlmDisableRscOnInterface.c)
 *     OlmGetNextRscInterface @ 0x14011F4F4 (OlmGetNextRscInterface.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall OlmNotifyRscIncompatibleCallout(__int64 a1, char a2)
{
  KIRQL v5; // si
  __int64 i; // rbx
  KIRQL v8; // r15
  __int64 v9; // rdi
  _QWORD *v10; // [rsp+58h] [rbp+7h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp+Fh] BYREF
  void *UserData; // [rsp+70h] [rbp+1Fh] BYREF
  int v13; // [rsp+78h] [rbp+27h]
  int v14; // [rsp+7Ch] [rbp+2Bh]
  void *v15; // [rsp+80h] [rbp+2Fh]
  int v16; // [rsp+88h] [rbp+37h]
  int v17; // [rsp+8Ch] [rbp+3Bh]

  if ( a2 )
  {
    _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 1u);
  }
  else
  {
    _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 1u);
    if ( (unsigned int)dword_140229448 > 5
      && (qword_140229458 & 0x200000000000LL) != 0
      && (qword_140229460 & 0x200000000000LL) == qword_140229460 )
    {
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_140229450;
      EventDescriptor.Keyword = 0x200000000000LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v13 = *(unsigned __int16 *)off_140229450;
      v15 = &unk_1401F883F;
      v14 = 2;
      v16 = 21;
      v17 = 1;
      LODWORD(v10) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_140229468, &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( a1 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    *(_DWORD *)(a1 + 176) = *(_DWORD *)(a1 + 176) & 0xFFFFFBFF | (a2 == 0 ? 0x400 : 0);
    if ( a2 )
      OlmTryToEnableRscOnInterface(a1);
    else
      OlmDisableRscOnInterface(a1, 5LL);
    if ( (byte_1402338A2 & 4) != 0 )
      McTemplateK0qqqqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_INTERFACE_RSC_STATE_CHANGE,
        (*(_DWORD *)(a1 + 176) >> 6) & 1,
        *(_DWORD *)(a1 + 100),
        (*(_DWORD *)(a1 + 176) & 0x40) != 0,
        *(_DWORD *)(a1 + 112),
        (*(_DWORD *)(a1 + 176) & 0x80) != 0,
        *(_DWORD *)(a1 + 116),
        4);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v5);
  }
  else
  {
    v10 = 0LL;
    ExAcquireFastMutex(&InterfaceListMutex);
    for ( i = OlmGetNextRscInterface(0LL, &v10); i; i = OlmGetNextRscInterface(i, &v10) )
    {
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 24));
      *(_DWORD *)(i + 176) = (a2 == 0 ? 0x400 : 0) | *(_DWORD *)(i + 176) & 0xFFFFFBFF;
      if ( a2 )
        OlmTryToEnableRscOnInterface(i);
      else
        OlmDisableRscOnInterface(i, 5LL);
      if ( (byte_1402338A2 & 4) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCP_INTERFACE_RSC_STATE_CHANGE,
          (*(_DWORD *)(i + 176) >> 6) & 1,
          *(_DWORD *)(i + 100),
          (*(_DWORD *)(i + 176) & 0x40) != 0,
          *(_DWORD *)(i + 112),
          (*(_DWORD *)(i + 176) & 0x80) != 0,
          *(_DWORD *)(i + 116),
          4);
      KeReleaseSpinLock((PKSPIN_LOCK)(i + 24), v8);
      OlmDereferenceAfInfo(v10);
      v9 = _InterlockedDecrement64((volatile signed __int64 *)(i + 184));
      if ( v9 < 0 )
        KeBugCheck(0x1Cu);
      if ( OlmInterfaceHistory )
        RhAppendHistory((unsigned int *)OlmInterfaceHistory, v9, i);
      if ( !v9 )
        ExFreePoolWithTag((PVOID)i, 0);
    }
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  return 259LL;
}
