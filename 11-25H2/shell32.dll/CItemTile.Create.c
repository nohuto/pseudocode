/*
 * XREFs of ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@PEAVElement@3@PEAKPEAPEAV73@@Z
 * Callers:
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z
 */

__int64 __fastcall CItemTile::Create(
        __int64 a1,
        int a2,
        int a3,
        struct IUnknown *a4,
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
  __int64 v17; // rdx

  v12 = -2147024882;
  v13 = (char *)wil::details::heap_allocator::allocate(0x108uLL);
  v14 = v13;
  if ( v13 )
  {
    DirectUI::Element::Element((__int64)v13);
    *(_QWORD *)v13 = &CItemTile::`vftable';
    *((_QWORD *)v13 + 26) = 0LL;
    *(_OWORD *)(v13 + 216) = 0LL;
    *((_QWORD *)v13 + 29) = 0LL;
    *((_OWORD *)v13 + 15) = 0LL;
    *((_QWORD *)v13 + 32) = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl) )
    {
      v16 = CItemTile::Initialize((__int64)v13, a6, v15, a1, a2, a3, a4, a5);
    }
    else
    {
      v16 = CItemTile::Initialize((__int64)v13, a6, v15, a1, a2, a3, a4, 0LL);
    }
    v14 = v13;
    v12 = v16;
    if ( v16 < 0 )
    {
      LOBYTE(v17) = 1;
      DirectUI::Element::Destroy((__int64)v13, v17);
      v14 = 0LL;
    }
  }
  *a8 = v14;
  return v12;
}
