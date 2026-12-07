/*
 * XREFs of ?VidMmEnqueueTask@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_SCHCLASS@@PEAUVIDMM_TASK@@@Z
 * Callers:
 *     ?VidMmNotifyTaskWork@@YA_NPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_SCHCLASS@@PEAUVIDMM_TASK@@K@Z
 *     EnqueuePagingQueueTask
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pxuu_EtwWriteTransfer
 */

void __fastcall VidMmEnqueueTask(struct VIDMM_WORKER_THREAD2 *a1, struct VIDMM_SCHCLASS *a2, struct VIDMM_TASK *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  char v8; // [rsp+28h] [rbp-20h]
  char v9; // [rsp+30h] [rbp-18h]

  *((_QWORD *)a3 + 4) = a2;
  *((_QWORD *)a3 + 6) = ++*((_QWORD *)a1 + 745);
  (**(void (__fastcall ***)(struct VIDMM_SCHCLASS *, struct VIDMM_WORKER_THREAD2 *))a2)(a2, a1);
  (*(void (__fastcall **)(struct VIDMM_TASK *, struct VIDMM_WORKER_THREAD2 *))(*(_QWORD *)a3 + 32LL))(a3, a1);
  if ( (byte_140082203 & 1) != 0 )
  {
    v9 = *((_BYTE *)a3 + 76);
    v8 = *((_BYTE *)a2 + 21);
    McTemplateK0pxuu_EtwWriteTransfer(
      v6,
      &EventEnqueueTask,
      v7,
      *(_QWORD *)(*(_QWORD *)a1 + 24LL),
      *((_QWORD *)a3 + 6),
      v8,
      v9);
  }
  ++*((_DWORD *)a2 + 4);
  KeSetEvent(*((PRKEVENT *)a1 + 3), 0, 0);
}
