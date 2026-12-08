/*
 * XREFs of RecreateRedirectionBitmap
 * Callers:
 *     ?RecreateRedirectionBitmapIfAdapterChanged@@YAXPEAUtagWND@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     NtUserHwndQueryRedirectionInfo
 *     UpdateWindowMonitor
 *     UserRecreateRedirectionBitmap
 *     xxxCreateWindowEx
 *     zzzUpdateLayeredWindow
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     __security_check_cookie
 *     ChangeRedirectionParentInDCEs
 *     CreateOrGetRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 *     GetRedirectionBitmap
 *     GetRedirectionFlags
 *     GreAdjustSpriteDirtyAccum
 *     GreExtGetObjectW
 *     GreIsDeviceDependentBitmap
 *     GreNotifyDirtySprite
 *     HintSpriteShape
 *     IsDesktopWindow
 */

__int64 __fastcall RecreateRedirectionBitmap(struct tagWND *a1, LONG a2, int a3, int a4, int a5, Gre::Base **a6)
{
  int v8; // eax
  int v9; // r12d
  __int64 v10; // rcx
  Gre::Base *RedirectionBitmap; // rsi
  int v12; // eax
  Gre::Base *v13; // r14
  unsigned int v14; // r13d
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 UserSessionState; // rax
  bool v19; // zf
  LONG x; // r12d
  __int64 v21; // rcx
  Gre::Base *v22; // rbx
  LONG v23; // eax
  __int64 v24; // rax
  __int64 v25; // r9
  struct _POINTL v27; // [rsp+40h] [rbp-69h] BYREF
  int v28; // [rsp+48h] [rbp-61h]
  int v29; // [rsp+4Ch] [rbp-5Dh]
  int v30; // [rsp+50h] [rbp-59h]
  struct _POINTL v31; // [rsp+58h] [rbp-51h] BYREF
  struct tagBITMAP v32; // [rsp+60h] [rbp-49h] BYREF
  struct tagBITMAP v33; // [rsp+80h] [rbp-29h] BYREF
  struct _RECTL v34; // [rsp+A0h] [rbp-9h] BYREF

  v29 = a3;
  v27.x = a2;
  v31 = 0LL;
  memset(&v33, 0, sizeof(v33));
  memset(&v32, 0, sizeof(v32));
  LOBYTE(v8) = IsDesktopWindow((__int64)a1);
  v9 = v8;
  v28 = 0;
  v30 = 0;
  RedirectionBitmap = (Gre::Base *)GetRedirectionBitmap(v10);
  if ( (unsigned int)GreIsDeviceDependentBitmap((__int64)RedirectionBitmap) && a4 && !v9 )
  {
    if ( a6 )
    {
      *a6 = 0LL;
    }
    return 0LL;
  }
  v12 = CreateOrGetRedirectionBitmap(a1, 1, a5, (__int64 *)&v31);
  v13 = (Gre::Base *)v31;
  v14 = v12;
  if ( v12 >= 0 )
  {
    if ( (unsigned int)SetRedirectionBitmap((void **)a1, *(Gre::Base **)&v31, 0) )
    {
      goto LABEL_4;
    }
    DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v13, 1);
    v14 = -1073741801;
  }
  SetRedirectionBitmap((void **)a1, 0LL, 0);
  v30 = 1;
LABEL_4:
  if ( v13 && !v9 )
  {
    if ( RedirectionBitmap )
    {
      GreExtGetObjectW(RedirectionBitmap, 32LL, (__int64)&v33);
      v28 = 1;
    }
    GreExtGetObjectW(v13, 32LL, (__int64)&v32);
  }
  if ( (GetRedirectionFlags((__int64)a1) & 1) != 0
    && (v16 = W32GetUserSessionState(v15),
        HintSpriteShape(*(HDEV *)(*(_QWORD *)(v16 + 44480) + 48LL), a1, 0LL, v9 == 0 ? 2 : 0),
        v13) )
  {
    UserSessionState = W32GetUserSessionState(v17);
    HintSpriteShape(*(HDEV *)(*(_QWORD *)(UserSessionState + 44480) + 48LL), a1, (__int64)v13, v9 == 0 ? 2 : 0);
    v19 = v9 == 0;
    x = v27.x;
    if ( v19 )
    {
      v21 = *((_QWORD *)a1 + 5);
      v22 = *(Gre::Base **)a1;
      v31.x = *(_DWORD *)(v21 + 88);
      v23 = *(_DWORD *)(v21 + 92);
      v34.left = 0;
      v34.top = 0;
      v31.y = v23;
      v34.right = v32.bmWidth;
      v34.bottom = v32.bmHeight;
      v27.x = -v27.x;
      v27.y = -v29;
      v24 = W32GetUserSessionState(v21);
      GreAdjustSpriteDirtyAccum(*(Gre::Base **)(*(_QWORD *)(v24 + 44480) + 48LL), (HWND)v22, &v34, v25, &v27, &v31);
    }
  }
  else
  {
    x = v27.x;
  }
  if ( v28 )
  {
    BltOldRedirectionBitsToNewBitmap(a1, (__int64)RedirectionBitmap, (__int64)v13, &v33, &v32, x, v29);
    GreNotifyDirtySprite(*(Gre::Base **)a1);
  }
  ChangeRedirectionParentInDCEs((__int64)a1, v30);
  if ( a6 )
  {
    *a6 = RedirectionBitmap;
  }
  else if ( RedirectionBitmap )
  {
    DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)RedirectionBitmap, 1);
  }
  return v14;
}
