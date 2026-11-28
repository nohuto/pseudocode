/*
 * XREFs of IPsecInsertProcessedNblToPerSaPacketQueue @ 0x140188C24
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x140188E20 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x140189250 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     LwEnqueueEx @ 0x14015D79C (LwEnqueueEx.c)
 *     IPSecInitializePacketQueue @ 0x140189C4C (IPSecInitializePacketQueue.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecReleaseLockSa @ 0x14027CD1C (IPSecReleaseLockSa.c)
 *     IPSecAcquireLockSa @ 0x14027D5FC (IPSecAcquireLockSa.c)
 */

__int64 __fastcall IPsecInsertProcessedNblToPerSaPacketQueue(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _OWORD *a6,
        __int64 a7)
{
  __int64 v8; // r8
  __int16 v10; // bp
  __int64 v11; // r10
  __int64 v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r10
  int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  _QWORD **v19; // rcx
  __int128 v21; // [rsp+20h] [rbp-28h] BYREF
  __int64 v22; // [rsp+30h] [rbp-18h]

  v8 = a2[2];
  v21 = 0LL;
  v22 = 0LL;
  v10 = a1;
  v11 = *(unsigned __int16 *)(v8 + 10);
  v12 = 0LL;
  *(_OWORD *)(v11 + v8 + 16) = 0LL;
  *(_OWORD *)(v11 + v8 + 32) = 0LL;
  *(_OWORD *)(v11 + v8 + 48) = 0LL;
  IPSecRefOffloadParams(a1, a3);
  *(_QWORD *)(v14 + v13 + 32) = a5;
  *(_QWORD *)(v14 + v13 + 16) = a3;
  *(_DWORD *)(v14 + v13 + 24) = v15;
  if ( a6 )
    *(_OWORD *)(v14 + v13 + 40) = *a6;
  *(_QWORD *)(v14 + v13 + 56) = a7;
  IPSecAcquireLockSa(a3, &v21);
  if ( *(_DWORD *)(a3 + 952) || (v12 = IPSecInitializePacketQueue(a3 + 952, v16, v17)) == 0 )
  {
    NetioReferenceNetBufferList(a2);
    if ( v10 == 2 )
      v19 = *(_QWORD ***)(a3 + 960);
    else
      v19 = *(_QWORD ***)(a3 + 968);
    LwEnqueueEx(v19, a2, 1);
  }
  IPSecReleaseLockSa(v18, &v21);
  return v12;
}
