/*
 * XREFs of ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     xxxAddShadow
 * Callees:
 *     ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     GetRedirectionFlags
 *     GreGetSpriteAttributes
 *     UserSetLastError
 *     zzzUpdateLayeredWindow
 */

_BOOL8 __fastcall zzzApplyShadow(struct tagWND *a1, struct tagWND *a2)
{
  __int64 v2; // rax
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  HDC CompatibleDC; // rax
  __int64 v8; // rsi
  __int64 WindowShadow; // r14
  __int64 v10; // rdx
  LONG v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // rax
  BOOL v14; // ebx
  int v16; // eax
  Gre::Base *v17; // rdi
  int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  struct tagPOINT v22; // [rsp+50h] [rbp-28h] BYREF
  __int64 v23; // [rsp+58h] [rbp-20h] BYREF
  struct tagSIZE v24; // [rsp+60h] [rbp-18h] BYREF
  struct _BLENDFUNCTION v25; // [rsp+B0h] [rbp+38h] BYREF
  struct _BLENDFUNCTION v26; // [rsp+B8h] [rbp+40h] BYREF
  unsigned int v27; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v28; // [rsp+C8h] [rbp+50h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  v23 = 0LL;
  v5 = *((_QWORD *)a2 + 5);
  LODWORD(v2) = *(_DWORD *)(v2 + 288);
  v27 = 0;
  *(_DWORD *)(v5 + 288) = v2;
  UserSessionState = W32GetUserSessionState(a1);
  CompatibleDC = (HDC)GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 64LL));
  v8 = (__int64)CompatibleDC;
  if ( CompatibleDC )
  {
    WindowShadow = GenerateWindowShadow(a1, CompatibleDC);
    if ( WindowShadow )
    {
      v10 = *((_QWORD *)a1 + 5);
      v11 = *(_DWORD *)(v10 + 88);
      v22.x = v11;
      v22.y = *(_DWORD *)(v10 + 92);
      v24.cx = *(_DWORD *)(v10 + 96) - *(_DWORD *)(v10 + 88) + 5;
      v24.cy = *(_DWORD *)(v10 + 100) - *(_DWORD *)(v10 + 92) + 5;
      if ( (*(_BYTE *)(v10 + 26) & 0x40) != 0 )
      {
        v22.x = v11 - 5;
      }
      *(_WORD *)&v25.BlendOp = 0;
      v25.AlphaFormat = 1;
      if ( (*(_BYTE *)(v10 + 26) & 8) != 0 )
      {
        if ( (GetRedirectionFlags((__int64)a1) & 1) != 0 )
        {
          v26 = 0;
          v16 = IsWindowDesktopComposed((__int64)a1);
          v17 = *(Gre::Base **)a1;
          v18 = v16;
          v20 = W32GetUserSessionState(v19);
          if ( (unsigned int)GreGetSpriteAttributes(
                               *(Gre::Base **)(*(_QWORD *)(v20 + 44480) + 48LL),
                               v17,
                               v21,
                               &v28,
                               &v26,
                               &v27,
                               v18) )
          {
            v25.SourceConstantAlpha = v26.SourceConstantAlpha;
            if ( (v27 & 2) != 0 )
            {
              goto LABEL_8;
            }
          }
        }
      }
      else
      {
        UserSetLastError(87);
      }
      v25.SourceConstantAlpha = -1;
LABEL_8:
      v13 = W32GetUserSessionState(v12);
      ++*(_DWORD *)(v13 + 58088);
      v14 = (int)zzzUpdateLayeredWindow(a2, 0LL, &v22, &v24, v8, (struct tagPOINT *)&v23, 0, &v25, 2, 0LL) >= 0;
      GreDeleteDC(v8);
      GreDeleteObject(WindowShadow);
      zzzEndDeferWinEventNotify();
      return v14;
    }
    GreDeleteDC(v8);
  }
  return 0LL;
}
