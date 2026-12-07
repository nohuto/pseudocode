/*
 * XREFs of VidSchiCleanupDeferredWaiterContext
 * Callers:
 *     VidSchFlushContext
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     VidSchiUnblockUnorderedWaitQueuePacket
 *     VidSchiUnwaitWaitQueuePacket
 */

void __fastcall VidSchiCleanupDeferredWaiterContext(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  _QWORD **v4; // rdi
  _QWORD *v5; // rbx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v9[2]; // [rsp+28h] [rbp-48h] BYREF
  char v10; // [rsp+38h] [rbp-38h]
  int v11; // [rsp+3Ch] [rbp-34h]
  _QWORD v12[4]; // [rsp+40h] [rbp-30h] BYREF
  __int16 v13; // [rsp+60h] [rbp-10h]

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 32LL);
  v13 = 0;
  v12[0] = v2 + 1984;
  AcquireSpinLock::Acquire((Acquire *)v12);
  v8 = v2;
  v10 = 0;
  v4 = (_QWORD **)(a1 + 704);
  v9[1] = v9;
  v11 = 2;
  v9[0] = v9;
  v5 = *v4;
  while ( v5 != v4 )
  {
    v6 = (__int64)(v5 - 4);
    LOBYTE(v3) = 1;
    v7 = *((_DWORD *)v5 + 180);
    v5 = (_QWORD *)*v5;
    if ( (v7 & 4) != 0 )
    {
      VidSchiUnblockUnorderedWaitQueuePacket((HwQueueStagingList *)&v8, v6, v3);
    }
    else
    {
      VidSchiUnwaitWaitQueuePacket((HwQueueStagingList *)&v8, v6, v3, 0LL);
    }
  }
  HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v8);
  AcquireSpinLock::Release((AcquireSpinLock *)v12);
}
