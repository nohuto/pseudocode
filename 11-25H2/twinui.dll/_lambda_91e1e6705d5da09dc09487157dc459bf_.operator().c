/*
 * XREFs of _lambda_91e1e6705d5da09dc09487157dc459bf_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf___::Run
 * Callees:
 *     ??$QueryInterface@UIUnknown@@@IUnknown@@QEAAJPEAPEAU0@@Z
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z
 *     ??1CExecuteItem@@QEAA@XZ
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z
 *     ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ
 *     ?Execute@CExecuteItem@@QEAAJXZ
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z
 *     ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z
 *     __security_check_cookie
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
  __int64 (__fastcall ***v11)(__int64, __int64, __int64 *); // rdi
  HWND v12; // rdi
  __int64 v13; // rdx
  int v14; // eax
  HSTRING *v15; // rdi
  HSTRING *v16; // r8
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *v20[22]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21[6]; // [rsp+F0h] [rbp-10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  if ( SHCreateItemFromParsingName((PCWSTR)a1[2], 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
  {
    return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  v4 = *((_DWORD *)a1 + 18);
  if ( !v4 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v20, (IShellItem *)ppv);
    v12 = (HWND)a1[7];
    if ( IsWindow(v12) )
    {
      v14 = CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(
              (__int64 *)v20,
              v13,
              *((_DWORD *)a1 + 12),
              a1[10],
              v12);
    }
    else
    {
      v14 = CExecuteItemFromImmersiveApp::SetSiteForImmersive((__int64)v20);
    }
    v10 = v14;
    if ( v14 >= 0 )
    {
      v10 = CExecuteItem::Execute(v20);
    }
LABEL_18:
    CExecuteItem::~CExecuteItem((CExecuteItem *)v20);
    if ( v10 < 0 )
    {
      return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    }
    goto LABEL_19;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    goto LABEL_6;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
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
      `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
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
      v11 = (__int64 (__fastcall ***)(__int64, __int64, __int64 *))string;
      SafeRelease<IShellItemArray>(v21);
      if ( v11 )
      {
        IUnknown::QueryInterface<IUnknown>(v11, v21);
      }
      v10 = CExecuteItem::Execute(v20);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&string);
    goto LABEL_18;
  }
LABEL_19:
  string = 0LL;
  if ( *((_BYTE *)a1 + 8) )
  {
    WindowsDeleteString(0LL);
    v15 = (HSTRING *)*a1;
    if ( (int)Windows::ApplicationModel::Contacts::Internal::SerializeEmailActivationContext(
                *((HSTRING *)*a1 + 15),
                &string,
                v16) >= 0 )
    {
      Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(v15, string);
    }
  }
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference(*a1);
  WindowsDeleteString(string);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
}
