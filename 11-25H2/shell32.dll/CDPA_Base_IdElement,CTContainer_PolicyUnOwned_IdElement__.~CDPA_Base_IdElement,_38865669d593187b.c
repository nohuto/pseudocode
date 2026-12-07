/*
 * XREFs of ??1?$CDPA_Base@VIdElement@@V?$CTContainer_PolicyUnOwned@VIdElement@@@@@@QEAA@XZ
 * Callers:
 *     ??1?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAA@XZ
 *     ??1CCommandModuleInner@@EEAA@XZ
 *     ??1CFilterCondition@@AEAA@XZ
 *     ??1CPreviewHost@@AEAA@XZ
 *     ??1CProgressDialogUI@@UEAA@XZ
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ
 */

BOOL __fastcall CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>::~CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>(
        struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
  {
    return CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(a1);
  }
  return result;
}
