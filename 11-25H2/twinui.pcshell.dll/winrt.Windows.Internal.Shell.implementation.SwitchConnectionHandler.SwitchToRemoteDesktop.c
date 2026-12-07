/*
 * XREFs of ?SwitchToRemoteDesktop@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBUguid@6@W4SwitchSource@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$SwitchingToCloudOrLocal@PEBGPEBG_NAEAW4SwitchSource@Shell@Internal@Windows@winrt@@@CloudPCTelemetry@@SAX$$QEAPEBG0$$QEA_NAEAW4SwitchSource@Shell@Internal@Windows@winrt@@@Z
 *     ??0?$test_data_control@V?$merged_data@U_tip_SwitchToRemoteTipTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_SwitchToRemoteTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??0?$test_watcher@V?$merged_data@U_tip_SwitchToRemoteTipTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_SwitchToRemoteTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SwitchToRemoteTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SwitchToRemoteTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SwitchToRemoteTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_SwitchToRemoteTipTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SwitchToRemoteTipTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SwitchToRemoteTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?Get@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$com_ptr@UIVirtualDesktop@@@6@AEBUhstring@6@@Z
 *     ?GetCorrelationId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBU76@@Z
 *     ?GetSystemIdForDesktop@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@AEBUguid@6@@Z
 *     ?IsImmersiveRemoteSession@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA_NXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?SwitchToRemoteDesktop@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAXAEBUhstring@6@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::SwitchToRemoteDesktop(
        __int64 a1,
        __m128i *a2,
        int a3)
{
  volatile signed __int32 **v5; // rax
  __int64 v6; // r9
  __int64 *CorrelationId; // rax
  _QWORD *v8; // rbx
  void **v9; // rax
  void **v10; // rbx
  bool v11; // zf
  volatile signed __int32 *v12; // rbx
  winrt::hstring *v13; // rax
  int v14; // eax
  int v15; // eax
  winrt::hstring *v16; // rax
  int v17; // [rsp+20h] [rbp-79h] BYREF
  RTL_SRWLOCK v18; // [rsp+28h] [rbp-71h] BYREF
  volatile signed __int32 *v19; // [rsp+30h] [rbp-69h] BYREF
  void **v20; // [rsp+38h] [rbp-61h] BYREF
  int v21; // [rsp+40h] [rbp-59h] BYREF
  volatile signed __int32 *v22; // [rsp+48h] [rbp-51h] BYREF
  void *Src; // [rsp+50h] [rbp-49h] BYREF
  const WCHAR *v24; // [rsp+58h] [rbp-41h] BYREF
  const WCHAR *v25[2]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v26[56]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+Fh] BYREF
  void *v28[4]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v21 = a3;
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::GetSystemIdForDesktop(
    *(RTL_SRWLOCK **)(a1 + 136),
    &v18,
    a2);
  v19 = 0LL;
  v5 = tip2::tip_test<tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>>::ensure_data(&v19);
  tip2::details::shared_data<1,0,0>::start((__int64)(*v5 + 2), v28);
  tip2::test_watcher<tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>>::test_watcher<tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64 *)&v19);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>,wil::err_returncode_policy>(&v19);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::GetImpl'::`2'::impl,
    1u,
    3u,
    v6);
  CorrelationId = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                               (winrt::hstring *)&v22,
                               (__int64 *)&v18);
  v8 = std::wstring::wstring(v28, CorrelationId);
  tip2::test_data_control<tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>>::test_data_control<tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>>(
    (__int64 *)&v20,
    &v27);
  std::wstring::operator=((__int64)(v20 + 45), (__int64)v8);
  tip2::test_data_control<tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>>::~test_data_control<tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>>((volatile signed __int32 **)&v20);
  std::wstring::_Tidy_deallocate(v28);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v22);
  Src = 0LL;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&Src);
  StringFromCLSID((const IID *const)a2, (LPOLESTR *)v9);
  tip2::test_data_control<tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>>::test_data_control<tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>>(
    (__int64 *)&v20,
    &v27);
  v10 = v20;
  std::wstring::assign(v20 + 38, Src);
  winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v18, v28);
  std::wstring::assign(v10 + 34, v28[0], (unsigned __int64)v28[1]);
  tip2::test_data_control<tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>>::close((volatile signed __int32 **)&v20);
  v11 = v18.Ptr == 0LL;
  if ( !v18.Ptr )
  {
    tip2::details::shared_data<1,0,0>::complete_without_lock(v27 + 8);
    v11 = 1;
  }
  if ( v11 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      405LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
      (const char *)0x80004005LL,
      v17);
  }
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Get(
    *(RTL_SRWLOCK **)(a1 + 136),
    (__int64 *)&v22,
    (__int64 *)&v18);
  v12 = v22;
  if ( !v22 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      407LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
      (const char *)0x80004005LL,
      v17);
  }
  winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::SwitchToRemoteDesktop((const struct winrt::hstring *)&v18);
  if ( winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::IsImmersiveRemoteSession() )
  {
    LOBYTE(v17) = 0;
    v28[0] = (void *)winrt::hstring::c_str((winrt::hstring *)&v18);
    v16 = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
            (winrt::hstring *)&v24,
            (__int64 *)&v18);
    v25[0] = winrt::hstring::c_str(v16);
    CloudPCTelemetry::SwitchingToCloudOrLocal<unsigned short const *,unsigned short const *,bool,enum winrt::Windows::Internal::Shell::SwitchSource &>(
      v25,
      (const WCHAR **)v28,
      &v17,
      &v21);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v24);
  }
  else
  {
    LOBYTE(v17) = 1;
    v24 = winrt::hstring::c_str((winrt::hstring *)&v18);
    v13 = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
            (winrt::hstring *)v28,
            (__int64 *)&v18);
    v25[0] = winrt::hstring::c_str(v13);
    CloudPCTelemetry::SwitchingToCloudOrLocal<unsigned short const *,unsigned short const *,bool,enum winrt::Windows::Internal::Shell::SwitchSource &>(
      v25,
      &v24,
      &v17,
      &v21);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v28);
    v19 = 0LL;
    v14 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, volatile signed __int32 **))(a1 + 152))(
            *(_QWORD *)(a1 + 152),
            &GUID_53f5ca0b_158f_4124_900c_057158060b27,
            &v19);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        413LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
        (const char *)(unsigned int)v14,
        v17);
    }
    v15 = (*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *, __int64))(*(_QWORD *)v19 + 168LL))(
            v19,
            v12,
            1LL);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        414LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
        (const char *)(unsigned int)v15,
        v17);
    }
    if ( v19 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v19);
    }
  }
  tip2::details::shared_data<1,0,0>::complete_without_lock(v27 + 8);
  winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v22);
  tip2::test_data_control<tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>>::~test_data_control<tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>>((volatile signed __int32 **)&v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&Src);
  tip2::test_watcher<tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>>::~test_watcher<tip2::details::merged_data<_tip_SwitchToRemoteTipTest,_tip_SwitchToRemoteTipTest>>((__int64)v26);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v18);
}
