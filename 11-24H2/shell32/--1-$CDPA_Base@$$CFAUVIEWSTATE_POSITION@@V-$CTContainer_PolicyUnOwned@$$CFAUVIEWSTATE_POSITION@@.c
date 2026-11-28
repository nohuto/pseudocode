/*
 * XREFs of ??1?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAA@XZ @ 0x180162DC0
 * Callers:
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x180163050 (--1CEnumUICommand@@AEAA@XZ.c)
 *     ??1CPreviewHost@@AEAA@XZ @ 0x18018CA4C (--1CPreviewHost@@AEAA@XZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1801A52FC (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??1?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAA@XZ @ 0x180235EB0 (--1-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAA@XZ.c)
 *     ??1CIDLTreeTraversor@@QEAA@XZ @ 0x1802C67A8 (--1CIDLTreeTraversor@@QEAA@XZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18037D2F0 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x18041ECE8 (--1CResultsFolder@@EEAA@XZ.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1804385C8 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ??1CLegacyViewState@@QEAA@XZ @ 0x1804B8070 (--1CLegacyViewState@@QEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x18052D914 (--1CFilterCondition@@AEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1801630E4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 */

__int64 __fastcall CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::~CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy();
  return result;
}
