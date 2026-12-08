/*
 * XREFs of IPsecInsertProcessedNblToPerSaPacketQueue
 * Callers:
 *     IPsecReceiveSecureNbl
 *     IPsecTransformClearTextPacket
 * Callees:
 *     IPSecAcquireLockSa
 *     IPSecInitializePacketQueue
 *     IPSecRefOffloadParams
 *     IPSecReleaseLockSa
 *     LwEnqueueEx
 */

__int64 __fastcall IPsecInsertProcessedNblToPerSaPacketQueue(
        __int64 a1,
        PNET_BUFFER_LIST a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _OWORD *a6,
        __int64 a7)
{
  NET_BUFFER_LIST_CONTEXT *Context; // r8
  __int16 v10; // bp
  __int64 Offset; // r10
  __int64 v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r10
  int v15; // r9d
  __int64 v16; // rcx
  _QWORD **v17; // rcx
  _KLOCK_QUEUE_HANDLE v19; // [rsp+20h] [rbp-28h] BYREF

  Context = a2->Context;
  memset(&v19, 0, sizeof(v19));
  v10 = a1;
  Offset = Context->Offset;
  v12 = 0LL;
  *(NET_BUFFER_LIST_CONTEXT *)((char *)&Context[1] + Offset) = 0LL;
  *(NET_BUFFER_LIST_CONTEXT *)((char *)&Context[2] + Offset) = 0LL;
  *(NET_BUFFER_LIST_CONTEXT *)((char *)&Context[3] + Offset) = 0LL;
  IPSecRefOffloadParams(a1, (volatile signed __int32 *)a3);
  *(_QWORD *)(v14 + v13 + 32) = a5;
  *(_QWORD *)(v14 + v13 + 16) = a3;
  *(_DWORD *)(v14 + v13 + 24) = v15;
  if ( a6 )
  {
    *(_OWORD *)(v14 + v13 + 40) = *a6;
  }
  *(_QWORD *)(v14 + v13 + 56) = a7;
  IPSecAcquireLockSa(a3, &v19);
  if ( *(_DWORD *)(a3 + 952) || (v12 = IPSecInitializePacketQueue(a3 + 952)) == 0 )
  {
    NetioReferenceNetBufferList((__int64)a2);
    if ( v10 == 2 )
    {
      v17 = *(_QWORD ***)(a3 + 960);
    }
    else
    {
      v17 = *(_QWORD ***)(a3 + 968);
    }
    LwEnqueueEx(v17, a2, 1);
  }
  IPSecReleaseLockSa(v16, &v19);
  return v12;
}
