/*
 * XREFs of ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1803254F0
 * Callers:
 *     ?Execute@COpenControlPanel@@UEAAJXZ @ 0x180324420 (-Execute@COpenControlPanel@@UEAAJXZ.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1803254F0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180021B88 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x18003F01C (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180086DB4 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180091F28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180157C38 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ResultFromLastError @ 0x180223E78 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     CPL_Open @ 0x180283B04 (CPL_Open.c)
 *     ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z @ 0x180324F64 (-LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1803254F0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectDevicesPrinters@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180325DD4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectDevicesPrinters@@@details@wil@@QE.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x180326554 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x1803269F4 (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenControlPanel::Open(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        char *a3,
        struct IUnknown *a4)
{
  signed int Error; // edi
  __int64 v9; // r8
  HWND v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // r9d
  const WCHAR *v15; // rax
  HWND v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdx
  WCHAR *v21; // rax
  bool v22; // r15
  LPCWCH v23; // r13
  const unsigned __int16 *v24; // r8
  const WCHAR *ArgsW; // rax
  bool v26; // zf
  const WCHAR *v27; // rax
  const WCHAR *v28; // rcx
  int v29; // eax
  __int64 fuStyle; // [rsp+20h] [rbp-E0h]
  bool v31; // [rsp+40h] [rbp-C0h] BYREF
  bool v32; // [rsp+41h] [rbp-BFh] BYREF
  HWND hWnd; // [rsp+48h] [rbp-B8h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-B0h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-A8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v37[264]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszPath[784]; // [rsp+2E0h] [rbp+1E0h] BYREF

  lpString1 = a2;
  Error = -2147467259;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    if ( CompareStringOrdinal(a2, -1, L"Microsoft.NetworkAndSharingCenter", -1, 1) == 2 )
      _Fire_CommandHandlerInvokeTelemetry(13586, 0, v12, 2, 0LL, *((_QWORD *)this - 13), 0);
    LOBYTE(v11) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectDevicesPrinters>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_RedirectDevicesPrinters>::GetImpl'::`2'::impl,
      v11,
      0LL);
    if ( CompareStringOrdinal(a2, -1, L"Microsoft.DevicesAndPrinters", -1, 1) == 2 )
      return LaunchRedirectedControlPanelEntryPoint(L"ms-settings:devices");
    v31 = 0;
    v32 = 0;
    Error = COpenControlPanel::_GetPathWithLegacyCheck(
              (COpenControlPanel *)((char *)this - 112),
              lpString1,
              v37,
              v13,
              a3 != 0LL,
              &v31,
              &v32);
    if ( Error < 0 )
      goto LABEL_44;
    if ( v37[0] != 58 || v37[1] != 58 )
    {
      if ( v31 )
      {
        if ( (unsigned int)SHExpandEnvironmentStringsW(v37, pszPath, 780LL) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromLastError();
          if ( Error < 0 )
            goto LABEL_44;
        }
        memset_0(&pExecInfo, 0, sizeof(pExecInfo));
        pExecInfo.cbSize = 112;
        phwnd = 0LL;
        GetWindowFromSite(a4, &phwnd);
        pExecInfo.hwnd = phwnd;
        pExecInfo.nShow = 1;
        pExecInfo.fMask = 67109120;
        pExecInfo.lpFile = pszPath;
        v22 = v32;
        if ( v32 )
        {
          if ( a3 )
          {
            Error = StringCchCatW(pszPath, 780LL, (char *)L" ,");
            if ( Error < 0 )
              goto LABEL_44;
            Error = StringCchCatW(pszPath, 780LL, a3);
          }
          if ( Error < 0 )
            goto LABEL_44;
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
            goto LABEL_44;
        }
        if ( !v22 )
          return (unsigned int)Error;
        v26 = *((_BYTE *)this + 572) == 0;
      }
      else
      {
        v27 = &pszStart;
        v28 = (const WCHAR *)a3;
        if ( a3 )
        {
          if ( *(_WORD *)a3 )
            v27 = L",";
        }
        else
        {
          v28 = &pszStart;
        }
        Error = StringCchPrintfW(pszPath, 780LL, L"%s%s%s", v37, v27, v28);
        if ( Error < 0 )
          goto LABEL_44;
        phwnd = 0LL;
        GetWindowFromSite(a4, &phwnd);
        v29 = CPL_Open(pszPath, phwnd, 0, 0LL);
        Error = v29 == 0 ? 0x80004005 : 0;
        if ( !*((_BYTE *)this + 572) )
          goto LABEL_69;
        v26 = v29 == 0;
      }
      if ( !v26 )
        COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)this - 112), 0LL, 1);
LABEL_69:
      if ( Error >= 0 )
        return (unsigned int)Error;
LABEL_44:
      v23 = lpString1;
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
                      v23,
                      a3,
                      0LL);
            (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd + 16LL))(hWnd);
          }
        }
        return (unsigned int)Error;
      }
      if ( !a3 || CompareStringOrdinal((LPCWCH)a3, -1, L"pageColorization", -1, 1) == 2 )
      {
        v24 = L"WindowColor";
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
        v24 = L"DesktopBackground";
      }
      return (unsigned int)COpenControlPanel::Open(this, L"Microsoft.Display", v24, a4);
    }
    if ( a3 && *(_WORD *)a3 )
    {
      v15 = L",";
      if ( *(_WORD *)a3 != 63 )
        v15 = L"\\";
    }
    else
    {
      v15 = &pszStart;
    }
    Error = StringCchPrintfW(pszPath, 780LL, L"%s%s", v37, v15);
    if ( Error < 0 )
      goto LABEL_44;
    v16 = 0LL;
    hWnd = 0LL;
    if ( a3 )
    {
      v17 = -1LL;
      v18 = -1LL;
      do
        ++v18;
      while ( *(_WORD *)&a3[2 * v18] );
      do
        ++v17;
      while ( pszPath[v17] );
      v19 = v18 + v17;
      Error = _AllocStringWorker<CTCoAllocPolicy>(
                v18,
                (__int64)pszPath,
                pszPath,
                v18 + v17 + 1,
                fuStyle,
                (char **)&hWnd);
      if ( Error < 0 )
        goto LABEL_34;
      v20 = v19 + 1;
      v16 = hWnd;
      Error = StringCchCatW((unsigned __int16 *)hWnd, v20, a3);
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
      v21 = pszPath;
      if ( a3 )
        v21 = (WCHAR *)v16;
      pExecInfo.lpFile = v21;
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
          COpenControlPanel::_AddtoRecentDocs(
            (COpenControlPanel *)((char *)this - 112),
            (const unsigned __int16 *)a3,
            0);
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
