/*
 * XREFs of ??1CGCTask@@MEAA@XZ
 * Callers:
 *     ??_ECGCTask@@MEAAPEAXI@Z
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ
 *     ?Release@CUADBLog@@QEAAKXZ
 */

void __fastcall CGCTask::~CGCTask(CGCTask *this)
{
  CUADBLog *v2; // rcx

  *(_QWORD *)this = &CGCTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  v2 = (CUADBLog *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    CUADBLog::Release(v2);
  }
  CRunnableTask::~CRunnableTask(this);
}
