/*
 * XREFs of SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_ResumeCoro$1 @ 0x180207F40
 * Callers:
 *     SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_InitCoro$2 @ 0x180207EE0 (SystemSettings--Personalization--SaveCustomThemeHelper--InitializeAsync$_InitCoro$2.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x1800DD8C4 (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ?shared_from_this@?$enable_shared_from_this@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@QEAA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@2@XZ @ 0x180208830 (-shared_from_this@-$enable_shared_from_this@VSaveCustomThemeHelper@Personalization@SystemSetting.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync__ResumeCoro_1(char *Block)
{
  __int64 v2; // rcx
  void *v3; // r8
  std::_Ref_count_base *v4; // rcx
  IUnknown **v5; // r14
  HRESULT Instance; // eax
  __int64 v7; // r15
  int v8; // eax
  __int64 v9; // rcx
  HRESULT AgileReference; // eax
  _DWORD *v11; // rcx
  std::_Ref_count_base *v12; // rcx
  int ppv; // [rsp+20h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)Block + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_17;
      case 2:
        std::enable_shared_from_this<SystemSettings::Personalization::SaveCustomThemeHelper>::shared_from_this(
          *(_QWORD *)(Block + 81),
          Block + 16);
        Block[32] = 0;
        *((_QWORD *)Block + 5) = Block;
        *((_WORD *)Block + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v2, (void (*)(void *, void *))Block, v3);
        return;
      case 4:
        v5 = (IUnknown **)(Block + 48);
        *((_QWORD *)Block + 6) = 0LL;
        Instance = CoCreateInstance(
                     &CLSID_ThemeManager2,
                     0LL,
                     1u,
                     &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
                     (LPVOID *)Block + 6);
        if ( Instance < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            81LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\savecustomthemehelper.cpp",
            (const char *)(unsigned int)Instance,
            ppv);
        v7 = *(_QWORD *)(Block + 81);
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
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 6);
        v11 = (_DWORD *)(*(_QWORD *)(Block + 81) + 40LL);
        *v11 = 1;
        WakeByAddressAll(v11);
        v12 = (std::_Ref_count_base *)*((_QWORD *)Block + 3);
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
        goto LABEL_17;
      case 5:
        v4 = (std::_Ref_count_base *)*((_QWORD *)Block + 3);
        if ( v4 )
          std::_Ref_count_base::_Decref(v4);
LABEL_17:
        if ( *((_WORD *)Block + 5) )
          operator delete(Block);
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)Block + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
