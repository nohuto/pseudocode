/*
 * XREFs of ?RemoteVirtualDesktopConnected@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x18035C770
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024844 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ @ 0x1800C0B8C (-RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801E166C (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18027A14C (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18035C974 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_Switc.c)
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ @ 0x18035CA20 (-StartTimer@CAudioFlyoutController@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v12; // rdx
  _TP_TIMER *v13; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  PCNZWCH sourceString; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IVirtualDesktop *v19; // [rsp+80h] [rbp+30h] BYREF
  __int64 *v20; // [rsp+90h] [rbp+40h] BYREF
  HSTRING string; // [rsp+98h] [rbp+48h] BYREF

  v4 = *((_QWORD *)this + 16);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 120LL))(v4);
    v5 = (_TP_TIMER *)*((_QWORD *)this + 19);
    if ( v5 )
      SetThreadpoolTimer(v5, 0LL, 0, 0);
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
      v20 = 0LL;
      v9 = *(_QWORD *)ppv;
      v20 = 0LL;
      if ( (*(int (__fastcall **)(LPVOID, SID *, GUID *, __int64 **))(v9 + 24))(
             ppv,
             &SID_VirtualDesktopManager,
             &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
             &v20) >= 0 )
      {
        v19 = 0LL;
        v10 = *v20;
        v19 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, struct IVirtualDesktop **))(v10 + 48))(v20, &v19) >= 0 && a2 != v19 )
        {
          sourceString = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
                      (__int64)&sourceString,
                      (HINSTANCE)&_ImageBase,
                      14101LL) >= 0 )
          {
            v11 = sourceString;
            sourceString = 0LL;
            v17 = 0LL;
            v16 = 0LL;
            wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
              &string,
              v11);
            if ( string )
            {
              v13 = (_TP_TIMER *)*((_QWORD *)this + 19);
              if ( v13 )
                SetThreadpoolTimer(v13, 0LL, 0, 0);
              LOBYTE(v12) = 1;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::ReportUsage(
                &`wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::GetImpl'::`2'::impl,
                v12);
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
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v19);
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v20);
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&ppv);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26B,
      (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
