/*
 * XREFs of ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ
 *     ?GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WinSEFileExperiences@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

HRESULT __fastcall COpenDefaultLocationCommand::_GetNavTarget(
        COpenDefaultLocationCommand *this,
        struct IShellItem **a2)
{
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  WCHAR *v16; // rcx
  WCHAR pszPath[48]; // [rsp+20h] [rbp-128h] BYREF
  _OWORD v18[10]; // [rsp+80h] [rbp-C8h] BYREF
  int v19; // [rsp+120h] [rbp-28h]

  *a2 = 0LL;
  wcscpy(pszPath, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}");
  v3 = *(_OWORD *)L"FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v18[0] = *(_OWORD *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v4 = *(_OWORD *)L"-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v18[1] = v3;
  v5 = *(_OWORD *)L"D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v18[2] = v4;
  v6 = *(_OWORD *)L"B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v18[3] = v5;
  v7 = *(_OWORD *)L"\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v18[4] = v6;
  v8 = *(_OWORD *)L"E290-123F-4565-9164-39C4925E467B}";
  v18[5] = v7;
  v9 = *(_OWORD *)L"164-39C4925E467B}";
  v18[6] = v8;
  v18[7] = *(_OWORD *)L"F-4565-9164-39C4925E467B}";
  v10 = *(_OWORD *)L"925E467B}";
  v11 = *(_DWORD *)L"}";
  v18[8] = v9;
  v18[9] = v10;
  v19 = v11;
  v12 = GetFileExplorerDefaultNavigationTarget() - 1;
  if ( !v12 )
  {
    v16 = pszPath;
    return SHCreateItemFromParsingName(v16, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v16 = (WCHAR *)L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}";
    return SHCreateItemFromParsingName(v16, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v16 = (WCHAR *)v18;
    return SHCreateItemFromParsingName(v16, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  if ( v14 != 1 )
  {
    return -2147467259;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinSEFileExperiences>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WinSEFileExperiences>::GetImpl'::`2'::impl,
    1u);
  return COpenDefaultLocationCommand::GetNavTargetToSyncRoot(a2);
}
