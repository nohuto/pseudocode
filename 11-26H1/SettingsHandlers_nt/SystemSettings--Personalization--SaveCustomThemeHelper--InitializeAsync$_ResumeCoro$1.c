/*
 * XREFs of SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_ResumeCoro$1 @ 0x1801ABD10
 * Callers:
 *     std::call_once__lambda_f6b2410fe9a583a900f9abc6e054a1ad___ @ 0x1801ABA24 (std--call_once__lambda_f6b2410fe9a583a900f9abc6e054a1ad___.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x1800E3D10 (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ?shared_from_this@?$enable_shared_from_this@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@QEAA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@2@XZ @ 0x1801AC4D8 (-shared_from_this@-$enable_shared_from_this@VSaveCustomThemeHelper@Personalization@SystemSetting.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync__ResumeCoro_1(__int64 a1)
{
  _WORD *v1; // rsi
  __int64 v2; // rcx
  void *v3; // r8
  std::_Ref_count_base *v4; // rcx
  IUnknown **v5; // r15
  HRESULT Instance; // eax
  __int64 v7; // r12
  int v8; // eax
  __int64 v9; // rcx
  HRESULT AgileReference; // eax
  _DWORD *v11; // rcx
  std::_Ref_count_base *v12; // rcx
  int ppv; // [rsp+20h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v1 = (_WORD *)(a1 + 8);
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_17;
      case 2:
        std::enable_shared_from_this<SystemSettings::Personalization::SaveCustomThemeHelper>::shared_from_this(
          *(_QWORD *)(a1 + 72),
          a1 + 16);
        *(_BYTE *)(a1 + 32) = 0;
        *v1 = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v2, (void (*)(void *, void *))a1, v3);
        return;
      case 4:
        v5 = (IUnknown **)(a1 + 40);
        *(_QWORD *)(a1 + 40) = 0LL;
        Instance = CoCreateInstance(
                     &CLSID_ThemeManager2,
                     0LL,
                     1u,
                     &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
                     (LPVOID *)(a1 + 40));
        if ( Instance < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            81LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\savecustomthemehelper.cpp",
            (const char *)(unsigned int)Instance,
            ppv);
        v7 = *(_QWORD *)(a1 + 72);
        *(_BYTE *)(v7 + 16) = 0;
        v8 = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v5)->__vftable[1].QueryInterface)(*v5, 1LL);
        if ( v8 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            85LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\savecustomthemehelper.cpp",
            (const char *)(unsigned int)v8,
            ppv);
        v9 = *(_QWORD *)(v7 + 32);
        *(_QWORD *)(v7 + 32) = 0LL;
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
                           *v5,
                           (IAgileReference **)(v7 + 32));
        if ( AgileReference < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            87LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\savecustomthemehelper.cpp",
            (const char *)(unsigned int)AgileReference,
            ppv);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 40));
        v11 = (_DWORD *)(*(_QWORD *)(a1 + 72) + 40LL);
        *v11 = 1;
        WakeByAddressAll(v11);
        v12 = *(std::_Ref_count_base **)(a1 + 24);
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
        goto LABEL_17;
      case 5:
        v4 = *(std::_Ref_count_base **)(a1 + 24);
        if ( v4 )
          std::_Ref_count_base::_Decref(v4);
LABEL_17:
        if ( *(_WORD *)(a1 + 10) )
          operator delete((void *)a1);
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
