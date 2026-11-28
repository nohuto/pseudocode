/*
 * XREFs of ?InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x18045DE28
 * Callers:
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18045DC20 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064DE0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180064DE0.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801458E0 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180161670 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180195730 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1802AA554 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 *     ??$com_agile_query@AEAPEAUIShellItemArray@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIShellItemArray@@W4AgileReferenceOptions@@@Z @ 0x18030F304 (--$com_agile_query@AEAPEAUIShellItemArray@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_excepti.c)
 *     ??4?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18030F59C (--4-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686_____lambda_751c8a22ca5902fe398ed39436f73686___ @ 0x18045B5DC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_751c8a22ca590.c)
 *     ??$com_agile_query@AEAPEAUIAssociationElement@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIAssociationElement@@W4AgileReferenceOptions@@@Z @ 0x18045B6CC (--$com_agile_query@AEAPEAUIAssociationElement@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_exc.c)
 *     ??$com_agile_query@AEAPEAUIUnknown@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIUnknown@@W4AgileReferenceOptions@@@Z @ 0x18045B734 (--$com_agile_query@AEAPEAUIUnknown@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_exception_poli.c)
 *     ??$start@V?$tip_test@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@0@XZ @ 0x18045BC44 (--$start@V-$tip_test@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@@tip2@.c)
 *     _lambda_751c8a22ca5902fe398ed39436f73686_::__lambda_751c8a22ca5902fe398ed39436f73686_ @ 0x18045BDA0 (_lambda_751c8a22ca5902fe398ed39436f73686_--__lambda_751c8a22ca5902fe398ed39436f73686_.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18045BE1C (--1-$com_ptr_t@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@Uerr_returncode_pol.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18045BE90 (--1-$test_data_control@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@1@XZ @ 0x18045BF54 (--C-$tip_test@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$test.c)
 *     _lambda_9f43cab7d970e5eb3515b6dd0c3f62ef_::operator() @ 0x18045C57C (_lambda_9f43cab7d970e5eb3515b6dd0c3f62ef_--operator().c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18045FD44 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@QEAA_NXZ @ 0x18045FE0C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CDiscImageMountVerb::InvokeCommandAsync(CDiscImageMountVerb *this, struct IShellItemArray *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // ebx
  __int64 v7; // rcx
  __int64 *v8; // r12
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 *v14; // rbx
  const unsigned __int16 *v15; // rdx
  void *v16; // rdi
  __int64 v17; // r14
  int (__fastcall *v18)(__int64, __int64, _QWORD, unsigned __int16 **); // rsi
  const char *v19; // r9
  int v20; // eax
  unsigned int v21; // esi
  __int64 *v22; // rax
  __int64 *v23; // rax
  __int64 *v24; // rax
  char v25; // si
  __int64 *v26; // rax
  char v27; // si
  int *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 *v33; // rax
  volatile int *v34; // rdx
  __int64 v35; // rbx
  struct IShellItemArray *v36; // rcx
  DWORD CurrentThreadId; // eax
  int v38; // edi
  struct IShellItemArray *v40; // [rsp+30h] [rbp-D0h] BYREF
  bool v41; // [rsp+38h] [rbp-C8h]
  int *v42; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v43; // [rsp+48h] [rbp-B8h]
  CDiscImageMountVerb *v44; // [rsp+50h] [rbp-B0h]
  __int64 *v45; // [rsp+58h] [rbp-A8h]
  __int64 *v46; // [rsp+60h] [rbp-A0h]
  __int64 *v47; // [rsp+68h] [rbp-98h]
  void *v48; // [rsp+70h] [rbp-90h]
  HWND v49; // [rsp+78h] [rbp-88h]
  bool v50; // [rsp+80h] [rbp-80h]
  HWND v51; // [rsp+88h] [rbp-78h] BYREF
  void *v52; // [rsp+90h] [rbp-70h] BYREF
  int v53; // [rsp+98h] [rbp-68h] BYREF
  __int64 *v54; // [rsp+A0h] [rbp-60h] BYREF
  void *ppvOut; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v56; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v57; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-38h] BYREF
  int v60[2]; // [rsp+D0h] [rbp-30h] BYREF
  int *v61; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v62; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v63; // [rsp+E8h] [rbp-18h]
  __int64 v64; // [rsp+F0h] [rbp-10h]
  IAgileReference *ppAgileReference[2]; // [rsp+F8h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v53 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &Shell32_DiscImage_MountVerb_Start,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppAgileReference);
  tip2::start<tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>>(&v61);
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
                (__int64)&v61,
                (__int64 *)&v40)
           + 276) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>((void **)&v40);
  v6 = 0;
  v53 = 0;
  v7 = *((_QWORD *)this + 13);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 56LL))(v7, &v53);
    v6 = v53;
  }
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
                 (__int64)&v61,
                 (__int64 *)&v40)
            + 272) = v6;
  tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>((void **)&v40);
  *(_QWORD *)v60 = 0LL;
  v8 = (__int64 *)((char *)this + 8);
  v10 = SHCopyItemArrayConvertLinksToTargets(a2, *((_QWORD *)this + 1), v9, 3u, (struct IShellItemArray **)v60);
  v12 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D7,
      (int)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_40;
  }
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(*v8, 0x3C80u, v11, *(struct IShellItemArray **)v60);
  v51 = 0LL;
  IUnknown_GetParentWindow((struct IUnknown *)*v8, &v51);
  v41 = *((_DWORD *)this + 16) != 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService((IUnknown *)*v8, &IID_IVerifyingTrust, &GUID_e7e281ba_1399_4f64_8e52_12ec05c5df71, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (char *)this + 120);
  v14 = 0LL;
  v54 = 0LL;
  v15 = (const unsigned __int16 *)*((_QWORD *)this + 16);
  if ( v15 )
  {
    wil::make_cotaskmem_string_nothrow((wil *)&v52, v15, 0xFFFFFFFFFFFFFFFFuLL, v13);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)&v54,
      &v52);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v52);
    v14 = v54;
    if ( !v54 )
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5EF,
        (int)"shell\\shell32\\discimagemount.cpp",
        (const char *)0x8007000ELL);
LABEL_12:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v54);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_40;
    }
  }
  v16 = 0LL;
  v52 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v17 = *((_QWORD *)this + 11);
  v18 = *(int (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v17 + 24LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v62);
  v63 = -1LL;
  v64 = -1LL;
  if ( v18(v17, 34013195LL, 0LL, &v62) >= 0 )
  {
    wil::make_cotaskmem_string_nothrow((wil *)&v40, v62, 0xFFFFFFFFFFFFFFFFuLL, v19);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      &v52,
      (void **)&v40);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v40);
    v16 = v52;
    if ( !v52 )
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F7,
        (int)"shell\\shell32\\discimagemount.cpp",
        (const char *)0x8007000ELL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v62);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v52);
      goto LABEL_12;
    }
  }
  v59 = 0LL;
  v58 = 0LL;
  v57 = 0LL;
  v56 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62340835>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62340835>::GetImpl'::`2'::impl) )
  {
    v42 = v60;
    v43 = &v59;
    v44 = this;
    v45 = &v58;
    v46 = &v57;
    v47 = &v56;
    v20 = lambda_9f43cab7d970e5eb3515b6dd0c3f62ef_::operator()((__int64)&v42);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60C,
        (int)"shell\\shell32\\discimagemount.cpp",
        (const char *)(unsigned int)v20);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v56);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v57);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v58);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v59);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v62);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v52);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v54);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v12 = v21;
      goto LABEL_40;
    }
  }
  else
  {
    v40 = *(struct IShellItemArray **)v60;
    v22 = (__int64 *)wil::com_agile_query<IShellItemArray * &>(ppAgileReference, (IUnknown **)&v40);
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=(&v59, v22);
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)ppAgileReference);
    v23 = (__int64 *)wil::com_agile_query<IShellItemArray * &>(ppAgileReference, (IUnknown **)this + 13);
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=(&v58, v23);
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)ppAgileReference);
    if ( *v8 )
    {
      v24 = (__int64 *)wil::com_agile_query<IUnknown * &>(ppAgileReference, (IUnknown **)this + 1);
      v25 = 1;
    }
    else
    {
      v40 = 0LL;
      v24 = (__int64 *)&v40;
      v25 = 2;
    }
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=(&v57, v24);
    if ( (v25 & 2) != 0 )
    {
      v25 &= ~2u;
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v40);
    }
    if ( (v25 & 1) != 0 )
    {
      v25 &= ~1u;
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)ppAgileReference);
    }
    if ( *((_QWORD *)this + 11) )
    {
      v26 = (__int64 *)wil::com_agile_query<IAssociationElement * &>(ppAgileReference, (IUnknown **)this + 11);
      v27 = v25 | 4;
    }
    else
    {
      v40 = 0LL;
      v26 = (__int64 *)&v40;
      v27 = v25 | 8;
    }
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=(&v56, v26);
    if ( (v27 & 8) != 0 )
    {
      v27 &= ~8u;
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v40);
    }
    if ( (v27 & 4) != 0 )
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)ppAgileReference);
  }
  v28 = v61;
  v61 = 0LL;
  v42 = v28;
  v29 = v59;
  v59 = 0LL;
  v43 = (__int64 *)v29;
  v30 = v58;
  v58 = 0LL;
  v44 = (CDiscImageMountVerb *)v30;
  v31 = v57;
  v57 = 0LL;
  v45 = (__int64 *)v31;
  v32 = v56;
  v56 = 0LL;
  v46 = (__int64 *)v32;
  v47 = v14;
  v54 = 0LL;
  v48 = v16;
  v52 = 0LL;
  v49 = v51;
  v50 = v41;
  v33 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686_____lambda_751c8a22ca5902fe398ed39436f73686___(
          (__int64 *)&v40,
          (__int64 *)&v42);
  v35 = *v33;
  *v33 = 0LL;
  v36 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
      (__int64)v36,
      v34);
  }
  CurrentThreadId = GetCurrentThreadId();
  v38 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v35, 0LL);
  if ( v35 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  lambda_751c8a22ca5902fe398ed39436f73686_::__lambda_751c8a22ca5902fe398ed39436f73686_((__int64)&v42);
  if ( v38 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x67B,
      (int)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v38);
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v56);
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v57);
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v58);
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v59);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v62);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v52);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v54);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v12 = 0;
LABEL_40:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v60);
  wil::com_ptr_t<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>,wil::err_returncode_policy>((void **)&v61);
  return v12;
}
