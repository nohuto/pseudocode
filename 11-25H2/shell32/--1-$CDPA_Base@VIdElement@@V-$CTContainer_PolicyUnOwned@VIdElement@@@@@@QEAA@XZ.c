/*
 * XREFs of ??1?$CDPA_Base@VIdElement@@V?$CTContainer_PolicyUnOwned@VIdElement@@@@@@QEAA@XZ @ 0x18018549C
 * Callers:
 *     ??1CPreviewHost@@AEAA@XZ @ 0x1801854B8 (--1CPreviewHost@@AEAA@XZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x18019EDFC (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??1?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAA@XZ @ 0x180232760 (--1-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAA@XZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x1803849A0 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180443C48 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x18053DED4 (--1CFilterCondition@@AEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18015C8C4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 */

BOOL __fastcall CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>::~CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>(
        struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
    return CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(a1);
  return result;
}
