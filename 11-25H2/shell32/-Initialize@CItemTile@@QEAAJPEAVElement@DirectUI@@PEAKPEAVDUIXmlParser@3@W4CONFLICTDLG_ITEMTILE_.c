/*
 * XREFs of ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z @ 0x180380464
 * Callers:
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@PEAVElement@3@PEAKPEAPEAV73@@Z @ 0x18037FB54 (-Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConfl.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AFC1C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     FreeConfirmConflictItem @ 0x180249A48 (FreeConfirmConflictItem.c)
 *     ?_InitAccName@CItemTile@@AEAAJXZ @ 0x1803825E4 (-_InitAccName@CItemTile@@AEAAJXZ.c)
 *     ?_InitAlternateName@CItemTile@@AEAAJXZ @ 0x1803826CC (-_InitAlternateName@CItemTile@@AEAAJXZ.c)
 *     ?_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x180382830 (-_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@PEAUITileIconLoader@@@Z @ 0x180382A54 (-_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@PEAUITileIconLoader@@@Z.c)
 *     ?_InitKeepAll@CItemTile@@AEAAJXZ @ 0x180382FD4 (-_InitKeepAll@CItemTile@@AEAAJXZ.c)
 *     ?_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803832F8 (-_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x180383410 (-_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x180383704 (-_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ @ 0x180383C60 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemTile::Initialize(
        __int64 a1,
        struct DirectUI::Element *a2,
        __int64 a3,
        DirectUI::DUIXmlParser *a4,
        int a5,
        int a6,
        struct IUnknown *a7,
        __int64 a8)
{
  __int64 *v8; // r12
  int v12; // eax
  bool v13; // bl
  int v14; // r14d
  const unsigned __int16 *v15; // rdx
  unsigned int i; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx
  char IsEnabled; // al
  int inited; // eax
  struct DirectUI::Element *v22; // [rsp+30h] [rbp-40h] BYREF
  CONFIRM_CONFLICT_ITEM v23; // [rsp+38h] [rbp-38h] BYREF

  v8 = (__int64 *)(a1 + 208);
  *(_DWORD *)(a1 + 200) = a5;
  *(_DWORD *)(a1 + 204) = a6;
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 208), a7);
  v12 = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, a2, 0LL);
  v13 = 0;
  v14 = v12;
  if ( v12 >= 0 )
  {
    v22 = 0LL;
    v15 = 0LL;
    for ( i = 0; *((_DWORD *)&unk_180656010 + 4 * i); ++i )
    {
      if ( *((_DWORD *)&unk_180656010 + 4 * i) == a5 )
      {
        v15 = (const unsigned __int16 *)*((_QWORD *)&unk_180656010 + 2 * i + 1);
        break;
      }
    }
    v14 = DirectUI::DUIXmlParser::CreateElement(a4, v15, (struct DirectUI::Element *)a1, 0LL, 0LL, &v22);
    if ( v14 >= 0 )
    {
      v17 = *(unsigned int *)(a1 + 204);
      if ( (int)v17 >= 0 )
      {
        v18 = *v8;
        memset(&v23, 0, sizeof(v23));
        v14 = (*(__int64 (__fastcall **)(__int64, __int64, CONFIRM_CONFLICT_ITEM *))(*(_QWORD *)v18 + 32LL))(
                v18,
                v17,
                &v23);
        if ( v14 >= 0 )
        {
          if ( a5 == 12 )
          {
            CItemTile::_InitName((CItemTile *)a1, &v23);
            CItemTile::_InitPath((CItemTile *)a1, &v23, 1);
            v13 = 1;
          }
          else
          {
            IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl);
            CItemTile::_InitIcon((CItemTile *)a1, &v23, (struct ITileIconLoader *)(a8 & -(__int64)(IsEnabled != 0)));
            CItemTile::_InitName((CItemTile *)a1, &v23);
            CItemTile::_InitPath((CItemTile *)a1, &v23, 0);
            CItemTile::_InitSize((CItemTile *)a1, &v23);
          }
          CItemTile::_InitDate((CItemTile *)a1, &v23, v13);
          FreeConfirmConflictItem((__int64 *)&v23);
        }
        goto LABEL_23;
      }
      if ( (_DWORD)v17 != -1 )
      {
        v14 = -2147024809;
        goto LABEL_23;
      }
      if ( a5 == 3 || a5 == 6 || a5 == 8 )
      {
        inited = CItemTile::_InitAlternateName((CItemTile *)a1);
      }
      else
      {
        if ( a5 != 9 )
        {
LABEL_23:
          CItemTile::_InitAccName((CItemTile *)a1);
          return (unsigned int)v14;
        }
        inited = CItemTile::_InitKeepAll((CItemTile *)a1);
      }
      v14 = inited;
      goto LABEL_23;
    }
  }
  return (unsigned int)v14;
}
