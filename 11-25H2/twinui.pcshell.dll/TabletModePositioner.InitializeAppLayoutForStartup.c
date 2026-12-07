/*
 * XREFs of ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ
 * Callers:
 *     ?Initialize@TabletModePositioner@@AEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z
 *     ?CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout@@@Z
 *     ?GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z
 *     ?ShowLauncher@TabletModePositioner@@AEAAJ_N@Z
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModePositioner::InitializeAppLayoutForStartup(IUnknown **this)
{
  int CurrentLayoutEnvironment; // eax
  unsigned int v3; // edi
  int v4; // eax
  int v5; // eax
  struct IAppLayout *v6; // rcx
  struct IAppLayout *v8; // rcx
  struct IAppLayout *v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  struct IAppLayout *v13; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v14[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  CurrentLayoutEnvironment = TabletModePositioner::GetCurrentLayoutEnvironment(
                               this,
                               (struct LAYOUT_ENVIRONMENT_DETAILS *)v14);
  v3 = CurrentLayoutEnvironment;
  if ( CurrentLayoutEnvironment < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1663LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)CurrentLayoutEnvironment);
    return v3;
  }
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v4 = TabletModePositioner::CreateEmptyAppLayout((const struct LAYOUT_ENVIRONMENT_DETAILS *)v14, &v13);
  v3 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1667LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v4);
    v9 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(struct IAppLayout *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return v3;
  }
  v5 = TabletModePositioner::SetAppLayout((TabletModePositioner *)this, v13);
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1668LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v5);
    v6 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(struct IAppLayout *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v3;
  }
  *((_DWORD *)this + 58) = 1;
  if ( *((_DWORD *)this + 59) == 1 )
  {
    v10 = TabletModePositioner::SwitchToSanitizedAppLayout(this, 0);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1677LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v10);
      v11 = TabletModePositioner::CleanupBackgroundViews((__int64)this, 0LL, 0);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1680LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v11);
      }
      v12 = TabletModePositioner::ShowLauncher(this, 0);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1681LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v12);
      }
    }
  }
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(struct IAppLayout *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
