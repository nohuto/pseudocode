/*
 * XREFs of ??1CResultsTaskBase@@MEAA@XZ
 * Callers:
 *     ??1CLocalMetadataResultsTask@@UEAA@XZ
 *     ??1CSearchHistorySuggestionsTask@@UEAA@XZ
 *     ??_GCResultsTaskBase@@MEAAPEAXI@Z
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ
 */

void __fastcall CResultsTaskBase::~CResultsTaskBase(CResultsTaskBase *this)
{
  unsigned __int64 v1; // rdi

  v1 = 0LL;
  *(_QWORD *)this = &CResultsTaskBase::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  for ( *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'}; v1 < *((_QWORD *)this + 11); ++v1 )
  {
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 10) + 8 * v1));
  }
  CoTaskMemFree(*((LPVOID *)this + 15));
  CoTaskMemFree(*((LPVOID *)this + 14));
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 80);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  CRunnableTask::~CRunnableTask(this);
}
