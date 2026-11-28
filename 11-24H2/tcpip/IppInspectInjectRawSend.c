/*
 * XREFs of IppInspectInjectRawSend @ 0x14008F840
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppUninitializeSessionState @ 0x14008DE40 (IppUninitializeSessionState.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     IppInitializeSessionState @ 0x14008F7B4 (IppInitializeSessionState.c)
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1400AFC94 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppInspectInjectRawSend(int a1, int ThreadObjectCompartmentId, int a3, __int64 a4, __int64 a5, char a6)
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
    v10 = &Ipv6Global;
  if ( byte_1402339C2 < 0 )
    McTemplateK0pqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INJECT_NBL_RAW_SEND,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      a5,
      *((_WORD *)v10 + 14),
      ThreadObjectCompartmentId,
      0,
      0);
  if ( a4 )
    v11 = (*(_BYTE *)(a4 + 44) & 1) == 0;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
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
      break;
  }
  if ( _InterlockedIncrement64(v15 + 4) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)v10 + 4972);
  KeLowerIrql(v12);
  if ( !v15 )
    goto LABEL_21;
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
  IppSendDatagramsCommon(0, (unsigned __int8)(32 * (a6 & 1)), (_DWORD)v10, a3, (unsigned int)v16);
  if ( v11 )
    IppUninitializeSessionState((__int64)v17);
  IppDereferenceCompartment((PVOID)v15);
}
