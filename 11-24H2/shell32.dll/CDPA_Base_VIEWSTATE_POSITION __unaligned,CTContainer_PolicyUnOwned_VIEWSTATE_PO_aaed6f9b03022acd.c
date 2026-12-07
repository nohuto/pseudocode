/*
 * XREFs of ??1?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAA@XZ
 * Callers:
 *     ??1?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAA@XZ
 *     ??1CCommandModuleInner@@EEAA@XZ
 *     ??1CEnumUICommand@@AEAA@XZ
 *     ??1CFilterCondition@@AEAA@XZ
 *     ??1CIDLTreeTraversor@@QEAA@XZ
 *     ??1CLegacyViewState@@QEAA@XZ
 *     ??1CPreviewHost@@AEAA@XZ
 *     ??1CProgressDialogUI@@UEAA@XZ
 *     ??1CResultsFolder@@EEAA@XZ
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ
 */

BOOL __fastcall CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::~CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>(
        struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
  {
    return CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(a1);
  }
  return result;
}
