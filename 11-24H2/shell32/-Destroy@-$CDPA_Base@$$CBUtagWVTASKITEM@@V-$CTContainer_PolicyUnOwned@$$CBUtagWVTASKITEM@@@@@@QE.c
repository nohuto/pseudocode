/*
 * XREFs of ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1801630E4
 * Callers:
 *     ??1?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAA@XZ @ 0x180162DC0 (--1-$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V-$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@.c)
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x180163050 (--1CEnumUICommand@@AEAA@XZ.c)
 *     ??1CPreviewHost@@AEAA@XZ @ 0x18018CA4C (--1CPreviewHost@@AEAA@XZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1801A52FC (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??1CIDLTreeTraversor@@QEAA@XZ @ 0x1802C67A8 (--1CIDLTreeTraversor@@QEAA@XZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18037D2F0 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x18041ECE8 (--1CResultsFolder@@EEAA@XZ.c)
 *     ??1CLegacyViewState@@QEAA@XZ @ 0x1804B8070 (--1CLegacyViewState@@QEAA@XZ.c)
 *     ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z @ 0x1804B83C8 (-_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800398FC (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(
        struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(v3, CQueueItem::AppliesTo, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
