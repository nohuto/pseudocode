/*
 * XREFs of OlmUpdateTcpGlobalParameters @ 0x14014D16C
 * Callers:
 *     TcpUpdateGlobalParameters @ 0x14014C1B8 (TcpUpdateGlobalParameters.c)
 * Callees:
 *     OlmTryToEnableRscOnInterface @ 0x140038738 (OlmTryToEnableRscOnInterface.c)
 *     OlmDereferenceAfInfo @ 0x1400396D0 (OlmDereferenceAfInfo.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     RhAppendHistory @ 0x140081300 (RhAppendHistory.c)
 *     OlmDisableRscOnInterface @ 0x14011F19C (OlmDisableRscOnInterface.c)
 *     OlmGetNextRscInterface @ 0x14011F254 (OlmGetNextRscInterface.c)
 */

void __fastcall OlmUpdateTcpGlobalParameters(__int64 a1, int a2)
{
  __int16 v3; // ax
  char v4; // bp
  __int64 i; // rcx
  KIRQL v6; // r14
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 NextRscInterface; // rax
  __int64 v12; // rbx
  _QWORD *v13; // [rsp+80h] [rbp+18h] BYREF

  v13 = 0LL;
  if ( a2 == 3 )
  {
    v3 = *(_WORD *)(a1 + 24);
    v4 = 1;
    if ( v3 == 2 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 2u);
      else
        _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 2u);
    }
    else if ( v3 == 23 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 3u);
      else
        _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 3u);
    }
  }
  else
  {
    v4 = 0;
  }
  ExAcquireFastMutex(&InterfaceListMutex);
  for ( i = 0LL; ; i = v12 )
  {
    NextRscInterface = OlmGetNextRscInterface(i, (__int64 *)&v13);
    v12 = NextRscInterface;
    if ( !NextRscInterface )
      break;
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(NextRscInterface + 24));
    if ( v4 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        OlmDisableRscOnInterface(v12, 2);
      else
        OlmTryToEnableRscOnInterface(v12);
      if ( (byte_1402339C2 & 4) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCP_INTERFACE_RSC_STATE_CHANGE,
          v7,
          *(_DWORD *)(v12 + 100),
          (*(_DWORD *)(v12 + 176) & 0x40) != 0,
          *(_DWORD *)(v12 + 112),
          (*(_DWORD *)(v12 + 176) & 0x80) != 0,
          *(_DWORD *)(v12 + 116),
          2);
    }
    v8 = *(_DWORD *)(v12 + 176);
    if ( (v8 & 8) == 0 )
    {
      *(_DWORD *)(v12 + 176) = v8 | 8;
      v9 = _InterlockedIncrement64((volatile signed __int64 *)(v12 + 184));
      if ( v9 <= 1 )
        goto LABEL_31;
      if ( OlmInterfaceHistory )
        RhAppendHistory((unsigned int *)OlmInterfaceHistory, v9, v12);
      NetioInsertWorkQueue(&OlmWorkQueue, v12 + 120);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 24), v6);
    OlmDereferenceAfInfo(v13);
    v10 = _InterlockedDecrement64((volatile signed __int64 *)(v12 + 184));
    if ( v10 < 0 )
LABEL_31:
      KeBugCheck(0x1Cu);
    if ( OlmInterfaceHistory )
      RhAppendHistory((unsigned int *)OlmInterfaceHistory, v10, v12);
    if ( !v10 )
      ExFreePoolWithTag((PVOID)v12, 0);
  }
  ExReleaseFastMutex(&InterfaceListMutex);
}
