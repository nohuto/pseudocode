/*
 * XREFs of MountCheckedImages @ 0x18045260C
 * Callers:
 *     _lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator() @ 0x18044FF60 (_lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1802501CC (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18044FE60 (--1-$test_data_control@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@1@XZ @ 0x18044FF24 (--C-$tip_test@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$test.c)
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180450E04 (-ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z @ 0x180450E44 (-GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@PEAJ@Z @ 0x180452C74 (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@PEAJ@Z.c)
 *     ?ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z @ 0x180453964 (-ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180453D04 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NW4R.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180585D28 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MountCheckedImages(struct IShellItemArray *a1, HWND a2, __int64 a3)
{
  int AggregatedImageTypes; // eax
  int v7; // ebx
  __int64 *v8; // rax
  int v9; // r14d
  HRESULT v10; // eax
  HRESULT v11; // ebx
  int v12; // ecx
  void *v14; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl);
  LODWORD(v14) = 0;
  AggregatedImageTypes = GetAggregatedImageTypes(a1, (enum DISC_IMAGE_TYPE_FLAGS *)&v14);
  if ( AggregatedImageTypes < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x58D,
      (int)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)AggregatedImageTypes);
  v7 = (int)v14;
  v8 = tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
         a3,
         (__int64 *)&v14);
  if ( !v7 )
  {
    *(_DWORD *)(*v8 + 288) = -2147024674;
    return tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>(&v14);
  }
  *(_BYTE *)(*v8 + 292) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>(&v14);
  v9 = 0;
  LODWORD(v14) = 0;
  if ( ElevationRequiredForTypes(v7) )
  {
    v14 = 0LL;
    v10 = CoCreateInstanceAsAdmin(a2, &CLSID_ElevatableDiscImageMount, &GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5, &v14);
    v11 = v10;
    if ( v10 < 0 )
    {
      if ( v10 == -2147023636 )
        ShowElevationPromptSuppressedError(a2);
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(void *, struct IShellItemArray *, _QWORD, _QWORD, HWND))(*(_QWORD *)v14 + 24LL))(
              v14,
              a1,
              0LL,
              0LL,
              a2);
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v14);
  }
  else
  {
    v11 = MountDiscImages(a1, 0, 0LL, a2, (int *)&v14);
    v9 = (int)v14;
  }
  if ( v11 && v11 != -2147023673 )
  {
    if ( v11 != -2147020338 )
    {
      v12 = v11;
      goto LABEL_18;
    }
    LODWORD(v14) = 0;
    if ( (int)MaybeShowActivationErrorPopupIfCritical(2147946958LL) < 0 )
    {
      v12 = -2147020338;
LABEL_18:
      ShowMountErrorDialog(v12, a1, a2);
    }
  }
  if ( v9 < 0 )
    v11 = v9;
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
                 a3,
                 (__int64 *)&v14)
            + 288) = v11;
  return tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>(&v14);
}
