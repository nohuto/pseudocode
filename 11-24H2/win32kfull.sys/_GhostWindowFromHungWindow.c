/*
 * XREFs of ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 * Callers:
 *     ?GetVisRgn@@YA_NPEAUtagWND@@KPEAUHRGN__@@@Z
 *     ?UpdateTrackerRegion@CVisRgnTrackerProp@@AEAAXKI@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     DWP_GetEnabledPopup
 *     GreUpdateSpriteVisRgn
 *     NtUserGhostWindowFromHungWindow
 *     UserVisrgnFromHwnd
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     __security_check_cookie
 *     IsWindowBeingDestroyed
 */

struct tagWND *__fastcall _GhostWindowFromHungWindow(const struct tagWND *a1)
{
  __int16 v2; // bx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // edi
  tagObjLock **v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 Prop; // rdi
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r14
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // edi
  tagObjLock **v29; // rbx
  __int64 v31; // rsi
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 *v38; // r14
  __int128 v39; // [rsp+30h] [rbp-19h] BYREF
  char v40; // [rsp+40h] [rbp-9h]
  char v41; // [rsp+48h] [rbp-1h]
  __int64 v42; // [rsp+50h] [rbp+7h]
  char v43; // [rsp+58h] [rbp+Fh]
  __int128 v44; // [rsp+60h] [rbp+17h] BYREF
  char v45; // [rsp+70h] [rbp+27h]
  char v46; // [rsp+78h] [rbp+2Fh]

  v2 = **(_WORD **)(*((_QWORD *)a1 + 17) + 8LL);
  if ( v2 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 900LL) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v3);
  v5 = *((_QWORD *)a1 + 18);
  v6 = *(_QWORD *)(UserSessionState + 21056);
  v7 = *(unsigned __int16 *)(v6 + 900);
  v40 = 0;
  W32GetUserSessionState(v6);
  v39 = 0LL;
  v41 = 0;
  v10 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v9, v8) + 24);
  LOBYTE(v10) = v10 & 0xC;
  if ( (_BYTE)v10 == 4 )
  {
    v41 = 1;
    v11 = W32GetUserSessionState(v10);
    v12 = 0LL;
    if ( v5 != v11 + 43656 )
    {
      v12 = v5;
    }
    *(_QWORD *)&v39 = v12;
    v13 = 0;
    v14 = (tagObjLock **)&v39;
    do
    {
      if ( *v14 )
      {
        tagObjLock::LockExclusive(*v14);
      }
      ++v13;
      ++v14;
    }
    while ( !v13 );
    v40 = 1;
  }
  Prop = RealGetProp(*((_QWORD *)a1 + 18), v7, 1LL);
  if ( v40 && v41 )
  {
    v16 = v39;
    if ( (_QWORD)v39 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v39);
    }
    v40 = 0;
  }
  if ( Prop )
  {
    if ( Prop == -1 )
    {
      return 0LL;
    }
  }
  else
  {
    v18 = W32GetUserSessionState(v16);
    v19 = *((_QWORD *)a1 + 18);
    v20 = *(_QWORD *)(v18 + 21056);
    v21 = *(unsigned __int16 *)(v20 + 1378);
    v22 = W32GetUserSessionState(v20);
    v43 = 0;
    v45 = 0;
    v42 = v22 + 43560;
    v44 = 0LL;
    v46 = 0;
    v25 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v24, v23) + 24);
    LOBYTE(v25) = v25 & 0xC;
    if ( (_BYTE)v25 == 4 )
    {
      v46 = 1;
      v26 = W32GetUserSessionState(v25);
      v27 = 0LL;
      if ( v19 != v26 + 43656 )
      {
        v27 = v19;
      }
      *(_QWORD *)&v44 = v27;
      if ( !v45 )
      {
        v28 = 0;
        v29 = (tagObjLock **)&v44;
        do
        {
          if ( *v29 )
          {
            tagObjLock::LockExclusive(*v29);
          }
          ++v28;
          ++v29;
        }
        while ( !v28 );
        v45 = 1;
      }
    }
    Prop = RealGetProp(*((_QWORD *)a1 + 18), v21, 1LL);
    if ( v45 && v46 )
    {
      v16 = v44;
      if ( (_QWORD)v44 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v44);
      }
      v45 = 0;
    }
    if ( !Prop )
    {
      return 0LL;
    }
  }
  v31 = 0LL;
  PsGetCurrentThreadWin32Thread(v16, v15);
  v33 = *(_QWORD *)(W32GetUserSessionState(v32) + 21056);
  if ( (unsigned __int64)(unsigned __int16)Prop < *(_QWORD *)(v33 + 8) )
  {
    v34 = W32GetUserSessionState(v33);
    v36 = *(_DWORD *)(W32GetUserSessionState(v35) + 21080) * (unsigned int)(unsigned __int16)Prop
        + *(_QWORD *)(v34 + 21072);
    v38 = (__int64 *)HMPkheFromPhe(v36);
    LOWORD(Prop) = WORD1(Prop) & 0x7FFF;
    if ( ((WORD1(Prop) & 0x7FFF) == *(_WORD *)(v36 + 26)
       || (_WORD)Prop == 0x7FFF
       || !(_WORD)Prop && PsGetCurrentProcessWow64Process(v37))
      && (*(_BYTE *)(v36 + 25) & 1) == 0
      && *(_BYTE *)(v36 + 24) == 1 )
    {
      v31 = *v38;
    }
  }
  if ( v31 )
  {
    if ( (unsigned int)IsWindowBeingDestroyed(v31) )
    {
      return 0LL;
    }
  }
  return (struct tagWND *)v31;
}
