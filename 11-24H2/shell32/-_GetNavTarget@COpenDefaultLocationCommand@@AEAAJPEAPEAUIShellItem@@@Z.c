/*
 * XREFs of ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180170AF8
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x180343550 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ @ 0x180170CE0 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Wind.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WinSEFileExperiences@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180170D7C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WinSEFileExperiences@@@details@wil@@QEAAX.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z @ 0x180343868 (-GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z.c)
 */

HRESULT __fastcall COpenDefaultLocationCommand::_GetNavTarget(
        COpenDefaultLocationCommand *this,
        struct IShellItem **a2,
        __int64 a3,
        __int64 a4)
{
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  WCHAR *v19; // rcx
  WCHAR pszPath[48]; // [rsp+20h] [rbp-128h] BYREF
  _OWORD v21[8]; // [rsp+80h] [rbp-C8h] BYREF
  _OWORD v22[2]; // [rsp+100h] [rbp-48h] BYREF
  int v23; // [rsp+120h] [rbp-28h]

  *a2 = 0LL;
  wcscpy(pszPath, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}");
  v5 = *(_OWORD *)L"FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v21[0] = *(_OWORD *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v6 = *(_OWORD *)L"-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v21[1] = v5;
  v7 = *(_OWORD *)L"D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v21[2] = v6;
  v8 = *(_OWORD *)L"B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v21[3] = v7;
  v9 = *(_OWORD *)L"\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v21[4] = v8;
  v10 = *(_OWORD *)L"E290-123F-4565-9164-39C4925E467B}";
  v21[5] = v9;
  v11 = *(_OWORD *)L"164-39C4925E467B}";
  v21[6] = v10;
  v21[7] = *(_OWORD *)L"F-4565-9164-39C4925E467B}";
  v12 = *(_OWORD *)L"925E467B}";
  v13 = *(_DWORD *)L"}";
  v22[0] = v11;
  v22[1] = v12;
  v23 = v13;
  v14 = GetFileExplorerDefaultNavigationTarget(
          v22,
          128LL,
          a3,
          a4,
          *(_QWORD *)pszPath,
          *(_QWORD *)&pszPath[4],
          *(_QWORD *)&pszPath[8],
          *(_QWORD *)&pszPath[12],
          *(_QWORD *)&pszPath[16],
          *(_QWORD *)&pszPath[20],
          *(_QWORD *)&pszPath[24])
      - 1;
  if ( !v14 )
  {
    v19 = pszPath;
    return SHCreateItemFromParsingName(v19, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  v16 = v14 - 1;
  if ( !v16 )
  {
    v19 = (WCHAR *)L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}";
    return SHCreateItemFromParsingName(v19, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v19 = (WCHAR *)v21;
    return SHCreateItemFromParsingName(v19, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  if ( v17 != 1 )
    return -2147467259;
  LOBYTE(v15) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinSEFileExperiences>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WinSEFileExperiences>::GetImpl'::`2'::impl,
    v15);
  return COpenDefaultLocationCommand::GetNavTargetToSyncRoot(a2);
}
