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
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 UserSessionState; // rax
  __int64 v22; // rdx
  bool v23; // zf
  LONG x; // r12d
  __int64 v25; // rcx
  Gre::Base *v26; // rbx
  LONG v27; // eax
  __int64 v28; // rax
  __int64 v29; // r9
  struct _POINTL v31; // [rsp+40h] [rbp-69h] BYREF
  int v32; // [rsp+48h] [rbp-61h]
  int v33; // [rsp+4Ch] [rbp-5Dh]
  unsigned int v34; // [rsp+50h] [rbp-59h]
  struct _POINTL v35; // [rsp+58h] [rbp-51h] BYREF
  struct tagBITMAP v36; // [rsp+60h] [rbp-49h] BYREF
  struct tagBITMAP v37; // [rsp+80h] [rbp-29h] BYREF
  struct _RECTL v38; // [rsp+A0h] [rbp-9h] BYREF

  v33 = a3;
  v31.x = a2;
  v35 = 0LL;
  memset(&v37, 0, sizeof(v37));
  memset(&v36, 0, sizeof(v36));
  LOBYTE(v8) = IsDesktopWindow((__int64)a1);
  v9 = v8;
  v32 = 0;
  v34 = 0;
  RedirectionBitmap = (Gre::Base *)GetRedirectionBitmap(v10);
  if ( (unsigned int)GreIsDeviceDependentBitmap((__int64)RedirectionBitmap) && a4 && !v9 )
  {
    if ( a6 )
    {
      *a6 = 0LL;
    }
    return 0LL;
  }
  v12 = CreateOrGetRedirectionBitmap(a1, 1, a5, (__int64 *)&v35);
  v13 = (Gre::Base *)v35;
  v14 = v12;
  if ( v12 >= 0 )
  {
    if ( (unsigned int)SetRedirectionBitmap((void **)a1, *(Gre::Base **)&v35, 0) )
    {
      goto LABEL_4;
    }
    DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v13, 1);
    v14 = -1073741801;
  }
  SetRedirectionBitmap((void **)a1, 0LL, 0);
  v34 = 1;
LABEL_4:
  if ( v13 && !v9 )
  {
    if ( RedirectionBitmap )
    {
      GreExtGetObjectW(RedirectionBitmap, 32LL, (__int64)&v37);
      v32 = 1;
    }
    GreExtGetObjectW(v13, 32LL, (__int64)&v36);
  }
  if ( (GetRedirectionFlags((__int64)a1, v15) & 1) != 0
    && (v18 = W32GetUserSessionState(v17, v16),
        HintSpriteShape(*(HDEV *)(*(_QWORD *)(v18 + 44480) + 48LL), a1, 0LL, v9 == 0 ? 2 : 0),
        v13) )
  {
    UserSessionState = W32GetUserSessionState(v20, v19);
    HintSpriteShape(*(HDEV *)(*(_QWORD *)(UserSessionState + 44480) + 48LL), a1, (__int64)v13, v9 == 0 ? 2 : 0);
    v23 = v9 == 0;
    x = v31.x;
    if ( v23 )
    {
      v25 = *((_QWORD *)a1 + 5);
      v26 = *(Gre::Base **)a1;
      v35.x = *(_DWORD *)(v25 + 88);
      v27 = *(_DWORD *)(v25 + 92);
      v38.left = 0;
      v38.top = 0;
      v35.y = v27;
      v38.right = v36.bmWidth;
      v38.bottom = v36.bmHeight;
      v31.x = -v31.x;
      v31.y = -v33;
      v28 = W32GetUserSessionState(v25, v22);
      GreAdjustSpriteDirtyAccum(*(Gre::Base **)(*(_QWORD *)(v28 + 44480) + 48LL), (HWND)v26, &v38, v29, &v31, &v35);
    }
  }
  else
  {
    x = v31.x;
  }
  if ( v32 )
  {
    BltOldRedirectionBitsToNewBitmap(a1, (__int64)RedirectionBitmap, (__int64)v13, &v37, &v36, x, v33);
    GreNotifyDirtySprite(*(Gre::Base **)a1);
  }
  ChangeRedirectionParentInDCEs((__int64)a1, v34);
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
