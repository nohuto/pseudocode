/*
 * XREFs of IppInspectInjectTlSend @ 0x140091990
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1401401D8 (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1401654A0 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 *     NdisGetCurrentThreadCompartmentId @ 0x140093390 (NdisGetCurrentThreadCompartmentId.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1400B0054 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall IppInspectInjectTlSend(
        int a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        int a10,
        __int64 a11,
        int a12,
        char a13,
        void *Src,
        ULONG BytesNeeded)
{
  int CurrentThreadCompartmentId; // esi
  __int64 *v20; // rbp
  KIRQL v21; // r14
  _QWORD **v22; // rdx
  _QWORD *i; // rcx
  volatile signed __int64 *v24; // rdi
  __int16 v25; // ax
  PVOID DataBuffer; // rax
  _QWORD v27[26]; // [rsp+40h] [rbp-F8h] BYREF

  memset(v27, 0, sizeof(v27));
  CurrentThreadCompartmentId = a12;
  v20 = (__int64 *)&Ipv4Global;
  if ( a1 )
    v20 = &Ipv6Global;
  if ( byte_1402338A2 < 0 )
    McTemplateK0pqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INJECT_NBL_SEND,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      a3,
      *((_WORD *)v20 + 14),
      a12,
      0,
      a10);
  if ( !a12 )
    CurrentThreadCompartmentId = NdisGetCurrentThreadCompartmentId();
  v21 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v20 + 4970);
  v22 = (_QWORD **)(v20[2484] + 16LL * (CurrentThreadCompartmentId & (unsigned int)(*((_DWORD *)v20 + 4967) - 1)));
  for ( i = *v22; ; i = (_QWORD *)*i )
  {
    if ( i == v22 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v20 + 4972);
      KeLowerIrql(v21);
      goto LABEL_22;
    }
    v24 = i - 6;
    if ( *((_DWORD *)i - 12) == CurrentThreadCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64(v24 + 4) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)v20 + 4972);
  KeLowerIrql(v21);
  if ( v24 )
  {
    if ( a6 && (*(_BYTE *)(a6 + 44) & 1) != 0 )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a3 + 8), BytesNeeded, 0);
      DataBuffer = NdisGetDataBuffer(*(PNET_BUFFER *)(a3 + 8), BytesNeeded, 0LL, 1u, 0);
      memmove(DataBuffer, Src, BytesNeeded);
    }
    *(_DWORD *)(a3 + 136) |= 0x1000000u;
    LODWORD(v27[9]) = a5;
    v27[14] = a7;
    v27[18] = a8;
    LODWORD(v27[17]) = a9;
    v27[0] = a3;
    v27[10] = a4;
    v27[3] = a6;
    LOWORD(v27[7]) = a10;
    v27[1] = a11;
    v27[19] = v24;
    if ( !a13 )
    {
      switch ( a10 )
      {
        case 6:
          v25 = 16;
          goto LABEL_19;
        case 17:
          v25 = 6;
LABEL_19:
          LOWORD(v27[6]) = v25;
          LOBYTE(v27[24]) = 1;
          IppSendDatagramsCommon(0LL, a2, (__int64)v20, a11, v27);
          IppDereferenceCompartment((PVOID)v24);
          return;
        case 1:
        case 58:
          v25 = 2;
          goto LABEL_19;
      }
    }
    v25 = -1;
    goto LABEL_19;
  }
LABEL_22:
  *(_DWORD *)(a3 + 140) = -1073741275;
  NetioDereferenceNetBufferList(a3, 0LL);
}
