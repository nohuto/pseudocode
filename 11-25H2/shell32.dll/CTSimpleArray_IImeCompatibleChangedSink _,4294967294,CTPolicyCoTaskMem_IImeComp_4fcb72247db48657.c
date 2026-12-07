/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ
 * Callers:
 *     ??1?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@QEAA@XZ
 *     ??1?$CSimplePointerArray@GV?$CTPolicyLocalMem@G@@V?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ
 *     ??1?$CSimplePointerArray@UAssociationFileElement@@V?$CTPolicyCoTaskMem@UAssociationFileElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ
 *     ??1?$CSimplePointerArray@UContextMenuRenderingData@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@QEAA@XZ
 *     ??1?$CSimplePointerArray@UIPopupCommand@@V?$CTContainer_PolicyRelease@UIPopupCommand@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIPopupCommand@@@@@@QEAA@XZ
 *     ??1?$CSimplePointerArray@UISearchTypeAheadEventsSink@@V?$CTContainer_PolicyRelease@UISearchTypeAheadEventsSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUISearchTypeAheadEventsSink@@@@@@QEAA@XZ
 *     ??1?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAA@XZ
 *     ??1BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ
 *     ??1CCoArrayOfStrings@@QEAA@XZ
 *     ??1CConflictDialogData@@MEAA@XZ
 *     ??1CMockHistoryProvider@@QEAA@XZ
 *     ??1CMockLocalProvider@@QEAA@XZ
 *     ??1CMockSuggestionsTask@@UEAA@XZ
 *     ??1CPackageInstallStateStoreEnum@@UEAA@XZ
 *     ??1CProfferService@@IEAA@XZ
 *     ??1CResultsTaskBase@@MEAA@XZ
 *     ??1StateRepoNewMenuCache@@QEAA@XZ
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ
 *     ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAAXXZ
 *     _CAutoColorization::_ComputeColorAlgorithm_::_1_::dtor$0
 *     _CAutoColorization::_ComputeImageColorizationColor_::_1_::dtor$0
 *     _CPinnedList::ApplyInPlaceTaskbarLayout_::_1_::dtor$1
 *     _CPinnedList::ApplyPrependDefaultTaskbarLayout_::_1_::dtor$1
 *     _CPinnedList::ApplyReorderTaskbarLayout_::_1_::dtor$1
 *     _CRecycleBinBase::Compact_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
