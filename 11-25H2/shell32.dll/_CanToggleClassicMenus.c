/*
 * XREFs of ?_CanToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CanToggleClassicMenus_ControlPanelState@AEB_NAEB_N@Shell32MenuBarTelemetry@@SAXAEB_N0@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62691688@@@details@wil@@QEAA_NXZ
 *     ?_GetClassicMenusState@@YAJPEAUIUnknown@@PEAH@Z
 *     ?IsControlPanelProcess@@YA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall _CanToggleClassicMenus(IUnknown *punk, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  char v6; // bl
  int v7; // esi
  struct IUnknown *v8; // rcx
  bool v10; // [rsp+20h] [rbp-38h] BYREF
  char v11[3]; // [rsp+21h] [rbp-37h] BYREF
  int v12; // [rsp+24h] [rbp-34h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-30h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62691688>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62691688>::GetImpl'::`2'::impl)
    && (v11[0] = IsControlPanelProcess(),
        v6 = v11[0],
        v7 = SHWindowsPolicy((__int64)&POLID_AlwaysShowClassicMenu),
        v10 = v7 != 0,
        Shell32MenuBarTelemetry::CanToggleClassicMenus_ControlPanelState<bool const &,bool const &>(v11, (char *)&v10),
        v6)
    && !v7 )
  {
    ppvOut = 0LL;
    *a4 = 5;
    if ( IUnknown_QueryService(punk, &IID_IExplorerToolbar, &GUID_b722bccb_4e68_101b_a2bc_00aa00404770, &ppvOut) >= 0 )
    {
      v12 = 0;
      *a4 = 4;
      if ( (int)_GetClassicMenusState(v8, &v12) >= 0 )
      {
        if ( v12 )
        {
          *a4 |= 8u;
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  }
  else
  {
    *a4 = 2;
  }
  return 0LL;
}
