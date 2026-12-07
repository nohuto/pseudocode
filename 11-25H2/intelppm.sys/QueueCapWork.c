/*
 * XREFs of QueueCapWork
 * Callers:
 *     LongCapTraceDpc
 *     QuickCapTraceDpc
 * Callees:
 *     <none>
 */

void __fastcall QueueCapWork(PVOID *a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG v8; // eax
  _QWORD *Pool2; // rax
  _QWORD *v10; // rdi

  v8 = IoSizeofWorkItem();
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v8 + 32), (ULONG)1919119952);
  v10 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = a2;
    *Pool2 = a1;
    Pool2[2] = a3;
    Pool2[3] = a4;
    IoInitializeWorkItem(*a1, (PIO_WORKITEM)(Pool2 + 4));
    IoQueueWorkItem((PIO_WORKITEM)(v10 + 4), CapLogWorker, DelayedWorkQueue, v10);
  }
}
