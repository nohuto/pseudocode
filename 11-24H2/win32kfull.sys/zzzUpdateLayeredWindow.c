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
        int a9,
        struct tagRECT *a10)
{
  __int64 v10; // rax
  Gre::Base *v11; // rdi
  __int128 v15; // xmm1
  char v16; // si
  __int64 v17; // rcx
  char RedirectionFlags; // al
  unsigned int v19; // r15d
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // r14d
  __int64 v24; // r12
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rcx
  int updated; // r12d
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // edi
  _DWORD *v33; // rdx
  bool v34; // cl
  __int64 v35; // rcx
  char v36; // r14
  __int64 UserSessionState; // rax
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  int v42; // eax
  int v43; // [rsp+68h] [rbp-39h] BYREF
  __int64 v44; // [rsp+70h] [rbp-31h] BYREF
  __int64 RedirectionBitmap; // [rsp+78h] [rbp-29h]
  __int128 v46; // [rsp+80h] [rbp-21h]
  __int128 v47; // [rsp+90h] [rbp-11h]
  int v48; // [rsp+E8h] [rbp+47h] BYREF
  __int64 v49; // [rsp+F0h] [rbp+4Fh]
  struct tagPOINT *v50; // [rsp+F8h] [rbp+57h]
  struct tagSIZE *v51; // [rsp+100h] [rbp+5Fh]

  v51 = (struct tagSIZE *)a4;
  v50 = (struct tagPOINT *)a3;
  v49 = a2;
  v10 = *((_QWORD *)a1 + 5);
  v11 = 0LL;
  v48 = 0;
  v43 = 0;
  v44 = 0LL;
  v15 = *(_OWORD *)(v10 + 104);
  v46 = *(_OWORD *)(v10 + 88);
  v47 = v15;
  W32GetUserSessionState(a1);
  v16 = 1;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) && (*((_DWORD *)a1 + 95) & 0x8000) != 0 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 0x20) != 0 )
    {
      UnsetRedirectedWindow(a1, 1);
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
  RedirectionFlags = GetRedirectionFlags((__int64)a1);
  if ( RedirectionBitmap )
  {
    if ( (RedirectionFlags & 8) == 0 )
    {
      return 3221225485LL;
    }
  }
  v19 = a9;
  if ( (a9 & 8) != 0 || (*((_DWORD *)a1 + 96) & 0x10) != 0 )
  {
    v34 = 0;
    if ( a4 )
    {
      v33 = (_DWORD *)*((_QWORD *)a1 + 5);
      if ( a4->cx != v33[24] - v33[22] || a4->cy != v33[25] - v33[23] )
      {
        v34 = 1;
      }
    }
    if ( (a9 & 8) != 0 )
    {
      if ( v34 )
      {
        UserSetLastError(1462);
        return 2151546881LL;
      }
      v19 = a9 & 0xFFFFFFF7;
    }
    if ( (*((_DWORD *)a1 + 96) & 0x10) != 0 )
    {
      if ( v34 || a3 && ((v35 = *((_QWORD *)a1 + 5), a3->x != *(_DWORD *)(v35 + 88)) || a3->y != *(_DWORD *)(v35 + 92)) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v16 = 0;
        }
        v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v16,
            v36,
            *(void **)(UserSessionState + 56744),
            3u,
            4u,
            0xAu,
            (GUID *)&WPP_fd8321b9ed5a390993dfbf6a71a88632_Traceguids,
            a1);
        }
        return 3221225485LL;
      }
    }
  }
  UpdateWindowRects(a1, a3, a4, &v48, &v43);
  if ( RedirectionBitmap )
  {
    if ( v48 )
    {
      v42 = RecreateRedirectionBitmap(a1, 0, 0, 0, 0, (Gre::Base **)&v44);
      v11 = (Gre::Base *)v44;
      updated = v42;
      if ( v42 < 0 )
      {
        goto LABEL_53;
      }
    }
  }
  v21 = W32GetUserSessionState(v20);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v21 + 44480) + 48LL));
  v23 = v43;
  if ( v48 || v43 )
  {
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      DwmChildRectChange(a1);
      DirtyVisRgnTrackers(a1, v39);
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v38) + 44464) )
    {
      InvalidateGDIWindows(a1);
      GreClientRgnUpdated((Gre::Base *)1);
    }
    v41 = W32GetUserSessionState(v40);
    GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(v41 + 44480) + 48LL), 0);
  }
  v24 = a5;
  if ( a5 )
  {
    v19 |= 0x20000000u;
  }
  v25 = W32GetUserSessionState(v22);
  updated = UpdateSprite(*(HDEV *)(*(_QWORD *)(v25 + 44480) + 48LL), a1, v26, v49, v50, v51, v24, a6, a7, a8, v19, a10);
  if ( updated >= 0 && v23 )
  {
    OffsetChildren(
      a1,
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 88LL) - v46,
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL) - DWORD1(v46),
      0LL);
  }
  v29 = W32GetUserSessionState(v27);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v29 + 44480) + 48LL));
  if ( updated < 0 )
  {
LABEL_53:
    *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL) = v46;
    *(_OWORD *)(*((_QWORD *)a1 + 5) + 104LL) = v47;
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
    if ( v48 || v23 )
    {
      GenerateMouseMove(0LL);
    }
    if ( (v19 & 0x20) == 0 || v48 || v23 )
    {
      v31 = 3;
      if ( !*(_DWORD *)(W32GetUserSessionState(v30) + 58088) )
      {
        v31 = 1;
      }
      xxxWindowEvent(0x800Bu, a1, 0, 0, v31);
    }
  }
  return (unsigned int)updated;
}
