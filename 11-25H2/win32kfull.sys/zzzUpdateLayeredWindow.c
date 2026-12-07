/*
 * XREFs of zzzUpdateLayeredWindow
 * Callers:
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 *     ?zzzUpdateFade@@YAXPEAUtagPOINT@@PEAUtagSIZE@@PEAUHDC__@@0PEAU_BLENDFUNCTION@@@Z
 *     NtUserUpdateLayeredWindow
 *     xxxSetLayeredWindow
 *     zzzMoveShadow
 *     zzzUpdateShadowAlpha
 * Callees:
 *     ?RestoreOldRedirectionBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@@Z
 *     ?UpdateWindowRects@@YAXPEAUtagWND@@PEBUtagPOINT@@PEBUtagSIZE@@PEAH3@Z
 *     DeleteOrSetRedirectionBitmap
 *     DirtyVisRgnTrackers
 *     DwmChildRectChange
 *     GetRedirectionBitmap
 *     GetRedirectionFlags
 *     GreClientRgnUpdated
 *     GreUpdateSpriteVisRgn
 *     InvalidateGDIWindows
 *     OffsetChildren
 *     RecreateRedirectionBitmap
 *     UnsetRedirectedWindow
 *     UpdateSprite
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxWindowEvent
 */

__int64 __fastcall zzzUpdateLayeredWindow(
        struct tagWND *a1,
        __int64 a2,
        const struct tagPOINT *a3,
        const struct tagSIZE *a4,
        __int64 a5,
        struct tagPOINT *a6,
        unsigned int a7,
        struct _BLENDFUNCTION *a8,
        unsigned int a9,
        struct tagRECT *a10)
{
  __int64 v10; // rax
  Gre::Base *v11; // rdi
  __int128 v15; // xmm1
  char v16; // si
  __int64 v17; // rcx
  __int64 v18; // rdx
  char RedirectionFlags; // al
  _DWORD *v20; // rdx
  unsigned int v21; // r15d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // r14d
  __int64 v28; // r12
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rcx
  int updated; // r12d
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // edi
  bool v39; // cl
  __int64 v40; // rcx
  char v41; // r14
  __int64 UserSessionState; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  int v49; // eax
  int v50; // [rsp+68h] [rbp-39h] BYREF
  __int64 v51; // [rsp+70h] [rbp-31h] BYREF
  __int64 RedirectionBitmap; // [rsp+78h] [rbp-29h]
  __int128 v53; // [rsp+80h] [rbp-21h]
  __int128 v54; // [rsp+90h] [rbp-11h]
  int v55; // [rsp+E8h] [rbp+47h] BYREF
  __int64 v56; // [rsp+F0h] [rbp+4Fh]
  struct tagPOINT *v57; // [rsp+F8h] [rbp+57h]
  struct tagSIZE *v58; // [rsp+100h] [rbp+5Fh]

