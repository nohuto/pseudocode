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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // ecx
  unsigned int v20; // eax
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v26; // rcx
  _DWORD *v27; // rax
  HDC v28; // rdx
  __int64 v29; // rcx
  _DWORD *v30; // rsi
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  _QWORD *i; // r9
  __int64 DisplayDC; // rax

  v6 = 0;
  v7 = PtiCurrent();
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
  UserSessionState = W32GetUserSessionState(v13, v12);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v17 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v15) + 44480) + 112LL);
  while ( v17 )
  {
    v18 = *(_QWORD *)(v17 + 40);
    v17 = *(_QWORD *)(v17 + 56);
    v19 = *(_DWORD *)(v18 + 24);
    v20 = v6 + 1;
    if ( (v19 & 1) == 0 )
    {
      v20 = v6;
    }
    v6 = v20;
  }
  v21 = 1544LL * v6;
  if ( v21 > 0xFFFFFFFF || (v26 = (unsigned int)(v21 + 1544), (unsigned int)v26 < 0x608) )
  {
    _ReleaseDC(v9, 0LL);
    v24 = W32GetUserSessionState(v23, v22);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v24 + 44480) + 48LL));
    return 3221225621LL;
  }
  v27 = (_DWORD *)Win32AllocPoolZInit(v26, 1835231559LL);
  v30 = v27;
  if ( !v27 )
  {
    _ReleaseDC(v9, v28);
    v33 = W32GetUserSessionState(v32, v31);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v33 + 44480) + 48LL));
    return 3221225495LL;
  }
  *v27 = v6;
  if ( !IsRemoteConnection(v29, (__int64)v28) )
  {
    v35 = *(_QWORD *)(W32GetUserSessionState(v35, v34) + 44480);
    for ( i = *(_QWORD **)(v35 + 112); i; i = (_QWORD *)i[7] )
    {
      v35 = *(unsigned int *)(i[5] + 24LL);
      if ( (v35 & 1) != 0 )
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
  *a2 = v30;
  v36 = W32GetUserSessionState(v35, v34);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v36 + 44480) + 48LL));
  return 0LL;
}
