/*
 * XREFs of Shell_NotifyIconW @ 0x18001ECB0
 * Callers:
 *     Shell_NotifyIconA @ 0x18001DE90 (Shell_NotifyIconA.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x1803FCADC (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 *     ?_RemoveNotifyIcon@CUserNotification@@AEAAXXZ @ 0x1803FCC18 (-_RemoveNotifyIcon@CUserNotification@@AEAAXXZ.c)
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x1803FCC68 (-_SyncIcon@CUserNotification@@AEAAHXZ.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x1803FCD50 (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18047A1F0 (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x18047A318 (-_TipThreadProc@CCloseSession@@AEAAKXZ.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18047A4E4 (-_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     EncodeCommonRelativePath @ 0x18001F444 (EncodeCommonRelativePath.c)
 *     ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x18001F5E8 (-SHExePathFromPid@@YAJKPEAGI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

BOOL __stdcall Shell_NotifyIconW(DWORD dwMessage, PNOTIFYICONDATAW lpData)
{
  BOOL v4; // edi
  HWND WindowW; // r13
  DWORD cbSize; // esi
  int v7; // r14d
  GUID guidItem; // xmm0
  size_t v9; // r8
  WCHAR *szInfo; // rax
  char *v11; // rcx
  __int64 v12; // rdx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  int v22; // ecx
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  HWND hWnd; // rcx
  unsigned int v30; // r8d
  signed int v31; // eax
  bool v32; // sf
  HWND v33; // rcx
  DWORD v34; // r8d
  HWND v35; // r8
  DWORD v36; // ecx
  int SystemMetrics; // r14d
  int v39; // eax
  HICON v40; // rcx
  int v41; // r12d
  int v42; // edi
  int v43; // eax
  signed int LastError; // eax
  HWND v45; // rcx
  HICON v46; // rcx
  DWORD v47; // ecx
  DWORD CurrentProcessId; // eax
  unsigned int v49; // r8d
  ICONINFO lParam; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwProcessId; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR dwResult; // [rsp+68h] [rbp-98h] BYREF
  _OWORD pv[2]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v54[5]; // [rsp+90h] [rbp-70h] BYREF
  UINT uFlags; // [rsp+A4h] [rbp-5Ch]
  UINT message; // [rsp+A8h] [rbp-58h]
  int hIcon; // [rsp+ACh] [rbp-54h]
  _BYTE v58[254]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v59; // [rsp+1AEh] [rbp+AEh]
  DWORD dwState; // [rsp+1B0h] [rbp+B0h]
  DWORD dwStateMask; // [rsp+1B4h] [rbp+B4h]
  char v62; // [rsp+1B8h] [rbp+B8h] BYREF
  __int16 v63; // [rsp+3B6h] [rbp+2B6h]
  UINT uTimeout; // [rsp+3B8h] [rbp+2B8h]
  __int128 v65; // [rsp+3BCh] [rbp+2BCh]
  __int128 v66; // [rsp+3CCh] [rbp+2CCh]
  __int128 v67; // [rsp+3DCh] [rbp+2DCh]
  __int128 v68; // [rsp+3ECh] [rbp+2ECh]
  __int128 v69; // [rsp+3FCh] [rbp+2FCh]
  __int128 v70; // [rsp+40Ch] [rbp+30Ch]
  __int128 v71; // [rsp+41Ch] [rbp+31Ch]
  __int128 v72; // [rsp+42Ch] [rbp+32Ch]
  DWORD dwInfoFlags; // [rsp+43Ch] [rbp+33Ch]
  GUID v74; // [rsp+440h] [rbp+340h]
  int hBalloonIcon; // [rsp+450h] [rbp+350h]
  unsigned __int16 v76[262]; // [rsp+454h] [rbp+354h] BYREF
  WCHAR pszPath; // [rsp+660h] [rbp+560h] BYREF
  _BYTE v78[4174]; // [rsp+662h] [rbp+562h] BYREF

  if ( lpData )
  {
    SetLastError(0);
    v4 = 0;
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( !WindowW )
      goto LABEL_39;
    cbSize = lpData->cbSize;
    v4 = 1;
    if ( lpData->cbSize != 976 )
    {
      if ( cbSize == 968 )
      {
        v7 = 63;
      }
      else if ( cbSize == 952 )
      {
        v7 = 31;
      }
      else
      {
        cbSize = 168;
        v7 = 7;
      }
LABEL_6:
      if ( !v4 )
        goto LABEL_39;
      memset_0(v54, 0, 0x5CCuLL);
      guidItem = lpData->guidItem;
      v54[3] = lpData->hWnd;
      v54[4] = lpData->uID;
      v9 = 128LL;
      uFlags = lpData->uFlags;
      message = lpData->uCallbackMessage;
      hIcon = (int)lpData->hIcon;
      dwState = lpData->dwState;
      dwStateMask = lpData->dwStateMask;
      uTimeout = lpData->uTimeout;
      dwInfoFlags = lpData->dwInfoFlags;
      hBalloonIcon = (int)lpData->hBalloonIcon;
      if ( v7 != 7 )
        v9 = 256LL;
      v74 = guidItem;
      memcpy_0(v58, lpData->szTip, v9);
      szInfo = lpData->szInfo;
      v11 = &v62;
      v12 = 4LL;
      do
      {
        v13 = *((_OWORD *)szInfo + 1);
        *(_OWORD *)v11 = *(_OWORD *)szInfo;
        v14 = *((_OWORD *)szInfo + 2);
        *((_OWORD *)v11 + 1) = v13;
        v15 = *((_OWORD *)szInfo + 3);
        *((_OWORD *)v11 + 2) = v14;
        v16 = *((_OWORD *)szInfo + 4);
        *((_OWORD *)v11 + 3) = v15;
        v17 = *((_OWORD *)szInfo + 5);
        *((_OWORD *)v11 + 4) = v16;
        v18 = *((_OWORD *)szInfo + 6);
        *((_OWORD *)v11 + 5) = v17;
        v19 = *((_OWORD *)szInfo + 7);
        szInfo += 64;
        *((_OWORD *)v11 + 6) = v18;
        v11 += 128;
        *((_OWORD *)v11 - 1) = v19;
        --v12;
      }
      while ( v12 );
      v20 = *(_OWORD *)lpData->szInfoTitle;
      v21 = *(_OWORD *)&lpData->szInfoTitle[8];
      v22 = v7 & uFlags;
      v54[2] = 956;
      uFlags = v22;
      v65 = v20;
      v23 = *(_OWORD *)&lpData->szInfoTitle[16];
      v66 = v21;
      v24 = *(_OWORD *)&lpData->szInfoTitle[24];
      v67 = v23;
      v25 = *(_OWORD *)&lpData->szInfoTitle[32];
      v68 = v24;
      v26 = *(_OWORD *)&lpData->szInfoTitle[40];
      v69 = v25;
      v27 = *(_OWORD *)&lpData->szInfoTitle[48];
      v70 = v26;
      v28 = *(_OWORD *)&lpData->szInfoTitle[56];
      v71 = v27;
      v72 = v28;
      if ( (v22 & 4) != 0 )
        v59 = 0;
      if ( ((cbSize - 952) & 0xFFFFFFE7) == 0 && (v22 & 0x10) != 0 )
      {
        v63 = 0;
        HIWORD(v72) = 0;
      }
      if ( dwMessage == 3 )
      {
        dwProcessId = 0;
        GetWindowThreadProcessId(WindowW, &dwProcessId);
        AllowSetForegroundWindow(dwProcessId);
      }
      if ( ::message == -1 )
        ::message = RegisterWindowMessageW(L"TaskbarCreated");
      if ( dwMessage )
      {
        if ( dwMessage != 1 )
          goto LABEL_34;
        goto LABEL_29;
      }
      memset_0(v78, 0, 0x1046uLL);
      hWnd = lpData->hWnd;
      dwProcessId = 0;
      pszPath = 0;
      if ( GetWindowThreadProcessId(hWnd, &dwProcessId) )
      {
        v31 = SHExePathFromPid(dwProcessId, &pszPath, v30);
      }
      else
      {
        LastError = GetLastError();
        v32 = LastError < 0;
        if ( LastError <= 0 )
          goto LABEL_24;
        v31 = (unsigned __int16)LastError | 0x80070000;
      }
      v32 = v31 < 0;
LABEL_24:
      if ( !v32
        || (CurrentProcessId = GetCurrentProcessId(), (int)SHExePathFromPid(CurrentProcessId, &pszPath, v49) >= 0) )
      {
        if ( !PathIsNetworkPathW(&pszPath) && !GetLongPathNameW(&pszPath, &pszPath, 0x824u) )
          ResultFromKnownLastError();
        EncodeCommonRelativePath(v76);
      }
LABEL_29:
      if ( (uFlags & 1) != 0 )
      {
        v33 = lpData->hWnd;
        if ( v33 )
        {
          ChangeWindowMessageFilterEx(v33, message, 1u, 0LL);
          v34 = 1;
          goto LABEL_32;
        }
      }
LABEL_34:
      if ( dwMessage != 2 || (uFlags & 1) == 0 || (v45 = lpData->hWnd) == 0LL )
      {
LABEL_35:
        v35 = lpData->hWnd;
        lParam.hbmMask = (HBITMAP)v54;
        v54[0] = 880096291;
        v54[1] = dwMessage;
        dwResult = 0LL;
        *(_QWORD *)&lParam.yHotspot = 1484LL;
        *(_QWORD *)&lParam.fIcon = 1LL;
        if ( SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v35, (LPARAM)&lParam, 0xBu, 0x1B58u, &dwResult) )
        {
          if ( dwResult == 1 )
          {
            v4 = 1;
            v36 = 0;
          }
          else
          {
            v4 = 0;
            v36 = -2147467259;
          }
          SetLastError(v36);
          if ( v4 )
            return v4;
        }
        else
        {
          if ( !GetLastError() )
            SetLastError(0x5B4u);
          v4 = 0;
        }
LABEL_39:
        if ( !GetLastError() )
          SetLastError(0x80004005);
        return v4;
      }
      ChangeWindowMessageFilterEx(v45, message, 2u, 0LL);
      v34 = 2;
LABEL_32:
      ChangeWindowMessageFilterEx(lpData->hWnd, ::message, v34, 0LL);
      goto LABEL_35;
    }
    if ( dwMessage > 1 || (lpData->uFlags & 0x10) == 0 || (lpData->dwInfoFlags & 4) == 0 )
      goto LABEL_5;
    SystemMetrics = GetSystemMetrics(11);
    v39 = GetSystemMetrics(11);
    v40 = lpData->hBalloonIcon;
    v41 = v39;
    lParam.fIcon = 1;
    memset(&lParam.xHotspot, 0, 28);
    memset(pv, 0, sizeof(pv));
    if ( !v40 )
    {
      v46 = lpData->hIcon;
      if ( !v46 )
        goto LABEL_5;
      if ( !GetIconInfo(v46, &lParam) )
      {
        v47 = 0;
        goto LABEL_81;
      }
      if ( GetObjectW(lParam.hbmColor, 32, pv)
        && (lpData->dwInfoFlags & 0x20) != 0
        && (SDWORD1(pv[0]) < 32 || SDWORD2(pv[0]) < 32) )
      {
        v4 = 0;
      }
      goto LABEL_77;
    }
    if ( !GetIconInfo(v40, &lParam) )
    {
      SetLastError(0);
      goto LABEL_78;
    }
    if ( GetObjectW(lParam.hbmColor, 32, pv) )
    {
      v42 = GetSystemMetrics(49);
      v43 = GetSystemMetrics(50);
      if ( (lpData->dwInfoFlags & 0x20) != 0 )
      {
        if ( SDWORD1(pv[0]) < SystemMetrics || SDWORD2(pv[0]) < v41 )
          goto LABEL_54;
      }
      else if ( *(_QWORD *)((char *)pv + 4) != __PAIR64__(v43, v42) )
      {
LABEL_54:
        v4 = 0;
        goto LABEL_77;
      }
      v4 = 1;
    }
LABEL_77:
    DeleteObject(lParam.hbmColor);
    DeleteObject(lParam.hbmMask);
LABEL_78:
    if ( !v4 )
    {
      v47 = 1462;
LABEL_81:
      SetLastError(v47);
    }
LABEL_5:
    v7 = 511;
    goto LABEL_6;
  }
  SetLastError(0x57u);
  return 0;
}
