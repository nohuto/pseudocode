/*
 * XREFs of ?RemoteVirtualDesktopConnected@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAudioFlyoutController::RemoteVirtualDesktopConnected(
        CAudioFlyoutController *this,
        struct IVirtualDesktop *a2)
{
  __int64 v4; // rcx
  _TP_TIMER *v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // rax
  __int64 v10; // rax
  const WCHAR *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  _TP_TIMER *v14; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  PCNZWCH sourceString; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]
  __int64 v18; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IVirtualDesktop *v20; // [rsp+80h] [rbp+30h] BYREF
  __int64 *v21; // [rsp+90h] [rbp+40h] BYREF
  HSTRING string; // [rsp+98h] [rbp+48h] BYREF

  v4 = *((_QWORD *)this + 16);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 120LL))(v4);
    v5 = (_TP_TIMER *)*((_QWORD *)this + 19);
    if ( v5 )
    {
      SetThreadpoolTimer(v5, 0LL, 0, 0);
    }
  }
  v6 = CAudioFlyoutController::RegisterConfirmatorHost(
         (CAudioFlyoutController *)((char *)this - 112),
         (const unsigned __int16 *)a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ppv = 0LL;
    CoCreateInstance(
      &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
      0LL,
      0x404u,
      &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
      &ppv);
    if ( ppv )
    {
      v21 = 0LL;
      v9 = *(_QWORD *)ppv;
      v21 = 0LL;
      if ( (*(int (__fastcall **)(LPVOID, SID *, GUID *, __int64 **))(v9 + 24))(
             ppv,
             &SID_VirtualDesktopManager,
             &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
             &v21) >= 0 )
      {
        v20 = 0LL;
        v10 = *v21;
        v20 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, struct IVirtualDesktop **))(v10 + 48))(v21, &v20) >= 0 && a2 != v20 )
        {
          sourceString = 0LL;
          v17 = 0LL;
          v18 = 0LL;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
                      &sourceString,
                      (HINSTANCE)&_ImageBase,
                      14101LL) >= 0 )
          {
            v11 = sourceString;
            sourceString = 0LL;
            v18 = 0LL;
            v17 = 0LL;
            wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
              &string,
              v11);
            if ( string )
            {
              v14 = (_TP_TIMER *)*((_QWORD *)this + 19);
              if ( v14 )
              {
                SetThreadpoolTimer(v14, 0LL, 0, 0);
              }
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::ReportUsage(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::GetImpl'::`2'::impl,
                1u,
                v12,
                v13);
              (*(void (__fastcall **)(_QWORD, HSTRING, _QWORD))(**((_QWORD **)this + 16) + 104LL))(
                *((_QWORD *)this + 16),
                string,
                0LL);
              CAudioFlyoutController::StartTimer((CAudioFlyoutController *)((char *)this - 112));
            }
            Windows::Internal::String::~String(&string);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
        }
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v20);
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v21);
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&ppv);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      619LL,
      (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
