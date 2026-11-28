/*
 * XREFs of DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18047EE90
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_InitCoro$2 @ 0x18047ED64 (DragTrayShellHostHandler--CheckDataObjectAsync$_InitCoro$2.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x180080528 (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x180086694 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180086F9C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E37FC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18015D1F0 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18015D21C (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x18020D82C (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x18021485C (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x18022DEB0 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18022F994 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z @ 0x180292BEC (--0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x18029C074 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802A2C20 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1802B0C7C (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x1802F50D4 (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ @ 0x1802F997C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@deta_ea_1802F997C.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ @ 0x1802F99E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ.c)
 *     ??$com_agile_query@AEAPEAUIShellItemArray@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIShellItemArray@@W4AgileReferenceOptions@@@Z @ 0x18030F304 (--$com_agile_query@AEAPEAUIShellItemArray@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_excepti.c)
 *     ??$query@UIShellItemArray@@@?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@1@XZ @ 0x18030F36C (--$query@UIShellItemArray@@@-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEBA-.c)
 *     ??$_Traits_find_last_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z @ 0x18047B1C4 (--$_Traits_find_last_of@U-$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z.c)
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ @ 0x18047E69C (--1-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVD.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18047E6E0 (--1-$test_data_control@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18047E718 (--1-$test_watcher@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@1@XZ @ 0x18047E918 (--C-$tip_test@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA-A.c)
 *     ?DoesCloudItemSupportDragTray@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18047FEEC (-DoesCloudItemSupportDragTray@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x180483660 (-await_suspend@final_suspend_awaiter@-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncActi.c)
 *     ?push_back@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@winrt@@@Z @ 0x1804840E4 (-push_back@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@.c)
 *     ?shared_from_this@?$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA?AV?$shared_ptr@VDragTrayShellHostHandler@@@2@XZ @ 0x1804845C0 (-shared_from_this@-$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA-AV-$shared_ptr.c)
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@2@XZ @ 0x1804846E4 (-watch_errors@-$tip_test@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@t.c)
 *     _CxxThrowException_0 @ 0x1805FD9BC (_CxxThrowException_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=14 #try_helpers=2
void __fastcall DragTrayShellHostHandler::CheckDataObjectAsync__ResumeCoro_1(__int64 a1)
{
  __int64 *v2; // rdi
  int v3; // eax
  unsigned int *v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64); // rax
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  const struct winrt::impl::slim_source_location *v9; // rax
  __int64 v10; // rdx
  struct IShellItem **v11; // r15
  __int64 (__fastcall *v12)(__int64, __int64, __int64); // rax
  int v13; // eax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  void **v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  int *v18; // rbx
  char IsEnabled; // al
  __int64 v20; // r8
  bool v21; // zf
  HRESULT (__stdcall *GetAttributes)(IShellItem *, SFGAOF, SFGAOF *); // rax
  struct IShellItem *v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  void **v28; // r12
  struct IShellItem *v29; // rdi
  HRESULT (__stdcall *v30)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v31; // eax
  char v32; // al
  unsigned int v33; // r8d
  winrt::impl *v34; // rdx
  __int64 v35; // rbx
  winrt::hstring *v36; // rax
  _WORD **v37; // rbx
  __int64 v38; // r8
  __int64 v39; // r9
  _WORD *v40; // rcx
  unsigned __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rdx
  unsigned int v45; // r8d
  void **v46; // rax
  void **v47; // rcx
  void *v48; // rdx
  unsigned __int16 *v49; // rax
  __int64 v50; // r13
  __int64 v51; // rdx
  unsigned int v52; // r8d
  _QWORD *v53; // rdx
  int v54; // [rsp+20h] [rbp-158h]
  int v55; // [rsp+30h] [rbp-148h]
  unsigned __int64 v56; // [rsp+58h] [rbp-120h]
  _BYTE pExceptionObject[24]; // [rsp+60h] [rbp-118h] BYREF
  struct IShellItem *v58; // [rsp+78h] [rbp-100h]
  int v59; // [rsp+80h] [rbp-F8h]
  unsigned int v60; // [rsp+84h] [rbp-F4h]
  __int64 v61; // [rsp+88h] [rbp-F0h]
  int v62; // [rsp+90h] [rbp-E8h]
  int v63; // [rsp+94h] [rbp-E4h]
  __int64 v64; // [rsp+98h] [rbp-E0h]
  const unsigned __int16 *v65; // [rsp+A0h] [rbp-D8h]
  _WORD *v66; // [rsp+A8h] [rbp-D0h]
  __int64 v67; // [rsp+B8h] [rbp-C0h]
  unsigned __int64 v68; // [rsp+C0h] [rbp-B8h]
  void *v69; // [rsp+C8h] [rbp-B0h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_93;
    case 2:
      v2 = (__int64 *)(a1 + 16);
      *(_QWORD *)(a1 + 16) = 0LL;
      v3 = STORAGE_SHCreateShellItemArrayFromDataObject(
             *(_QWORD *)(a1 + 505),
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a1 + 16);
      if ( v3 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x7B,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
          (const char *)(unsigned int)v3,
          v54);
      v4 = (unsigned int *)(a1 + 24);
      *(_DWORD *)(a1 + 24) = 0;
      v61 = *v2;
      v5 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v61 + 56LL);
      v61 = *v2;
      v6 = v5(v61, a1 + 24);
      if ( v6 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x7D,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
          (const char *)(unsigned int)v6,
          v54);
      if ( !*v4 || *v4 > 0x10 )
      {
        *(_BYTE *)(a1 - 8) = 0;
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 16));
        goto LABEL_92;
      }
      v60 = *v4;
      if ( v60 > 1 )
      {
        v7 = *(_QWORD *)(a1 + 497);
        if ( (*(_DWORD *)(v7 + 16) & 1) == 0 )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                        v7 + 96,
                        (__int64 *)(a1 + 32))
                   + 272) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((void **)(a1 + 32));
          *(_BYTE *)(a1 - 8) = 0;
          wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 16));
          goto LABEL_92;
        }
      }
      std::enable_shared_from_this<DragTrayShellHostHandler>::shared_from_this(*(_QWORD *)(a1 + 497), a1 + 40);
      v61 = *v2;
      *(_QWORD *)(a1 + 56) = v61;
      wil::com_agile_query<IShellItemArray * &>((IAgileReference **)(a1 + 64), (IUnknown **)(a1 + 56));
      *(_BYTE *)(a1 + 72) = 0;
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v9 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 456);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v9);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *(_WORD *)(a1 + 8) = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(v8, (void *)a1);
      return;
    case 4:
      tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::watch_errors(
        *(_QWORD *)(a1 + 497) + 96LL,
        a1 + 80);
      wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::query<IShellItemArray>(
        (__int64 *)(a1 + 64),
        (_QWORD *)(a1 + 144));
      v10 = 0LL;
      break;
    case 5:
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 64));
      if ( *(_QWORD *)(a1 + 48) )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 48));
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 16));
      goto LABEL_93;
    default:
      __debugbreak();
      return;
  }
  while ( 1 )
  {
    v55 = v10;
    v60 = *(_DWORD *)(a1 + 24);
    if ( (unsigned int)v10 >= v60 )
      break;
    v11 = (struct IShellItem **)(a1 + 152);
    *(_QWORD *)(a1 + 152) = 0LL;
    v64 = *(_QWORD *)(a1 + 144);
    v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v64 + 64LL);
    v64 = *(_QWORD *)(a1 + 144);
    v13 = v12(v64, v10, a1 + 152);
    if ( v13 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x98,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
        (const char *)(unsigned int)v13,
        v54);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl) )
    {
      *(_QWORD *)(a1 + 160) = 0LL;
      v58 = *v11;
      GetDisplayName = v58->lpVtbl->GetDisplayName;
      v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)(a1 + 160));
      v16 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, void **))GetDisplayName)(v58, 2147844096LL, v15);
      if ( v16 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0xA2,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
          (const char *)(unsigned int)v16,
          v54);
      *(_DWORD *)(a1 + 480) = 0;
      v58 = *v11;
      if ( (int)IShellItem_GetFilePlaceholderStatus(v58, (ULONG *)(a1 + 480)) >= 0 )
      {
        v62 = *(_DWORD *)(a1 + 480);
        if ( (v62 & 8) != 0 )
        {
          v65 = *(const unsigned __int16 **)(a1 + 160);
          v58 = *v11;
          if ( !DoesCloudItemSupportDragTray(v58, v65) )
          {
            *(_BYTE *)(a1 - 8) = 0;
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)(a1 + 160));
            v58 = *v11;
            if ( v58 )
              winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(a1 + 152));
            wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 144));
            tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(a1 + 80);
            wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 64));
            if ( *(_QWORD *)(a1 + 48) )
              std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 48));
            goto LABEL_91;
          }
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)(a1 + 160));
    }
    else
    {
      *(_DWORD *)(a1 + 484) = 0;
      v58 = *v11;
      if ( (int)IShellItem_GetFilePlaceholderStatus(v58, (ULONG *)(a1 + 484)) >= 0 )
      {
        v63 = *(_DWORD *)(a1 + 484);
        if ( (v63 & 8) != 0 )
        {
          v17 = *(_QWORD *)(a1 + 497);
          if ( (*(_DWORD *)(v17 + 16) & 4) == 0 )
          {
            *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                          v17 + 96,
                          (__int64 *)(a1 + 168))
                     + 273) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((void **)(a1 + 168));
            *(_BYTE *)(a1 - 8) = 0;
            v58 = *v11;
            if ( v58 )
              winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(a1 + 152));
            wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 144));
            tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(a1 + 80);
            wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 64));
            if ( *(_QWORD *)(a1 + 48) )
              std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 48));
            goto LABEL_91;
          }
        }
      }
    }
    v18 = (int *)(a1 + 176);
    *(_DWORD *)(a1 + 176) = 0;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl);
    v20 = a1 + 176;
    v21 = IsEnabled == 0;
    v58 = *v11;
    GetAttributes = v58->lpVtbl->GetAttributes;
    v23 = *v11;
    v58 = *v11;
    if ( v21 )
    {
      v26 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64))GetAttributes)(v23, 1610612736LL, v20);
      if ( v26 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0xC7,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
          (const char *)(unsigned int)v26,
          v54);
    }
    else
    {
      v24 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64))GetAttributes)(v23, 1610678272LL, v20);
      if ( v24 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0xBB,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
          (const char *)(unsigned int)v24,
          v54);
      v59 = *v18;
      if ( (v59 & 0x10000) != 0 )
      {
        v25 = *(_QWORD *)(a1 + 497);
        if ( (*(_DWORD *)(v25 + 16) & 8) == 0 )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                        v25 + 96,
                        (__int64 *)(a1 + 184))
                   + 275) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((void **)(a1 + 184));
          *(_BYTE *)(a1 - 8) = 0;
          v58 = *v11;
          if ( v58 )
            winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(a1 + 152));
          wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 144));
          tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(a1 + 80);
          wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 64));
          if ( *(_QWORD *)(a1 + 48) )
            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 48));
          goto LABEL_91;
        }
      }
    }
    v59 = *v18;
    if ( (v59 & 0x20000000) != 0 )
    {
      v27 = *(_QWORD *)(a1 + 497);
      if ( (*(_DWORD *)(v27 + 16) & 2) == 0 )
      {
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                      v27 + 96,
                      (__int64 *)(a1 + 192))
                 + 274) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((void **)(a1 + 192));
        *(_BYTE *)(a1 - 8) = 0;
        v58 = *v11;
        if ( v58 )
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(a1 + 152));
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 144));
        tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(a1 + 80);
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 64));
        if ( *(_QWORD *)(a1 + 48) )
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 48));
        goto LABEL_91;
      }
    }
    else
    {
      v59 = *v18;
      if ( (v59 & 0x40000000) == 0 )
      {
        *(_BYTE *)(a1 - 8) = 0;
        v58 = *v11;
        if ( v58 )
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(a1 + 152));
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 144));
        tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(a1 + 80);
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 64));
        if ( *(_QWORD *)(a1 + 48) )
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 48));
        goto LABEL_91;
      }
    }
    v28 = (void **)(a1 + 200);
    *(_QWORD *)(a1 + 200) = 0LL;
    *(_QWORD *)(a1 + 208) = 0LL;
    *(_QWORD *)(a1 + 216) = 0LL;
    v29 = *v11;
    v58 = v29;
    v30 = v29->lpVtbl->GetDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)(a1 + 200));
    *(_QWORD *)(a1 + 208) = -1LL;
    *(_QWORD *)(a1 + 216) = -1LL;
    v31 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64))v30)(v29, 2147844096LL, a1 + 200);
    if ( v31 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0xD7,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
        (const char *)(unsigned int)v31,
        v54);
    v32 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl);
    v34 = (winrt::impl *)*v28;
    v69 = *v28;
    if ( v32 )
    {
      v35 = *(_QWORD *)(a1 + 497);
      v36 = winrt::hstring::hstring((winrt::hstring *)(a1 + 224), v34, v33);
      std::vector<winrt::hstring>::push_back(v35 + 64, v36);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a1 + 224));
    }
    else
    {
      v37 = (_WORD **)(a1 + 232);
      std::wstring::wstring((char **)(a1 + 232), v34);
      v40 = (_WORD *)(a1 + 232);
      v68 = *(_QWORD *)(a1 + 256);
      if ( v68 > 7 )
      {
        v40 = *v37;
        v66 = *v37;
      }
      v67 = *(_QWORD *)(a1 + 248);
      v41 = std::_Traits_find_last_of<std::char_traits<unsigned short>,1>(v40, v67, v38, v39, 2LL);
      v56 = v41;
      *(_OWORD *)(a1 + 264) = 0LL;
      *(_QWORD *)(a1 + 280) = 0LL;
      *(_QWORD *)(a1 + 288) = 7LL;
      *(_WORD *)(a1 + 264) = 0;
      *(_OWORD *)(a1 + 296) = 0LL;
      *(_QWORD *)(a1 + 312) = 0LL;
      *(_QWORD *)(a1 + 320) = 7LL;
      *(_WORD *)(a1 + 296) = 0;
      if ( v41 != -1LL )
      {
        v42 = std::wstring::substr(a1 + 232, a1 + 328, 0LL, v41);
        std::wstring::operator=((_OWORD *)(a1 + 264), v42);
        std::wstring::_Tidy_deallocate(a1 + 328);
        v43 = std::wstring::substr(a1 + 232, a1 + 360, v56 + 1, 0xFFFFFFFFFFFFFFFFuLL);
        std::wstring::operator=((_OWORD *)(a1 + 296), v43);
        std::wstring::_Tidy_deallocate(a1 + 360);
        if ( v55 )
        {
          v49 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)(*(_QWORD *)(a1 + 497) + 56LL));
          if ( !std::wstring::_Equal((_QWORD *)(a1 + 264), v49) )
          {
            *(_BYTE *)(a1 - 8) = 0;
            std::wstring::_Tidy_deallocate(a1 + 296);
            std::wstring::_Tidy_deallocate(a1 + 264);
            std::wstring::_Tidy_deallocate(a1 + 232);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)(a1 + 200));
            v58 = *v11;
            if ( v58 )
              winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(a1 + 152));
            wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 144));
            tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(a1 + 80);
            wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 64));
            if ( *(_QWORD *)(a1 + 48) )
              std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 48));
            goto LABEL_91;
          }
        }
        else
        {
          std::wstring::operator std::basic_string_view<unsigned short>((_QWORD *)(a1 + 264), (_QWORD *)(a1 + 400));
          v46 = (void **)winrt::hstring::hstring((_QWORD *)(a1 + 392), v44, v45);
          v47 = (void **)(*(_QWORD *)(a1 + 497) + 56LL);
          if ( v47 != v46 )
          {
            v48 = *v46;
            *v46 = 0LL;
            winrt::handle_type<winrt::impl::hstring_traits>::attach(v47, v48);
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a1 + 392));
        }
        v50 = *(_QWORD *)(a1 + 497);
        std::wstring::operator std::basic_string_view<unsigned short>((_QWORD *)(a1 + 296), (_QWORD *)(a1 + 424));
        v53 = winrt::hstring::hstring((_QWORD *)(a1 + 416), v51, v52);
        std::vector<winrt::hstring>::push_back(v50 + 64, v53);
        winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a1 + 416));
      }
      std::wstring::_Tidy_deallocate(a1 + 296);
      std::wstring::_Tidy_deallocate(a1 + 264);
      std::wstring::_Tidy_deallocate(a1 + 232);
      v28 = (void **)(a1 + 200);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
    v58 = *v11;
    if ( v58 )
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)(a1 + 152));
    v10 = (unsigned int)(v55 + 1);
  }
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                *(_QWORD *)(a1 + 497) + 96LL,
                (__int64 *)(a1 + 440))
           + 277) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((void **)(a1 + 440));
  *(_BYTE *)(a1 - 8) = 1;
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 144));
  tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(a1 + 80);
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 64));
  if ( *(_QWORD *)(a1 + 48) )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 48));
LABEL_91:
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)(a1 + 16));
LABEL_92:
  *(_QWORD *)(a1 + 448) = a1 - 112;
  *(_WORD *)(a1 + 8) = 0;
  if ( !(unsigned __int8)winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend() )
  {
LABEL_93:
    winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>((__int64 *)(a1 - 112));
    if ( *(_WORD *)(a1 + 10) )
      operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x280);
  }
}
