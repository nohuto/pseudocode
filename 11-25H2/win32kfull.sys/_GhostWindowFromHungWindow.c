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
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // edi
  tagObjLock **v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 Prop; // rdi
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // r14
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // edi
  tagObjLock **v31; // rbx
  __int64 v33; // rsi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // rcx
  __int64 *v43; // r14
  __int128 v44; // [rsp+30h] [rbp-19h] BYREF
  char v45; // [rsp+40h] [rbp-9h]
  char v46; // [rsp+48h] [rbp-1h]
  __int64 v47; // [rsp+50h] [rbp+7h]
  char v48; // [rsp+58h] [rbp+Fh]
  __int128 v49; // [rsp+60h] [rbp+17h] BYREF
  char v50; // [rsp+70h] [rbp+27h]
  char v51; // [rsp+78h] [rbp+2Fh]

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
  v45 = 0;
  W32GetUserSessionState(v8, v10);
  v44 = 0LL;
  v46 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
  {
    v46 = 1;
    v13 = W32GetUserSessionState(v12, v11);
    v14 = 0LL;
    if ( v7 != v13 + 43656 )
    {
      v14 = v7;
    }
    *(_QWORD *)&v44 = v14;
    v15 = 0;
    v16 = (tagObjLock **)&v44;
    do
    {
      if ( *v16 )
      {
        tagObjLock::LockExclusive(*v16);
      }
      ++v15;
      ++v16;
    }
    while ( !v15 );
    v45 = 1;
  }
  Prop = RealGetProp(*((_QWORD *)a1 + 18), v9, 1LL);
  if ( v45 && v46 )
  {
    v18 = v44;
    if ( (_QWORD)v44 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v44);
    }
    v45 = 0;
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
    v20 = W32GetUserSessionState(v18, v17);
    v21 = *((_QWORD *)a1 + 18);
    v22 = *(_QWORD *)(v20 + 21056);
    v23 = *(unsigned __int16 *)(v22 + 1378);
    v25 = W32GetUserSessionState(v22, v24);
    v48 = 0;
    v50 = 0;
    v47 = v25 + 43560;
    v49 = 0LL;
    v51 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
    {
      v51 = 1;
      v28 = W32GetUserSessionState(v27, v26);
      v29 = 0LL;
      if ( v21 != v28 + 43656 )
      {
        v29 = v21;
      }
      *(_QWORD *)&v49 = v29;
      if ( !v50 )
      {
        v30 = 0;
        v31 = (tagObjLock **)&v49;
        do
        {
          if ( *v31 )
          {
            tagObjLock::LockExclusive(*v31);
          }
          ++v30;
          ++v31;
        }
        while ( !v30 );
        v50 = 1;
      }
    }
    Prop = RealGetProp(*((_QWORD *)a1 + 18), v23, 1LL);
    if ( v50 && v51 )
    {
      v18 = v49;
      if ( (_QWORD)v49 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v49);
      }
      v50 = 0;
    }
    if ( !Prop )
    {
      return 0LL;
    }
  }
  v33 = 0LL;
  PsGetCurrentThreadWin32Thread(v18, v17);
  v37 = *(_QWORD *)(W32GetUserSessionState(v35, v34) + 21056);
  if ( (unsigned __int64)(unsigned __int16)Prop < *(_QWORD *)(v37 + 8) )
  {
    v38 = W32GetUserSessionState(v37, v36);
    v41 = *(_DWORD *)(W32GetUserSessionState(v40, v39) + 21080) * (unsigned int)(unsigned __int16)Prop
        + *(_QWORD *)(v38 + 21072);
    v43 = (__int64 *)HMPkheFromPhe(v41);
    LOWORD(Prop) = WORD1(Prop) & 0x7FFF;
    if ( ((WORD1(Prop) & 0x7FFF) == *(_WORD *)(v41 + 26)
       || (_WORD)Prop == 0x7FFF
       || !(_WORD)Prop && PsGetCurrentProcessWow64Process(v42))
      && (*(_BYTE *)(v41 + 25) & 1) == 0
      && *(_BYTE *)(v41 + 24) == 1 )
    {
      v33 = *v43;
    }
  }
  if ( v33 )
  {
    if ( (unsigned int)IsWindowBeingDestroyed(v33) )
    {
      return 0LL;
    }
  }
  return (struct tagWND *)v33;
}
