/*
 * XREFs of TryToSetClearStateAndToast @ 0x1805F56C0
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUC @ 0x1805EFA94 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUC.c)
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL @ 0x1805F02F8 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCL.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805F3C64 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800C5B78 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C622C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800E4850 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z @ 0x18021721C (--0abi_guard@-$root_implements@Uiterator@-$iterable_base@U-$map_impl@W4WallpaperAttribute@Deskto.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2777adb436d656e76c35ebd3d17092e2___ @ 0x1805EB810 (Windows--Internal--ComTaskPool--QueueTask__lambda_2777adb436d656e76c35ebd3d17092e2___.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1805EC764 (--1-$com_ptr_t@V-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@deta.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1805EC87C (--1-$test_data_control@V-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@@1@XZ @ 0x1805ECAC0 (--C-$tip_test@V-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@detai.c)
 *     ?GetClearState@@YAJPEBGPEAK@Z @ 0x1805EE2BC (-GetClearState@@YAJPEBGPEAK@Z.c)
 *     ?SetClearState@@YAJPEBGK@Z @ 0x1805F18F0 (-SetClearState@@YAJPEBGK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805F2E10 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NW4R.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1805F318C (-ensure_data@-$tip_test@V-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@.c)
 */

__int64 __fastcall TryToSetClearStateAndToast(char a1, const unsigned __int16 *a2, _WORD *a3)
{
  int v6; // ebx
  int v7; // esi
  volatile signed __int32 **v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // ebx
  __int64 *v15; // rax
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // r8
  __int64 *v18; // rax
  __int128 v20; // [rsp+20h] [rbp-30h] BYREF
  const unsigned __int16 *v21; // [rsp+30h] [rbp-20h] BYREF
  void *v22; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v23; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl);
  v23 = 0;
  v22 = 0LL;
  v6 = 1;
  v7 = 1;
  v8 = tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::ensure_data((volatile signed __int32 **)&v22);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v8 + 2), &v20);
  if ( (int)GetClearState(a2, (BYTE *)&v23) < 0 )
    goto LABEL_11;
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                 (__int64)&v22,
                 (__int64 *)&v21)
            + 284) = 0;
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v21);
  switch ( v23 )
  {
    case 0u:
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                     (__int64)&v22,
                     (__int64 *)&v21)
                + 292) = 0;
      goto LABEL_10;
    case 1u:
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                     (__int64)&v22,
                     (__int64 *)&v21)
                + 292) = 1;
      goto LABEL_8;
    case 2u:
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                     (__int64)&v22,
                     (__int64 *)&v21)
                + 292) = 2;
LABEL_8:
      tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v21);
      goto LABEL_12;
  }
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                 (__int64)&v22,
                 (__int64 *)&v21)
            + 284) = -2147418113;
LABEL_10:
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v21);
LABEL_11:
  v7 = SetClearState(a2, 2);
LABEL_12:
  if ( (int)GetClearState(a2, (BYTE *)&v23) < 0 )
  {
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                   (__int64)&v22,
                   (__int64 *)&v21)
              + 288) = 1;
    tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v21);
  }
  else
  {
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                   (__int64)&v22,
                   (__int64 *)&v21)
              + 288) = 0;
    tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v21);
    if ( v23 == 2 )
    {
      v21 = a2;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl);
      v9 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
             &v20,
             (__int64)&v21);
      v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_2777adb436d656e76c35ebd3d17092e2___(v11, v10, v12, v9);
      v6 = v13;
      if ( v13 >= 0 )
        v6 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3C1,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
          (const char *)(unsigned int)v13);
    }
  }
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                (__int64)&v22,
                (__int64 *)&v21)
           + 272) = a1;
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v21);
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                 (__int64)&v22,
                 (__int64 *)&v21)
            + 276) = v7;
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v21);
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                 (__int64)&v22,
                 (__int64 *)&v21)
            + 280) = v6;
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v21);
  v14 = v23;
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                 (__int64)&v22,
                 (__int64 *)&v21)
            + 296) = v14;
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v21);
  v15 = tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
          (__int64)&v22,
          (__int64 *)&v21);
  v16 = -1LL;
  v17 = -1LL;
  do
    ++v17;
  while ( a2[v17] );
  std::wstring::assign((char *)(*v15 + 304), a2, v17);
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v21);
  v18 = tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
          (__int64)&v22,
          (__int64 *)&v21);
  do
    ++v16;
  while ( a3[v16] );
  std::wstring::assign((char *)(*v18 + 336), a3, v16);
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v21);
  if ( v22 )
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)v22 + 8);
  wil::com_ptr_t<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>,wil::err_returncode_policy>(&v22);
  return 0LL;
}
