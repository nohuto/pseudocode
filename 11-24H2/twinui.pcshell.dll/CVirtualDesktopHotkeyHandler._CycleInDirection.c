/*
 * XREFs of ?_CycleInDirection@CVirtualDesktopHotkeyHandler@@AEAAJW4VirtualDesktopSwitchDirection@@@Z
 * Callers:
 *     ?HandleHotkey@CVirtualDesktopHotkeyHandler@@UEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callees:
 *     ??$VirtualDesktopSwitchPhase@PEBG@VirtualDesktopTelemetry@VirtualDesktop@@SAX$$QEAPEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?get@?$static_lazy@VVirtualDesktopTelemetry@VirtualDesktop@@@details@wil@@QEAAPEAVVirtualDesktopTelemetry@VirtualDesktop@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InvokeSwitchDesktopWithAnimation@CVirtualDesktopHotkeyHandler@@AEAAJW4VirtualDesktopSwitchDirection@@@Z
 *     ?IsEnabled@VirtualDesktopTelemetry@VirtualDesktop@@SA_NE_K@Z
 *     ?IsRemoteDesktop@CVirtualDesktopHotkeyHandler@@AEAAJPEAUIVirtualDesktop@@PEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?VirtualDesktopSwitchPhase_@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CVirtualDesktopHotkeyHandler::_CycleInDirection(__int64 a1, unsigned int a2)
{
  BOOL v4; // ebx
  const wchar_t *v5; // rax
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  VirtualDesktop::VirtualDesktopTelemetry *v10; // rcx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, __int64, _QWORD, struct IVirtualDesktop **); // rbx
  CVirtualDesktopHotkeyHandler *v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  const char *v19; // r9
  __int64 *v20; // rcx
  __int64 v21; // rax
  _BYTE pvParam[8]; // [rsp+30h] [rbp-78h] BYREF
  struct IVirtualDesktop *v24; // [rsp+38h] [rbp-70h] BYREF
  int v25; // [rsp+40h] [rbp-68h] BYREF
  __int64 v26; // [rsp+48h] [rbp-60h] BYREF
  __int128 v27; // [rsp+50h] [rbp-58h] BYREF
  RTL_SRWLOCK *v28[2]; // [rsp+60h] [rbp-48h] BYREF
  __int128 v29; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 88) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl)
      && VirtualDesktop::VirtualDesktopTelemetry::IsEnabled(v8) )
    {
      wil::details::static_lazy<VirtualDesktop::VirtualDesktopTelemetry>::get(
        v9,
        (void (__cdecl *)())_lambda_5fd636ce9f394364b2b3b625dee58ba6_::_lambda_invoker_cdecl_);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase_(
        v10,
        L"AnimationDecision_SnapPath_AnimatorNotInit");
    }
LABEL_14:
    (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72), v28);
    v26 = 0LL;
    v11 = *(_QWORD *)(a1 + 24);
    v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 368LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v13 = v12(v11, &v26);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        116LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
        (const char *)(unsigned int)v13);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v28);
      return (unsigned int)v7;
    }
    v24 = 0LL;
    v14 = *(_QWORD *)(a1 + 24);
    v15 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct IVirtualDesktop **))(*(_QWORD *)v14 + 384LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    v7 = v15(v14, v26, (unsigned int)(a2 != 0) + 3, &v24);
    if ( v7 >= 0 )
    {
      v25 = 0;
      if ( !(unsigned int)CVirtualDesktopHotkeyHandler::IsRemoteDesktop(
                            v16,
                            (__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, CVirtualDesktopHotkeyHandler **))v24,
                            &v25)
        && v25 )
      {
        v29 = 0LL;
        v17 = (*(__int64 (__fastcall **)(struct IVirtualDesktop *, __int128 *))(*(_QWORD *)v24 + 32LL))(v24, &v29);
        v7 = v17;
        if ( v17 >= 0 )
        {
          try
          {
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v28);
          }
          catch ( ... )
          {
            LODWORD(v27) = wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x87,
                             (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
                             v19);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
            v7 = v27;
            goto LABEL_30;
          }
          v20 = *(__int64 **)(a1 + 80);
          if ( !v20 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
            v7 = -2147467259;
            goto LABEL_30;
          }
          v21 = *v20;
          v27 = v29;
          v17 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64))(v21 + 88))(v20, &v27, 1LL);
          v7 = v17;
          if ( v17 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
            v7 = 0;
            goto LABEL_30;
          }
          v18 = 139LL;
        }
        else
        {
          v18 = 127LL;
        }
        goto LABEL_28;
      }
      v17 = (*(__int64 (__fastcall **)(_QWORD, struct IVirtualDesktop *, _QWORD))(**(_QWORD **)(a1 + 32) + 24LL))(
              *(_QWORD *)(a1 + 32),
              v24,
              a2);
      v7 = v17;
      if ( v17 < 0 )
      {
        v18 = 147LL;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
          (const char *)(unsigned int)v17);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    goto LABEL_30;
  }
  pvParam[0] = 0;
  v4 = SystemParametersInfoW(0x1042u, 0, pvParam, 0);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    if ( !v4 || (v5 = L"AnimationDecision_AnimatedPath", !pvParam[0]) )
    {
      v5 = L"AnimationDecision_SnapPath_AnimDisabled";
    }
    *(_QWORD *)&v27 = v5;
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase<unsigned short const *>((const unsigned __int16 **)&v27);
  }
  if ( !v4 || !pvParam[0] )
  {
    goto LABEL_14;
  }
  v6 = CVirtualDesktopHotkeyHandler::InvokeSwitchDesktopWithAnimation((_QWORD *)a1, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      102LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
      (const char *)(unsigned int)v6);
  }
  return (unsigned int)v7;
}
