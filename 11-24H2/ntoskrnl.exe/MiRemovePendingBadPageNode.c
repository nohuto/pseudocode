/*
 * XREFs of MiRemovePendingBadPageNode
 * Callers:
 *     MiSetPfnRemovalRequested
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExQueueWorkItem
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlAvlRemoveNode
 */

void __fastcall MiRemovePendingBadPageNode(unsigned __int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax

  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E30050);
  v2 = (_QWORD *)qword_140E30040;
  while ( v2 )
  {
    if ( a1 <= v2[3] )
    {
      if ( a1 >= v2[3] )
      {
        break;
      }
      v2 = (_QWORD *)*v2;
    }
    else
    {
      v2 = (_QWORD *)v2[1];
    }
  }
  if ( v2 )
  {
    RtlAvlRemoveNode((struct _LIST_ENTRY *)&qword_140E30040, (__int64)v2);
    v3 = (_QWORD *)qword_140E30068;
    if ( *(PVOID **)qword_140E30068 != &qword_140E30060 )
    {
      __fastfail(3u);
    }
    v2[1] = qword_140E30068;
    *v2 = &qword_140E30060;
    *v3 = v2;
    qword_140E30068 = (__int64)v2;
    if ( (unsigned __int64)++qword_140E30070 >= 0x20 && !byte_140E30078 )
    {
      stru_140E30080.Parameter = 0LL;
      stru_140E30080.List.Flink = 0LL;
      stru_140E30080.WorkerRoutine = (void (__fastcall *)(void *))MiDeletePendingBadPageNodesAwaitingDeleteList;
      ExQueueWorkItem(&stru_140E30080, DelayedWorkQueue);
      byte_140E30078 = 1;
    }
  }
  else
  {
    --qword_140E30058;
  }
  --qword_140E30048;
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E30050);
}
