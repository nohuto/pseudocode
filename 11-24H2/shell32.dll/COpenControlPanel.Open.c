/*
 * XREFs of ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 * Callers:
 *     ?Execute@COpenControlPanel@@UEAAJXZ
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?IsOS_OS_WOW6432@@YAHXZ
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ
 *     ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectDevicesPrinters@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CPL_Open
 *     memset_0
 *     ResultFromKnownLastError
 *     ResultFromLastError
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenControlPanel::Open(IUnknown **this, const unsigned __int16 *a2, char *a3, struct IUnknown *a4)
{
  signed int Error; // edi
  __int64 v9; // r8
  HWND v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  const WCHAR *v14; // rax
  HWND v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  WCHAR *v20; // rax
  bool v21; // r15
  LPCWCH v22; // r13
  const unsigned __int16 *v23; // r8
  const WCHAR *ArgsW; // rax
  bool v25; // zf
  const WCHAR *v26; // rax
  const WCHAR *v27; // rcx
  int v28; // eax
  int fuStyle; // [rsp+20h] [rbp-E0h]
  bool v30; // [rsp+40h] [rbp-C0h] BYREF
  bool v31; // [rsp+41h] [rbp-BFh] BYREF
  HWND hWnd; // [rsp+48h] [rbp-B8h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-B0h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-A8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v36[264]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszPath[784]; // [rsp+2E0h] [rbp+1E0h] BYREF

  lpString1 = a2;
  Error = -2147467259;
  if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoControlPanel) )
  {
    if ( CompareStringOrdinal(a2, -1, L"Microsoft.NetworkAndSharingCenter", -1, 1) == 2 )
    {
      _Fire_CommandHandlerInvokeTelemetry(13586, 0, v11, 2, 0LL, *(this - 13), 0);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectDevicesPrinters>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_RedirectDevicesPrinters>::GetImpl'::`2'::impl,
      1u,
      0);
    if ( CompareStringOrdinal(a2, -1, L"Microsoft.DevicesAndPrinters", -1, 1) == 2 )
    {
      return LaunchRedirectedControlPanelEntryPoint(L"ms-settings:devices");
    }
    v30 = 0;
    v31 = 0;
    Error = COpenControlPanel::_GetPathWithLegacyCheck(
              (COpenControlPanel *)(this - 14),
              (unsigned __int16 *)lpString1,
              (char *)v36,
              v12,
              a3 != 0LL,
              &v30,
              &v31);
    if ( Error < 0 )
    {
      goto LABEL_44;
    }
    if ( v36[0] != 58 || v36[1] != 58 )
    {
      if ( v30 )
      {
        if ( (unsigned int)SHExpandEnvironmentStringsW((__int64)v36, (__int64)pszPath, 780LL) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromLastError();
          if ( Error < 0 )
          {
            goto LABEL_44;
          }
        }
        memset_0(&pExecInfo, 0, sizeof(pExecInfo));
        pExecInfo.cbSize = 112;
        phwnd = 0LL;
        GetWindowFromSite(a4, &phwnd);
        pExecInfo.hwnd = phwnd;
        pExecInfo.nShow = 1;
        pExecInfo.fMask = 67109120;
        pExecInfo.lpFile = pszPath;
        v21 = v31;
        if ( v31 )
        {
          if ( a3 )
          {
            Error = StringCchCatW(pszPath, 780LL, (char *)L" ,");
            if ( Error < 0 )
            {
              goto LABEL_44;
            }
            Error = StringCchCatW(pszPath, 780LL, a3);
          }
          if ( Error < 0 )
          {
            goto LABEL_44;
          }
        }
        ArgsW = PathGetArgsW(pszPath);
        if ( ArgsW && *ArgsW )
        {
          pExecInfo.lpParameters = ArgsW;
          *((_WORD *)ArgsW - 1) = 0;
        }
        if ( (*((_BYTE *)this - 68) & 8) != 0 )
        {
          pExecInfo.hIcon = MonitorFromPoint(*(POINT *)((char *)this - 60), 0);
          pExecInfo.fMask |= 0x200000u;
        }
        if ( ShellExecuteExW(&pExecInfo) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
          {
            goto LABEL_44;
          }
        }
        if ( !v21 )
        {
          return (unsigned int)Error;
        }
        v25 = *((_BYTE *)this + 572) == 0;
      }
      else
      {
        v26 = &pszStart;
        v27 = (const WCHAR *)a3;
        if ( a3 )
        {
          if ( *(_WORD *)a3 )
          {
            v26 = L",";
          }
        }
        else
        {
          v27 = &pszStart;
        }
        Error = StringCchPrintfW(pszPath, 780LL, L"%s%s%s", v36, v26, v27);
        if ( Error < 0 )
        {
          goto LABEL_44;
        }
        phwnd = 0LL;
        GetWindowFromSite(a4, &phwnd);
        v28 = CPL_Open(pszPath, phwnd, 0, 0LL);
        Error = v28 == 0 ? 0x80004005 : 0;
        if ( !*((_BYTE *)this + 572) )
        {
          goto LABEL_69;
        }
        v25 = v28 == 0;
      }
      if ( !v25 )
      {
        COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)(this - 14), 0LL, 1);
      }
LABEL_69:
      if ( Error >= 0 )
      {
        return (unsigned int)Error;
      }
LABEL_44:
      v22 = lpString1;
      if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.Personalization", -1, 1) != 2
        || IsPersonalizationFeatureAvailable() )
      {
        if ( (unsigned int)IsOS_OS_WOW6432() )
        {
          hWnd = 0LL;
          Error = CoCreateInstance(
                    &CLSID_OpenControlPanel,
                    0LL,
                    0x80004u,
                    &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
                    (LPVOID *)&hWnd);
          if ( Error >= 0 )
          {
            Error = (*(__int64 (__fastcall **)(HWND, LPCWCH, char *, _QWORD))(*(_QWORD *)hWnd + 24LL))(
                      hWnd,
                      v22,
                      a3,
                      0LL);
            (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd + 16LL))(hWnd);
          }
        }
        return (unsigned int)Error;
      }
      if ( !a3 || CompareStringOrdinal((LPCWCH)a3, -1, L"pageColorization", -1, 1) == 2 )
      {
        v23 = L"WindowColor";
      }
      else
      {
        if ( CompareStringOrdinal((LPCWCH)a3, -1, L"pageWallpaper", -1, 1) != 2 )
        {
          lpString1 = 0LL;
          GetWindowFromSite(a4, (HWND *)&lpString1);
          v9 = 9737LL;
          v10 = (HWND)lpString1;
          goto LABEL_3;
        }
        v23 = L"DesktopBackground";
      }
      return (unsigned int)COpenControlPanel::Open((COpenControlPanel *)this, L"Microsoft.Display", v23, a4);
    }
    if ( a3 && *(_WORD *)a3 )
    {
      v14 = L",";
      if ( *(_WORD *)a3 != 63 )
      {
        v14 = L"\\";
      }
    }
    else
    {
      v14 = &pszStart;
    }
    Error = StringCchPrintfW(pszPath, 780LL, L"%s%s", v36, v14);
    if ( Error < 0 )
    {
      goto LABEL_44;
    }
    v15 = 0LL;
    hWnd = 0LL;
    if ( a3 )
    {
      v16 = -1LL;
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( *(_WORD *)&a3[2 * v17] );
      do
      {
        ++v16;
      }
      while ( pszPath[v16] );
      v18 = v17 + v16;
      Error = _AllocStringWorker<CTCoAllocPolicy>(
                v17,
                (__int64)pszPath,
                pszPath,
                v17 + v16 + 1,
                fuStyle,
                (char **)&hWnd);
      if ( Error < 0 )
      {
        goto LABEL_34;
      }
      v19 = v18 + 1;
      v15 = hWnd;
      Error = StringCchCatW((unsigned __int16 *)hWnd, v19, a3);
    }
    if ( Error >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      phwnd = 0LL;
      GetWindowFromSite(a4, &phwnd);
      pExecInfo.hwnd = phwnd;
      pExecInfo.nShow = 1;
      pExecInfo.fMask = 67109120;
      v20 = pszPath;
      if ( a3 )
      {
        v20 = (WCHAR *)v15;
      }
      pExecInfo.lpFile = v20;
      if ( (*((_BYTE *)this - 68) & 8) != 0 )
      {
        pExecInfo.hIcon = MonitorFromPoint(*(POINT *)((char *)this - 60), 0);
        pExecInfo.fMask |= 0x200000u;
      }
      if ( ShellExecuteExW(&pExecInfo) )
      {
        Error = 0;
        goto LABEL_32;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
LABEL_32:
        if ( *((_BYTE *)this + 572) )
        {
          COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)(this - 14), (const unsigned __int16 *)a3, 0);
        }
      }
    }
LABEL_34:
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&hWnd);
    goto LABEL_69;
  }
  hWnd = 0LL;
  GetWindowFromSite(a4, &hWnd);
  v9 = 9729LL;
  v10 = hWnd;
LABEL_3:
  ShellMessageBoxW(g_hinst, v10, (LPCWSTR)v9, (LPCWSTR)0x2600, 0x10u);
  return (unsigned int)Error;
}
