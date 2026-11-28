/*
 * XREFs of ??1CExtractThumbnailTask@@EEAA@XZ @ 0x18039F9CC
 * Callers:
 *     ??_GCExtractThumbnailTask@@EEAAPEAXI@Z @ 0x18039FB30 (--_GCExtractThumbnailTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CExtractThumbnailTask::~CExtractThumbnailTask(CExtractThumbnailTask *this)
{
  *(_QWORD *)this = &CExtractThumbnailTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  ILFree(*((LPITEMIDLIST *)this + 9));
  CRunnableTask::~CRunnableTask(this);
}
