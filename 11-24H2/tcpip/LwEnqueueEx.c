/*
 * XREFs of LwEnqueueEx @ 0x14015D79C
 * Callers:
 *     WfpQueueRcvPacket @ 0x140130A88 (WfpQueueRcvPacket.c)
 *     WfpQueueFwdPacket @ 0x140138B28 (WfpQueueFwdPacket.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x140188C24 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x140189D2C (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     LwLockQueue @ 0x14015D9C0 (LwLockQueue.c)
 *     LwUnlockQueue @ 0x14015DAE4 (LwUnlockQueue.c)
 */

__int64 __fastcall LwEnqueueEx(_QWORD **Context, _QWORD *a2, char a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // rdx
  char v6; // si
  bool v7; // zf
  unsigned int v8; // ebx
  struct _KDPC *v9; // rcx

  v3 = a2;
  LOBYTE(a2) = a3;
  v6 = LwLockQueue(Context, a2);
  *Context[1] = v3;
  Context[11] = (_QWORD *)((char *)Context[11] + 1);
  v7 = *((_BYTE *)Context + 32) == 0;
  Context[1] = v3;
  v8 = *((_DWORD *)Context + 28);
  *((_DWORD *)Context + 28) = v8 + 1;
  if ( v7 )
  {
    Context[12] = (_QWORD *)((char *)Context[12] + 1);
    v7 = *((_DWORD *)Context + 14) == 2;
    v9 = (struct _KDPC *)Context[8];
    *((_BYTE *)Context + 32) = 1;
    if ( v7 )
      KeInsertQueueDpc(v9, 0LL, 0LL);
    else
      IoQueueWorkItem((PIO_WORKITEM)v9, LwIOWorker, DelayedWorkQueue, Context);
  }
  LOBYTE(v5) = v6;
  LwUnlockQueue(Context, v5);
  return v8;
}
