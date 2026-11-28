/*
 * XREFs of SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeAsync$_ResumeCoro$1 @ 0x1801ABF60
 * Callers:
 *     ?SaveToThemeAsync@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ @ 0x1801AC1C4 (-SaveToThemeAsync@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAA-AU-$IAsyncOperation.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _CxxThrowException_0 @ 0x18000DAB8 (_CxxThrowException_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z @ 0x1800DC374 (--0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z.c)
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVSaveCustomThemeHelper@Personalization@SystemSettings@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ @ 0x1800DCE20 (--1-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundation@Windows@winr.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x1800E3D10 (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVAddVoicesSingleton@Speech@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x1800E3D24 (-await_suspend@final_suspend_awaiter@-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncActi.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x1800E3F00 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ?shared_from_this@?$enable_shared_from_this@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@QEAA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@2@XZ @ 0x1801AC4D8 (-shared_from_this@-$enable_shared_from_this@VSaveCustomThemeHelper@Personalization@SystemSetting.c)
 *     ?wait@?$slim_event_t@$00@wil@@QEAA_NXZ @ 0x1801AC510 (-wait@-$slim_event_t@$00@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=2
void __fastcall SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeAsync__ResumeCoro_1(__int64 a1)
{
  _WORD *v2; // rsi
  void *v3; // r8
  __int64 v4; // rcx
  const struct winrt::impl::slim_source_location *v5; // rax
  std::_Ref_count_base *v6; // rcx
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  std::_Ref_count_base *v12; // rcx
  __int64 v13; // rax
  std::_Ref_count_base *v14; // rcx
  _BYTE pExceptionObject[64]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_20;
    case 2:
      std::enable_shared_from_this<SystemSettings::Personalization::SaveCustomThemeHelper>::shared_from_this(
        *(_QWORD *)(a1 + 104),
        a1 + 16);
      *(_QWORD *)(a1 + 80) = a1 - 112;
      *(_BYTE *)(a1 + 32) = 0;
      v4 = *(unsigned int *)(a1 - 112 + 96);
      if ( (_DWORD)v4 == 2 )
      {
        v5 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 56);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v5);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *v2 = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(v4, (void (*)(void *, void *))a1, v3);
      return;
    case 4:
      v7 = *(_QWORD *)(a1 + 104);
      if ( !(unsigned __int8)wil::slim_event_t<1>::wait((volatile void *)(v7 + 40)) )
        goto LABEL_16;
      v9 = *(_QWORD *)(v7 + 32);
      if ( !v9 )
        goto LABEL_16;
      *(_QWORD *)(a1 + 40) = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v9 + 24LL))(
              v9,
              &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
              a1 + 40);
      if ( v10 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 208LL))(*(_QWORD *)(a1 + 40));
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6D,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\savecustomthemehelper.cpp",
            (const char *)(unsigned int)v11);
        *(_BYTE *)(a1 - 8) = 1;
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 40));
        v12 = *(std::_Ref_count_base **)(a1 + 24);
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
        v13 = *(_QWORD *)(a1 + 80);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\savecustomthemehelper.cpp",
          (const char *)(unsigned int)v10);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 40));
LABEL_16:
        *(_BYTE *)(a1 - 8) = 0;
        v14 = *(std::_Ref_count_base **)(a1 + 24);
        if ( v14 )
          std::_Ref_count_base::_Decref(v14);
        v13 = *(_QWORD *)(a1 + 80);
      }
      *(_QWORD *)(a1 + 48) = v13;
      *v2 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Speech::AddVoicesSingleton *,std::wstring>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(a1 + 48),
              v8) )
      {
LABEL_20:
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,SystemSettings::Personalization::SaveCustomThemeHelper *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,SystemSettings::Personalization::SaveCustomThemeHelper *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>((_QWORD *)(a1 - 112));
        if ( *(_WORD *)(a1 + 10) )
          operator delete((void *)(a1 - 112));
      }
      return;
    case 5:
      v6 = *(std::_Ref_count_base **)(a1 + 24);
      if ( v6 )
        std::_Ref_count_base::_Decref(v6);
      goto LABEL_20;
    default:
      __debugbreak();
      return;
  }
}