  v58 = (struct tagSIZE *)a4;
  v57 = (struct tagPOINT *)a3;
  v56 = a2;
  v10 = *((_QWORD *)a1 + 5);
  v11 = 0LL;
  v55 = 0;
  v50 = 0;
  v51 = 0LL;
  v15 = *(_OWORD *)(v10 + 104);
  v53 = *(_OWORD *)(v10 + 88);
  v54 = v15;
  W32GetUserSessionState(a1, a2);
  v16 = 1;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) && (*((_DWORD *)a1 + 95) & 0x8000) != 0 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 0x20) != 0 )
    {
      UnsetRedirectedWindow(a1, 1LL);
    }
    *((_DWORD *)a1 + 95) &= ~0x8000u;
  }
  v17 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v17 + 26) & 8) == 0 )
  {
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v17 + 232) & 2) != 0 )
  {
    return 3221225485LL;
  }
  RedirectionBitmap = GetRedirectionBitmap((__int64)a1);
  RedirectionFlags = GetRedirectionFlags((__int64)a1, v18);
  if ( RedirectionBitmap )
  {
    if ( (RedirectionFlags & 8) == 0 )
    {
      return 3221225485LL;
    }
  }
  v21 = a9;
  if ( (a9 & 8) != 0 || (*((_DWORD *)a1 + 96) & 0x10) != 0 )
  {
    v39 = 0;
    if ( a4 )
    {
      v20 = (_DWORD *)*((_QWORD *)a1 + 5);
      if ( a4->cx != v20[24] - v20[22] || a4->cy != v20[25] - v20[23] )
      {
        v39 = 1;
      }
    }
    if ( (a9 & 8) != 0 )
    {
      if ( v39 )
      {
        UserSetLastError(1462);
        return 2151546881LL;
      }
      v21 = a9 & 0xFFFFFFF7;
    }
    if ( (*((_DWORD *)a1 + 96) & 0x10) != 0 )
    {
      if ( v39 || a3 && ((v40 = *((_QWORD *)a1 + 5), a3->x != *(_DWORD *)(v40 + 88)) || a3->y != *(_DWORD *)(v40 + 92)) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v16 = 0;
        }
        v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v16,
            v41,
            *(void **)(UserSessionState + 56744),
            3u,
            4u,
            0xAu,
            (GUID *)&WPP_7dd6a36855b23e6d2adce4af4b853074_Traceguids,
            a1);
        }
        return 3221225485LL;
      }
    }
  }
  UpdateWindowRects(a1, a3, a4, &v55, &v50);
  if ( RedirectionBitmap )
  {
    if ( v55 )
    {
      v49 = RecreateRedirectionBitmap(a1, 0, 0, 0, 0, (Gre::Base **)&v51);
      v11 = (Gre::Base *)v51;
      updated = v49;
      if ( v49 < 0 )
      {
        goto LABEL_53;
      }
    }
  }
  v24 = W32GetUserSessionState(v23, v22);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v24 + 44480) + 48LL));
  v27 = v50;
  if ( v55 || v50 )
  {
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      DwmChildRectChange(a1);
      DirtyVisRgnTrackers(a1, v45);
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v44, v43) + 44464) )
    {
      InvalidateGDIWindows(a1, v46);
      GreClientRgnUpdated((Gre::Base *)1);
    }
    v48 = W32GetUserSessionState(v47, v46);
    GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(v48 + 44480) + 48LL), 0);
  }
  v28 = a5;
  if ( a5 )
  {
    v21 |= 0x20000000u;
  }
  v29 = W32GetUserSessionState(v26, v25);
  updated = UpdateSprite(*(HDEV *)(*(_QWORD *)(v29 + 44480) + 48LL), a1, v30, v56, v57, v58, v28, a6, a7, a8, v21, a10);
  if ( updated >= 0 && v27 )
  {
    OffsetChildren(
      a1,
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 88LL) - v53,
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL) - DWORD1(v53),
      0LL);
  }
  v34 = W32GetUserSessionState(v32, v31);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v34 + 44480) + 48LL));
  if ( updated < 0 )
  {
LABEL_53:
    *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL) = v53;
    *(_OWORD *)(*((_QWORD *)a1 + 5) + 104LL) = v54;
    if ( v11 && !(unsigned int)RestoreOldRedirectionBitmap((void **)a1, v11) )
    {
      DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v11, 1);
    }
  }
  else
  {
    if ( v11 )
    {
      DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v11, 1);
    }
    if ( v55 || v27 )
    {
      GenerateMouseMove(0LL, 0LL);
    }
    if ( (v21 & 0x20) == 0 || v55 || v27 )
    {
      v37 = 3;
      if ( !*(_DWORD *)(W32GetUserSessionState(v36, v35) + 58088) )
      {
        v37 = 1;
      }
      xxxWindowEvent(0x800Bu, a1, 0, 0, v37);
    }
  }
  return (unsigned int)updated;
}
