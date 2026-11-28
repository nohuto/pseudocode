/*
 * XREFs of _lambda_91e1e6705d5da09dc09487157dc459bf_::operator() @ 0x1801B31BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf___::Run @ 0x1801B77A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueryInterface@UIUnknown@@@IUnknown@@QEAAJPEAPEAU0@@Z @ 0x1800548FC (--$QueryInterface@UIUnknown@@@IUnknown@@QEAAJPEAPEAU0@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180072108 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180134A04 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1801B79AC (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z @ 0x1801B7AA4 (-SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknow.c)
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801B7C74 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 *     ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ @ 0x1801B8584 (-_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z @ 0x1801C01BC (-SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@P.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x180375204 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x18037527C (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803752DC (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x180383724 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z @ 0x18038382C (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall lambda_91e1e6705d5da09dc09487157dc459bf_::operator()(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **a1)
{
  char v2; // r8
  __int64 v3; // r9
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  struct IUnknown *v7; // rcx
  int ConnectedSearchResultsLauncherMode; // eax
  struct IUnknown *v9; // rcx
  int v10; // edi
  HSTRING v11; // rdi
  HWND v12; // rdi
  __int64 v13; // rdx
  int v14; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v15; // rdi
  HSTRING *v16; // r8
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v20[176]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21[6]; // [rsp+F0h] [rbp-10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  if ( SHCreateItemFromParsingName((PCWSTR)a1[2], 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v4 = *((_DWORD *)a1 + 18);
  if ( !v4 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v20, (IShellItem *)ppv);
    v12 = (HWND)a1[7];
    if ( IsWindow(v12) )
      v14 = CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(
              v20,
              v13,
              *((unsigned int *)a1 + 12),
              a1[10],
              v12);
    else
      v14 = CExecuteItemFromImmersiveApp::SetSiteForImmersive(v20);
    v10 = v14;
    if ( v14 >= 0 )
      v10 = CExecuteItem::Execute((CExecuteItem *)v20);
LABEL_18:
    CExecuteItem::~CExecuteItem((CExecuteItem *)v20);
    if ( v10 < 0 )
      return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    goto LABEL_19;
  }
  v5 = v4 - 1;
  if ( !v5 )
    goto LABEL_6;
  v6 = v5 - 1;
  if ( !v6 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
      1u,
      v2,
      v3);
    CExecuteItem::CExecuteItem((CExecuteItem *)v20, (IShellItem *)ppv);
    string = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&string);
    ConnectedSearchResultsLauncherMode = GetConnectedSearchResultsLauncherMode(
                                           v9,
                                           (HWND)a1[7],
                                           (struct IUnknown **)&string);
    goto LABEL_8;
  }
  if ( v6 == 1 )
  {
LABEL_6:
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
      1u,
      v2,
      v3);
    CExecuteItem::CExecuteItem((CExecuteItem *)v20, (IShellItem *)ppv);
    string = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&string);
    ConnectedSearchResultsLauncherMode = GetConnectedSearchPaneLauncherMode(
                                           v7,
                                           (HWND)a1[7],
                                           (HWND)a1[8],
                                           (struct IUnknown **)&string);
LABEL_8:
    v10 = ConnectedSearchResultsLauncherMode;
    if ( ConnectedSearchResultsLauncherMode >= 0 )
    {
      v11 = string;
      SafeRelease<IShellItemArray>(v21);
      if ( v11 )
        IUnknown::QueryInterface<IUnknown>(v11, (__int64)v21);
      v10 = CExecuteItem::Execute((CExecuteItem *)v20);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&string);
    goto LABEL_18;
  }
LABEL_19:
  string = 0LL;
  if ( *((_BYTE *)a1 + 8) )
  {
    WindowsDeleteString(0LL);
    v15 = *a1;
    if ( (int)Windows::ApplicationModel::Contacts::Internal::SerializeEmailActivationContext(
                *((HSTRING *)*a1 + 15),
                (HSTRING)&string,
                v16) >= 0 )
      Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(v15, string);
  }
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference(*a1);
  WindowsDeleteString(string);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
}
