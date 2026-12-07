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
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     __security_check_cookie
 *     IsWindowBeingDestroyed
 */

struct tagWND *__fastcall _GhostWindowFromHungWindow(const struct tagWND *a1)
{
  __int16 *v2; // rdx
  __int16 v3; // bx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // edi
  tagObjLock **v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 Prop; // rdi
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // edi
  tagObjLock **v35; // rbx
  __int64 v37; // rsi
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rbx
  __int64 v46; // rcx
  __int64 *v47; // r14
  __int128 v48; // [rsp+30h] [rbp-19h] BYREF
  char v49; // [rsp+40h] [rbp-9h]
  char v50; // [rsp+48h] [rbp-1h]
  __int64 v51; // [rsp+50h] [rbp+7h]
  char v52; // [rsp+58h] [rbp+Fh]
  __int128 v53; // [rsp+60h] [rbp+17h] BYREF
  char v54; // [rsp+70h] [rbp+27h]
  char v55; // [rsp+78h] [rbp+2Fh]

  v2 = *(__int16 **)(*((_QWORD *)a1 + 17) + 8LL);
  v3 = *v2;
  v4 = *(_QWORD *)(W32GetUserSessionState(a1, v2) + 21056);
  if ( v3 == *(_WORD *)(v4 + 900) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v5, v4);
  v7 = *((_QWORD *)a1 + 18);
  v8 = *(_QWORD *)(UserSessionState + 21056);
  v9 = *(unsigned __int16 *)(v8 + 900);
  v49 = 0;
  W32GetUserSessionState(v8, v10);
  v48 = 0LL;
  v50 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(v12, v11) == 1 )
  {
    v50 = 1;
    v15 = W32GetUserSessionState(v14, v13);
    v16 = 0LL;
    if ( v7 != v15 + 43656 )
    {
      v16 = v7;
    }
    *(_QWORD *)&v48 = v16;
    v17 = 0;
    v18 = (tagObjLock **)&v48;
    do
    {
      if ( *v18 )
      {
        tagObjLock::LockExclusive(*v18);
      }
      ++v17;
      ++v18;
    }
    while ( !v17 );
    v49 = 1;
  }
  Prop = RealGetProp(*((_QWORD *)a1 + 18), v9, 1LL);
  if ( v49 && v50 )
  {
    v20 = v48;
    if ( (_QWORD)v48 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v48);
    }
    v49 = 0;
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
    v22 = W32GetUserSessionState(v20, v19);
    v23 = *((_QWORD *)a1 + 18);
    v24 = *(_QWORD *)(v22 + 21056);
    v25 = *(unsigned __int16 *)(v24 + 1378);
    v27 = W32GetUserSessionState(v24, v26);
    v52 = 0;
    v54 = 0;
    v51 = v27 + 43560;
    v53 = 0LL;
    v55 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION(v29, v28) == 1 )
    {
      v55 = 1;
      v32 = W32GetUserSessionState(v31, v30);
      v33 = 0LL;
      if ( v23 != v32 + 43656 )
      {
        v33 = v23;
      }
      *(_QWORD *)&v53 = v33;
      if ( !v54 )
      {
        v34 = 0;
        v35 = (tagObjLock **)&v53;
        do
        {
          if ( *v35 )
          {
            tagObjLock::LockExclusive(*v35);
          }
          ++v34;
          ++v35;
        }
        while ( !v34 );
        v54 = 1;
      }
    }
    Prop = RealGetProp(*((_QWORD *)a1 + 18), v25, 1LL);
    if ( v54 && v55 )
    {
      v20 = v53;
      if ( (_QWORD)v53 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v53);
      }
      v54 = 0;
    }
    if ( !Prop )
    {
      return 0LL;
    }
  }
  v37 = 0LL;
  PsGetCurrentThreadWin32Thread(v20, v19);
  v41 = *(_QWORD *)(W32GetUserSessionState(v39, v38) + 21056);
  if ( (unsigned __int64)(unsigned __int16)Prop < *(_QWORD *)(v41 + 8) )
  {
    v42 = W32GetUserSessionState(v41, v40);
    v45 = *(_DWORD *)(W32GetUserSessionState(v44, v43) + 21080) * (unsigned int)(unsigned __int16)Prop
        + *(_QWORD *)(v42 + 21072);
    v47 = (__int64 *)HMPkheFromPhe(v45);
    LOWORD(Prop) = WORD1(Prop) & 0x7FFF;
    if ( ((WORD1(Prop) & 0x7FFF) == *(_WORD *)(v45 + 26)
       || (_WORD)Prop == 0x7FFF
       || !(_WORD)Prop && PsGetCurrentProcessWow64Process(v46))
      && (*(_BYTE *)(v45 + 25) & 1) == 0
      && *(_BYTE *)(v45 + 24) == 1 )
    {
      v37 = *v47;
    }
  }
  if ( v37 )
  {
    if ( (unsigned int)IsWindowBeingDestroyed(v37) )
    {
      return 0LL;
    }
  }
  return (struct tagWND *)v37;
}
