/*
 * XREFs of ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@PEAVElement@3@PEAKPEAPEAV73@@Z @ 0x18037FB54
 * Callers:
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z @ 0x1803820DC (-_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI.c)
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x180382928 (-_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1803837E4 (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z @ 0x180380464 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ @ 0x180383C60 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CItemTile::Create(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  unsigned int v12; // edi
  char *v13; // rbx
  char *v14; // rcx
  __int64 v15; // r8
  int v16; // eax

  v12 = -2147024882;
  v13 = (char *)wil::details::heap_allocator::allocate(0x108uLL);
  v14 = v13;
  if ( v13 )
  {
    DirectUI::Element::Element((DirectUI::Element *)v13);
    *(_QWORD *)v13 = &CItemTile::`vftable';
    *((_QWORD *)v13 + 26) = 0LL;
    *(_OWORD *)(v13 + 216) = 0LL;
    *((_QWORD *)v13 + 29) = 0LL;
    *((_OWORD *)v13 + 15) = 0LL;
    *((_QWORD *)v13 + 32) = 0LL;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl) )
      v16 = CItemTile::Initialize(v13, a6, v15, a1, a2, a3, a4, a5);
    else
      v16 = CItemTile::Initialize(v13, a6, v15, a1, a2, a3, a4, 0LL);
    v14 = v13;
    v12 = v16;
    if ( v16 < 0 )
    {
      DirectUI::Element::Destroy((DirectUI::Element *)v13, 1);
      v14 = 0LL;
    }
  }
  *a8 = v14;
  return v12;
}
