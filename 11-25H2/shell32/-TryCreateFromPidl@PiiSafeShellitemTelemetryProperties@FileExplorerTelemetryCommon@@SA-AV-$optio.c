/*
 * XREFs of ?TryCreateFromPidl@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA?AV?$optional@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@@std@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@4@@Z @ 0x1802F1854
 * Callers:
 *     ?GetLocationType@FileExplorerColumnHeaderTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E6D40 (-GetLocationType@FileExplorerColumnHeaderTelemetryProvider@@SA-AW4ShellitemParsingNameRootLoc@@P.c)
 *     ?GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEAUIUnknown@@@Z @ 0x180441AEC (-GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA-AW4ShellitemParsingNameRootLoc@@P.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?TryCreateFromItem@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA?AV?$optional@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@@std@@PEAUIShellItem@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@4@@Z @ 0x1802F173C (-TryCreateFromItem@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA-AV-$optio.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F94D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=2
_BYTE *__fastcall FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::TryCreateFromPidl(
        _BYTE *a1,
        const ITEMIDLIST *a2,
        _QWORD *a3)
{
  HRESULT v6; // eax
  void *ppv[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  ppv[0] = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61632625>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61632625>::GetImpl'::`2'::impl);
  if ( a2 )
  {
    ppv[0] = 0LL;
    v6 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    if ( v6 >= 0 )
    {
      FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::TryCreateFromItem(
        (__int64)a1,
        (IUnknown *)ppv[0],
        a3);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppv);
      return a1;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13E,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorer\\FileExplorerTelemetry\\inc\\PiiSafeShellitemTelemetryProperties.h",
      (const char *)(unsigned int)v6);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppv);
  }
  a1[192] = 0;
  return a1;
}
