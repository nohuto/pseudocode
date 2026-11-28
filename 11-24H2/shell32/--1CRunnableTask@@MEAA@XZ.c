/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x180190D58
 * Callers:
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x180067DB8 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??1CFrameTask@@MEAA@XZ @ 0x1800A5F38 (--1CFrameTask@@MEAA@XZ.c)
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x1802A0FE4 (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??_GCRunnableTask@@MEAAPEAXI@Z @ 0x1802A16E0 (--_GCRunnableTask@@MEAAPEAXI@Z.c)
 *     ??1CExtractThumbnailTask@@EEAA@XZ @ 0x18039F9CC (--1CExtractThumbnailTask@@EEAA@XZ.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x180510998 (--1CGCTask@@MEAA@XZ.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x1805109F8 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x180510A58 (--1CSnapRTask@@MEAA@XZ.c)
 *     ??1CSearchHistoryStoreEntryTask@@UEAA@XZ @ 0x18052B0B4 (--1CSearchHistoryStoreEntryTask@@UEAA@XZ.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x18052C89C (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x18052D280 (--1CResultsTaskBase@@MEAA@XZ.c)
 *     ??1CIconTask@@EEAA@XZ @ 0x180576ED8 (--1CIconTask@@EEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x180577EFC (--1CMNEnumTask@@EEAA@XZ.c)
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
