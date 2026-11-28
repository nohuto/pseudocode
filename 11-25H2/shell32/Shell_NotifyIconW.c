/*
 * XREFs of Shell_NotifyIconW @ 0x180187E90
 * Callers:
 *     Shell_NotifyIconA @ 0x180187C90 (Shell_NotifyIconA.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x180404EFC (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 *     ?_RemoveNotifyIcon@CUserNotification@@AEAAXXZ @ 0x180405038 (-_RemoveNotifyIcon@CUserNotification@@AEAAXXZ.c)
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x180405088 (-_SyncIcon@CUserNotification@@AEAAHXZ.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x180405170 (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x180486238 (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x180486360 (-_TipThreadProc@CCloseSession@@AEAAKXZ.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18048652C (-_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x18001C14C (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NTUSER_Compartment_MsgFilter@@@details@wil@@QEAA_NXZ @ 0x18029EF44 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NTUSER_Compartment_MsgFilter@@@de.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

BOOL __stdcall Shell_NotifyIconW(DWORD dwMessage, PNOTIFYICONDATAW lpData)
{
  BOOL v5; // edi
  HWND WindowW; // r13
  DWORD cbSize; // r14d
  int SystemMetrics; // r15d
  int v9; // eax
  HICON hBalloonIcon; // rcx
  int v11; // r12d
  int v12; // edi
  int v13; // eax
  HICON hIcon; // rcx
  DWORD v15; // ecx
  int v16; // r15d
  GUID guidItem; // xmm0
  size_t v18; // r8
  WCHAR *szInfo; // rax
  char *v20; // rcx
  __int64 v21; // rdx
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  int v31; // ecx
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  HWND hWnd; // rcx
  DWORD v39; // edi
  DWORD v40; // r8d
  HWND v41; // rcx
  HWND v42; // rcx
  HWND v43; // r8
  DWORD v44; // ecx
  ICONINFO piconinfo; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwProcessId; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR dwResult; // [rsp+68h] [rbp-98h] BYREF
  _OWORD pv[2]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v49[5]; // [rsp+90h] [rbp-70h] BYREF
  UINT uFlags; // [rsp+A4h] [rbp-5Ch]
  UINT message; // [rsp+A8h] [rbp-58h]
  int v52; // [rsp+ACh] [rbp-54h]
  _BYTE v53[254]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v54; // [rsp+1AEh] [rbp+AEh]
  DWORD dwState; // [rsp+1B0h] [rbp+B0h]
  DWORD dwStateMask; // [rsp+1B4h] [rbp+B4h]
  char v57; // [rsp+1B8h] [rbp+B8h] BYREF
  __int16 v58; // [rsp+3B6h] [rbp+2B6h]
  UINT uTimeout; // [rsp+3B8h] [rbp+2B8h]
  __int128 v60; // [rsp+3BCh] [rbp+2BCh]
  __int128 v61; // [rsp+3CCh] [rbp+2CCh]
  __int128 v62; // [rsp+3DCh] [rbp+2DCh]
  __int128 v63; // [rsp+3ECh] [rbp+2ECh]
  __int128 v64; // [rsp+3FCh] [rbp+2FCh]
  __int128 v65; // [rsp+40Ch] [rbp+30Ch]
  __int128 v66; // [rsp+41Ch] [rbp+31Ch]
  __int128 v67; // [rsp+42Ch] [rbp+32Ch]
  DWORD dwInfoFlags; // [rsp+43Ch] [rbp+33Ch]
  GUID v69; // [rsp+440h] [rbp+340h]
  int v70; // [rsp+450h] [rbp+350h]
  unsigned __int16 v71[262]; // [rsp+454h] [rbp+354h] BYREF

  if ( !lpData )
  {
    SetLastError(0x57u);
    return 0;
  }
  SetLastError(0);
  v5 = 0;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW )
    goto LABEL_81;
  cbSize = lpData->cbSize;
  v5 = 1;
  if ( lpData->cbSize == 976 )
  {
    if ( dwMessage > 1 || (lpData->uFlags & 0x10) == 0 || (lpData->dwInfoFlags & 4) == 0 )
      goto LABEL_31;
    SystemMetrics = GetSystemMetrics(11);
    v9 = GetSystemMetrics(11);
    hBalloonIcon = lpData->hBalloonIcon;
    v11 = v9;
    piconinfo.fIcon = 1;
    memset(&piconinfo.xHotspot, 0, 28);
    memset(pv, 0, sizeof(pv));
    if ( !hBalloonIcon )
    {
      hIcon = lpData->hIcon;
      if ( !hIcon )
        goto LABEL_31;
      if ( !GetIconInfo(hIcon, &piconinfo) )
      {
        v15 = 0;
        goto LABEL_30;
      }
      if ( GetObjectW(piconinfo.hbmColor, 32, pv)
        && (lpData->dwInfoFlags & 0x20) != 0
        && (SDWORD1(pv[0]) < 32 || SDWORD2(pv[0]) < 32) )
      {
        v5 = 0;
      }
      goto LABEL_26;
    }
    if ( !GetIconInfo(hBalloonIcon, &piconinfo) )
    {
      SetLastError(0);
      goto LABEL_27;
    }
    if ( GetObjectW(piconinfo.hbmColor, 32, pv) )
    {
      v12 = GetSystemMetrics(49);
      v13 = GetSystemMetrics(50);
      if ( (lpData->dwInfoFlags & 0x20) != 0 )
      {
        if ( SDWORD1(pv[0]) < SystemMetrics || SDWORD2(pv[0]) < v11 )
          goto LABEL_14;
      }
      else if ( *(_QWORD *)((char *)pv + 4) != __PAIR64__(v13, v12) )
      {
LABEL_14:
        v5 = 0;
        goto LABEL_26;
      }
      v5 = 1;
    }
LABEL_26:
    DeleteObject(piconinfo.hbmColor);
    DeleteObject(piconinfo.hbmMask);
LABEL_27:
    if ( !v5 )
    {
      v15 = 1462;
LABEL_30:
      SetLastError(v15);
    }
LABEL_31:
    v16 = 511;
    goto LABEL_37;
  }
  if ( cbSize == 968 )
  {
    v16 = 63;
    goto LABEL_38;
  }
  if ( cbSize == 952 )
  {
    v16 = 31;
    goto LABEL_38;
  }
  cbSize = 168;
  v16 = 7;
LABEL_37:
  if ( !v5 )
    goto LABEL_81;
LABEL_38:
  memset_0(v49, 0, 0x5CCuLL);
  guidItem = lpData->guidItem;
  v49[3] = lpData->hWnd;
  v49[4] = lpData->uID;
  v18 = 128LL;
  uFlags = lpData->uFlags;
  message = lpData->uCallbackMessage;
  v52 = (int)lpData->hIcon;
  dwState = lpData->dwState;
  dwStateMask = lpData->dwStateMask;
  uTimeout = lpData->uTimeout;
  dwInfoFlags = lpData->dwInfoFlags;
  v70 = (int)lpData->hBalloonIcon;
  if ( v16 != 7 )
    v18 = 256LL;
  v69 = guidItem;
  memcpy_0(v53, lpData->szTip, v18);
  szInfo = lpData->szInfo;
  v20 = &v57;
  v21 = 4LL;
  do
  {
    v22 = *((_OWORD *)szInfo + 1);
    *(_OWORD *)v20 = *(_OWORD *)szInfo;
    v23 = *((_OWORD *)szInfo + 2);
    *((_OWORD *)v20 + 1) = v22;
    v24 = *((_OWORD *)szInfo + 3);
    *((_OWORD *)v20 + 2) = v23;
    v25 = *((_OWORD *)szInfo + 4);
    *((_OWORD *)v20 + 3) = v24;
    v26 = *((_OWORD *)szInfo + 5);
    *((_OWORD *)v20 + 4) = v25;
    v27 = *((_OWORD *)szInfo + 6);
    *((_OWORD *)v20 + 5) = v26;
    v28 = *((_OWORD *)szInfo + 7);
    szInfo += 64;
    *((_OWORD *)v20 + 6) = v27;
    v20 += 128;
    *((_OWORD *)v20 - 1) = v28;
    --v21;
  }
  while ( v21 );
  v29 = *(_OWORD *)lpData->szInfoTitle;
  v30 = *(_OWORD *)&lpData->szInfoTitle[8];
  v31 = v16 & uFlags;
  v49[2] = 956;
  uFlags = v31;
  v60 = v29;
  v32 = *(_OWORD *)&lpData->szInfoTitle[16];
  v61 = v30;
  v33 = *(_OWORD *)&lpData->szInfoTitle[24];
  v62 = v32;
  v34 = *(_OWORD *)&lpData->szInfoTitle[32];
  v63 = v33;
  v35 = *(_OWORD *)&lpData->szInfoTitle[40];
  v64 = v34;
  v36 = *(_OWORD *)&lpData->szInfoTitle[48];
  v65 = v35;
  v37 = *(_OWORD *)&lpData->szInfoTitle[56];
  v66 = v36;
  v67 = v37;
  if ( (v31 & 4) != 0 )
    v54 = 0;
  if ( ((cbSize - 952) & 0xFFFFFFE7) == 0 && (v31 & 0x10) != 0 )
  {
    v58 = 0;
    HIWORD(v67) = 0;
  }
  if ( dwMessage == 3 )
  {
    dwProcessId = 0;
    GetWindowThreadProcessId(WindowW, &dwProcessId);
    AllowSetForegroundWindow(dwProcessId);
  }
  if ( ::message == -1 )
    ::message = RegisterWindowMessageW(L"TaskbarCreated");
  if ( !dwMessage )
    SetFullExePath(lpData->hWnd, v71);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_NTUSER_Compartment_MsgFilter>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_NTUSER_Compartment_MsgFilter>::GetImpl'::`2'::impl) )
  {
    if ( dwMessage <= 1 && (uFlags & 1) != 0 )
    {
      hWnd = lpData->hWnd;
      if ( hWnd )
      {
        v39 = 5;
LABEL_58:
        ChangeWindowMessageFilterEx(hWnd, message, v39, 0LL);
        v40 = v39;
LABEL_71:
        ChangeWindowMessageFilterEx(lpData->hWnd, ::message, v40, 0LL);
        goto LABEL_72;
      }
    }
    if ( dwMessage == 2 && (uFlags & 1) != 0 )
    {
      hWnd = lpData->hWnd;
      if ( hWnd )
      {
        v39 = 10;
        goto LABEL_58;
      }
    }
  }
  else
  {
    if ( dwMessage <= 1 && (uFlags & 1) != 0 )
    {
      v41 = lpData->hWnd;
      if ( v41 )
      {
        ChangeWindowMessageFilterEx(v41, message, 1u, 0LL);
        v40 = 1;
        goto LABEL_71;
      }
    }
    if ( dwMessage == 2 && (uFlags & 1) != 0 )
    {
      v42 = lpData->hWnd;
      if ( v42 )
      {
        ChangeWindowMessageFilterEx(v42, message, 2u, 0LL);
        v40 = 2;
        goto LABEL_71;
      }
    }
  }
LABEL_72:
  v43 = lpData->hWnd;
  piconinfo.hbmMask = (HBITMAP)v49;
  v49[0] = 880096291;
  v49[1] = dwMessage;
  dwResult = 0LL;
  *(_QWORD *)&piconinfo.yHotspot = 1484LL;
  *(_QWORD *)&piconinfo.fIcon = 1LL;
  if ( SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v43, (LPARAM)&piconinfo, 0xBu, 0x1B58u, &dwResult) )
  {
    if ( dwResult == 1 )
    {
      v5 = 1;
      v44 = 0;
    }
    else
    {
      v5 = 0;
      v44 = -2147467259;
    }
    SetLastError(v44);
    if ( v5 )
      return v5;
  }
  else
  {
    if ( !GetLastError() )
      SetLastError(0x5B4u);
    v5 = 0;
  }
LABEL_81:
  if ( !GetLastError() )
    SetLastError(0x80004005);
  return v5;
}
