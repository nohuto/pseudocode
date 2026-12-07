/*
 * XREFs of ?ndisNblTrackerReportStuckNbl@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 * Callers:
 *     ?ndisNblTrackerNotifyStuckNbl@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 * Callees:
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 */

void __fastcall ndisNblTrackerReportStuckNbl(struct _NDIS_NBL_TRACKER *a1)
{
  int v2; // ecx
  char *Pool2; // rax
  char *v4; // rbx
  struct _NDIS_MINIPORT_BLOCK *Context; // rcx

  v2 = *((__int16 *)a1 + 8);
  if ( v2 == 5 || !v2 || (unsigned int)(v2 - 3) <= 1 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'WTDN');
    v4 = Pool2;
    if ( Pool2 )
    {
      Context = (struct _NDIS_MINIPORT_BLOCK *)a1->Context;
      *(_QWORD *)Pool2 = Context;
      *((_DWORD *)Pool2 + 2) = *((__int16 *)a1 + 8);
      *((_QWORD *)Pool2 + 4) = ndisNblTrackerWatchdogWorkerRoutine;
      *((_QWORD *)Pool2 + 5) = Pool2;
      *((_QWORD *)Pool2 + 2) = 0LL;
      if ( (unsigned __int8)ndisReferenceMiniport(Context, 0x68u) )
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v4 + 16), NormalWorkQueue);
      }
      else
      {
        ExFreePoolWithTag(v4, 0);
      }
    }
  }
}
