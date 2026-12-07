/*
 * XREFs of ?Execute@VIDMM_TASK_PAGING_QUEUE@@UEAAJPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_TASK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?VidMmSelectReadyPacket@@YAPEAUVIDMM_PAGING_QUEUE_PACKET@@PEBUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 *     ExecutePagingCommand
 *     ShouldPreemptTask
 */

__int64 __fastcall VIDMM_TASK_PAGING_QUEUE::Execute(
        VIDMM_TASK_PAGING_QUEUE *this,
        VIDMM_GLOBAL **a2,
        struct VIDMM_TASK_CONTEXT *a3)
{
  char *v3; // rdi
  _QWORD *v5; // rbp
  const struct VIDMM_WORKER_THREAD *v7; // rcx
  struct VIDMM_PAGING_QUEUE_PACKET *v8; // rbx
  unsigned __int64 *v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = (char *)this - 120;
  v5 = (_QWORD *)((char *)this - 88);
  while ( 1 )
  {
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v10,
      (struct DXGPUSHLOCKFAST *)(a2 + 23),
      1);
    if ( (_QWORD *)*v5 == v5 )
    {
      break;
    }
    if ( *((_DWORD *)v3 + 26) == 2 || ShouldPreemptTask((__int64)a2, (__int64)a3) )
    {
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v10);
      return 3221226029LL;
    }
    v8 = VidMmSelectReadyPacket(v7, (struct VIDMM_PAGING_QUEUE *)v3);
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v10);
    ExecutePagingCommand(a2, *((VIDMM_DEVICE **)v3 + 12), (struct _VIDSCH_SYNC_OBJECT **)v3, (__int64)v8);
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v10);
  return 0LL;
}
