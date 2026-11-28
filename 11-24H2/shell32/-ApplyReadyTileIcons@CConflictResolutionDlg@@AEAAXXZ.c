/*
 * XREFs of ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ @ 0x18037820C
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z @ 0x1803787F0 (-DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z.c)
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z @ 0x18037AA2C (-_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007A42C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180132598 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803777E0 (--$_Destroy_range@V-$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIc.c)
 *     ??$_Insert_counted_range@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@1@_K@Z @ 0x18037791C (--$_Insert_counted_range@V-$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@-$ve.c)
 *     ?FindRegularTile@CConflictResolutionDlg@@AEAAPEAVCItemTile@@H@Z @ 0x180378950 (-FindRegularTile@CConflictResolutionDlg@@AEAAPEAVCItemTile@@H@Z.c)
 *     ?SetIconBitmap@CItemTile@@AEAAJV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180379FF0 (-SetIconBitmap@CItemTile@@AEAAJV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18037C54C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4R.c)
 *     ?push_back@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAAX$$QEAUTileIconResult@CConflictResolutionDlg@@@Z @ 0x18037C614 (-push_back@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@CConfli.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CConflictResolutionDlg::ApplyReadyTileIcons(CConflictResolutionDlg *this)
{
  const char *v2; // r9
  __int64 v3; // rdi
  RTL_SRWLOCK *v4; // rdx
  __int64 v5; // rax
  char *v6; // rbx
  char *v7; // r12
  char *v8; // rsi
  __int64 v9; // r14
  struct CItemTile *RegularTile; // rcx
  __int128 v11; // kr10_16
  RTL_SRWLOCK *v12; // rdx
  _QWORD *v13; // rdx
  RTL_SRWLOCK *v14; // [rsp+20h] [rbp-58h] BYREF
  __int128 v15; // [rsp+28h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h]
  __int128 v17; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled();
    v15 = 0LL;
    v3 = 0LL;
    v16 = 0LL;
    v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 47);
    if ( v4 )
    {
      wil::AcquireSRWLockExclusive(&v14, v4);
      v5 = *((_QWORD *)this + 47) + 16LL;
      v6 = 0LL;
      v7 = 0LL;
      if ( &v15 == (__int128 *)v5 )
      {
        v8 = (char *)v15;
      }
      else
      {
        v6 = *(char **)v5;
        v8 = *(char **)v5;
        *(_QWORD *)&v15 = *(_QWORD *)v5;
        *(_QWORD *)v5 = 0LL;
        v7 = *(char **)(v5 + 8);
        *((_QWORD *)&v15 + 1) = v7;
        *(_QWORD *)(v5 + 8) = 0LL;
        v3 = *(_QWORD *)(v5 + 16);
        v16 = v3;
        *(_QWORD *)(v5 + 16) = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v14);
    }
    else
    {
      v6 = 0LL;
      v7 = 0LL;
      v8 = (char *)v15;
    }
    v17 = 0LL;
    v9 = 0LL;
    v18 = 0LL;
    while ( v6 != v7 )
    {
      RegularTile = CConflictResolutionDlg::FindRegularTile(this, *(_DWORD *)v6);
      if ( RegularTile )
      {
        v14 = (RTL_SRWLOCK *)*((_QWORD *)v6 + 1);
        *((_QWORD *)v6 + 1) = 0LL;
        CItemTile::SetIconBitmap(RegularTile, &v14);
      }
      else
      {
        std::vector<CConflictResolutionDlg::TileIconResult>::push_back(&v17, v6);
        v9 = v18;
      }
      v6 += 16;
    }
    v11 = v17;
    if ( (_QWORD)v17 != *((_QWORD *)&v17 + 1) )
    {
      v12 = (RTL_SRWLOCK *)*((_QWORD *)this + 47);
      if ( v12 )
      {
        wil::AcquireSRWLockExclusive(&v14, v12);
        v13 = (_QWORD *)*((_QWORD *)this + 47);
        if ( v13[1] )
          std::vector<CConflictResolutionDlg::TileIconResult>::_Insert_counted_range<std::move_iterator<CConflictResolutionDlg::TileIconResult *>>(
            v13 + 2,
            v13[3],
            v11,
            (__int64)(*((_QWORD *)&v11 + 1) - v11) >> 4);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v14);
      }
    }
    if ( (_QWORD)v11 )
    {
      std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(v11, *((__int64 *)&v11 + 1));
      std::_Deallocate<16,0>((char *)v11, (const struct std::nothrow_t *)((v9 - v11) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    if ( v8 )
    {
      std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>((__int64)v8, *((__int64 *)&v15 + 1));
      std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)((v3 - (_QWORD)v8) & 0xFFFFFFFFFFFFFFF0uLL));
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x72B,
      (int)"shell\\shell32\\conflictresolutiondlg.cpp",
      v2);
  }
}
