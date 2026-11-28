/*
 * XREFs of ?_CanToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802AA620
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$CanToggleClassicMenus_ControlPanelState@AEB_NAEB_N@Shell32MenuBarTelemetry@@SAXAEB_N0@Z @ 0x18029DCFC (--$CanToggleClassicMenus_ControlPanelState@AEB_NAEB_N@Shell32MenuBarTelemetry@@SAXAEB_N0@Z.c)
 *     ?IsControlPanelProcess@@YA_NXZ @ 0x1802A6BB0 (-IsControlPanelProcess@@YA_NXZ.c)
 *     ?_GetClassicMenusState@@YAJPEAUIUnknown@@PEAH@Z @ 0x1802AB60C (-_GetClassicMenusState@@YAJPEAUIUnknown@@PEAH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55063786@@@details@wil@@QEAA_NXZ @ 0x1802AE9D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55063786@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62691688@@@details@wil@@QEAA_NXZ @ 0x1802AEA34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62691688@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall _CanToggleClassicMenus(IUnknown *punk, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  char v6; // bl
  int v7; // esi
  bool v8; // zf
  struct IUnknown *v9; // rcx
  bool v11; // [rsp+20h] [rbp-20h] BYREF
  char v12[3]; // [rsp+21h] [rbp-1Fh] BYREF
  int v13; // [rsp+24h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62691688>::__private_IsEnabled(
                          &`wil::Feature<__WilFeatureTraits_Feature_62691688>::GetImpl'::`2'::impl,
                          a2) )
  {
    v12[0] = IsControlPanelProcess();
    v6 = v12[0];
    v7 = SHWindowsPolicy(&POLID_AlwaysShowClassicMenu);
    v11 = v7 != 0;
    Shell32MenuBarTelemetry::CanToggleClassicMenus_ControlPanelState<bool const &,bool const &>(v12, (char *)&v11);
    if ( v6 )
    {
      v8 = v7 == 0;
      goto LABEL_6;
    }
LABEL_12:
    *a4 = 2;
    return 0LL;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55063786>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55063786>::GetImpl'::`2'::impl) )
    goto LABEL_12;
  v8 = (unsigned int)SHWindowsPolicy(&POLID_AlwaysShowClassicMenu) == 0;
LABEL_6:
  if ( !v8 )
    goto LABEL_12;
  ppvOut = 0LL;
  *a4 = 5;
  if ( IUnknown_QueryService(punk, &IID_IExplorerToolbar, &GUID_b722bccb_4e68_101b_a2bc_00aa00404770, &ppvOut) >= 0 )
  {
    v13 = 0;
    *a4 = 4;
    if ( (int)_GetClassicMenusState(v9, &v13) >= 0 )
    {
      if ( v13 )
        *a4 |= 8u;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  return 0LL;
}
