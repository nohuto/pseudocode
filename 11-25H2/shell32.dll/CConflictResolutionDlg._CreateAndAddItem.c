/*
 * XREFs of ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@PEAVElement@3@PEAKPEAPEAV73@@Z
 */

__int64 __fastcall CConflictResolutionDlg::_CreateAndAddItem(
        unsigned __int64 this,
        int a2,
        const struct CONFIRM_CONFLICT_ITEM *a3,
        struct DirectUI::Element *a4,
        struct CItemTile **a5)
{
  struct CItemTile **v5; // r14
  __int64 v7; // r10
  int v10; // ebx
  int v11; // ebx
  char IsEnabled; // al
  struct CItemTile **v13; // rsi
  __int64 v15; // [rsp+30h] [rbp-18h]

  v5 = a5;
  v7 = *(_QWORD *)(this + 392);
  *a5 = 0LL;
  switch ( *(_DWORD *)(v7 + 12) )
  {
    case 1:
      v11 = (a2 != 0) + 4;
      break;
    case 2:
      v11 = (a2 != 0) + 1;
      break;
    case 3:
      v11 = 7;
      if ( *(_BYTE *)(this + 356) == 1 )
      {
        v11 = 12 - (a3->nType != SYNCMGR_CIT_DELETED);
      }
      break;
    default:
      return (unsigned int)-2147024809;
  }
  a5 = 0LL;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl);
  v10 = CItemTile::Create(
          *(_QWORD *)(this + 272),
          v11,
          a2,
          *(struct IUnknown **)(this + 400),
          ((this & -(__int64)(IsEnabled != 0)) + 256) & -(__int64)((this & -(__int64)(IsEnabled != 0)) != 0),
          (__int64)a4,
          v15,
          &a5);
  if ( v10 >= 0 )
  {
    v13 = a5;
    v10 = DirectUI::Element::Add((__int64)a4, (__int64)a5);
    if ( v10 >= 0 )
    {
      *v5 = (struct CItemTile *)v13;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl) )
      {
        CConflictResolutionDlg::ApplyReadyTileIcons((CConflictResolutionDlg *)this);
      }
    }
  }
  return (unsigned int)v10;
}
