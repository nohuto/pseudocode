/*
 * XREFs of IppInspectInjectRawSend
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceCompartment
 *     IppInitializeSessionState
 *     IppSendDatagramsCommon
 *     IppUninitializeSessionState
 *     McTemplateK0pqqqq_EtwWriteTransfer
 *     memset
 *     RtlAcquireReadLockAtDpcLevel
 */

void __fastcall IppInspectInjectRawSend(
        int a1,
        int ThreadObjectCompartmentId,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 *v10; // rdi
  bool v11; // r14
  KIRQL v12; // r15
  _QWORD **v13; // rdx
  _QWORD *i; // rcx
  volatile signed __int64 *v15; // rbx
  _QWORD v16[26]; // [rsp+40h] [rbp-198h] BYREF
  _BYTE v17[128]; // [rsp+110h] [rbp-C8h] BYREF

  memset(v16, 0, sizeof(v16));
  memset(v17, 0, sizeof(v17));
  v10 = (__int64 *)&Ipv4Global;
  v11 = 1;
  if ( a1 )
  {
    v10 = &Ipv6Global;
  }
  if ( unk_1402338A2 < 0 )
  {
    McTemplateK0pqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INJECT_NBL_RAW_SEND,
      &MICROSOFT_TCPIP_PROVIDER,
      a5,
      *((unsigned __int16 *)v10 + 14),
      ThreadObjectCompartmentId,
      0,
      0);
  }
  if ( a4 )
  {
    v11 = (*(_BYTE *)(a4 + 44) & 1) == 0;
  }
  if ( !ThreadObjectCompartmentId )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v12 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v10 + 4970);
  v13 = (_QWORD **)(v10[2484] + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*((_DWORD *)v10 + 4967) - 1)));
  for ( i = *v13; ; i = (_QWORD *)*i )
  {
    if ( i == v13 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v10 + 4972);
      KeLowerIrql(v12);
LABEL_21:
      *(_DWORD *)(a5 + 140) = -1073741275;
      NetioDereferenceNetBufferList(a5, 0LL);
      return;
    }
    v15 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(v15 + 4) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)v10 + 4972);
  KeLowerIrql(v12);
  if ( !v15 )
  {
    goto LABEL_21;
  }
  if ( v11 )
  {
    IppInitializeSessionState((__int64)v17);
    v17[44] |= 1u;
    v16[3] = v17;
  }
  else
  {
    v16[3] = a4;
  }
  *(_DWORD *)(a5 + 136) |= 0x1000000u;
  LOWORD(v16[6]) = -1;
  v16[19] = v15;
  v16[0] = a5;
  LOBYTE(v16[24]) = 1;
  IppSendDatagramsCommon(0LL, 32 * (a6 & 1), (__int64)v10, a3, v16);
  if ( v11 )
  {
    IppUninitializeSessionState((__int64)v17);
  }
  IppDereferenceCompartment((PVOID)v15);
}
