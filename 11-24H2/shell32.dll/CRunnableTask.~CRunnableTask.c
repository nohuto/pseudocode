/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ
 * Callers:
 *     ??1CExtractThumbnailTask@@EEAA@XZ
 *     ??1CFrameTask@@MEAA@XZ
 *     ??1CGCTask@@MEAA@XZ
 *     ??1CIconTask@@EEAA@XZ
 *     ??1CMNEnumTask@@EEAA@XZ
 *     ??1CMockSuggestionsTask@@UEAA@XZ
 *     ??1CRebuildSessionTask@@MEAA@XZ
 *     ??1CResultsTaskBase@@MEAA@XZ
 *     ??1CSearchHistoryStoreEntryTask@@UEAA@XZ
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ
 *     ??1CSnapRTask@@MEAA@XZ
 *     ??1CVerbStateTask@@EEAA@XZ
 *     ??_GCRunnableTask@@MEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 7));
  }
}
