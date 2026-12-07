/*
 * XREFs of PrepareGammaRampData
 * Callers:
 *     xxxSwitchDesktopWithFade
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsRemoteConnection
 */

__int64 __fastcall PrepareGammaRampData(unsigned int *a1, _QWORD *a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  struct tagTHREADINFO *v7; // rax
  HDC DCEx; // rax
  HWND v9; // rdi
  unsigned int DeviceCaps; // eax
  HDC v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // ecx
  unsigned int v18; // eax
  unsigned __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v23; // rcx
  _DWORD *v24; // rax
  HDC v25; // rdx
  __int64 v26; // rcx
  _DWORD *v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  _QWORD *i; // r9
  __int64 DisplayDC; // rax

  v6 = 0;
  v7 = PtiCurrent((__int64)a1, (__int64)a2);
  DCEx = _GetDCEx(*(HWND *)(*(_QWORD *)(*((_QWORD *)v7 + 62) + 8LL) + 24LL), 0LL, 0x800003u);
  v9 = (HWND)DCEx;
  if ( !DCEx )
  {
    return 3221225495LL;
  }
  DeviceCaps = GreGetDeviceCaps((__int64)DCEx, 116LL);
  *a1 = DeviceCaps;
  if ( DeviceCaps < 0x3C )
  {
    *a1 = 60;
  }
  _ReleaseDC(v9, v11);
  UserSessionState = W32GetUserSessionState(v12);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v15 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v14) + 44480) + 112LL);
  while ( v15 )
  {
    v16 = *(_QWORD *)(v15 + 40);
    v15 = *(_QWORD *)(v15 + 56);
    v17 = *(_DWORD *)(v16 + 24);
    v18 = v6 + 1;
    if ( (v17 & 1) == 0 )
    {
      v18 = v6;
    }
    v6 = v18;
  }
  v19 = 1544LL * v6;
  if ( v19 > 0xFFFFFFFF || (v23 = (unsigned int)(v19 + 1544), (unsigned int)v23 < 0x608) )
  {
    _ReleaseDC(v9, 0LL);
    v21 = W32GetUserSessionState(v20);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v21 + 44480) + 48LL));
    return 3221225621LL;
  }
  v24 = (_DWORD *)Win32AllocPoolZInit(v23, 1835231559LL);
  v27 = v24;
  if ( !v24 )
  {
    _ReleaseDC(v9, v25);
    v29 = W32GetUserSessionState(v28);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v29 + 44480) + 48LL));
    return 3221225495LL;
  }
  *v24 = v6;
  if ( !IsRemoteConnection(v26) )
  {
    v30 = *(_QWORD *)(W32GetUserSessionState(v30) + 44480);
    for ( i = *(_QWORD **)(v30 + 112); i; i = (_QWORD *)i[7] )
    {
      v30 = *(unsigned int *)(i[5] + 24LL);
      if ( (v30 & 1) != 0 )
      {
        DisplayDC = GreCreateDisplayDC(i[10], 0LL, 2LL);
        if ( DisplayDC )
        {
          GreDeleteDC(DisplayDC);
        }
        break;
      }
    }
  }
  *a3 = 0;
  *a2 = v27;
  v31 = W32GetUserSessionState(v30);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v31 + 44480) + 48LL));
  return 0LL;
}
