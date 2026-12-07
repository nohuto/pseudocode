/*
 * XREFs of zzzCalcStartCursorHide
 * Callers:
 *     ?OnHideAppStartCursor@@YAXXZ
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     xxxGetInputEvent
 *     xxxRealInternalGetMessage
 *     zzzShowStartGlass
 *     zzzWakeInputIdle
 * Callees:
 *     ??0UmfdHostSharedReadyLock@UmfdHostLifeTimeManager@@QEAA@XZ
 *     ?IsSessionGlobalsAreaAllocatedAndFullyInitialized@Umfd@Gre@@YA_NXZ
 *     zzzUpdateCursorImage
 */

void __fastcall zzzCalcStartCursorHide(__int64 *a1, __int64 a2)
{
  unsigned __int64 i; // rcx
  int v4; // r14d
  ULONG64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 *v15; // rcx
  __int64 *v16; // rdi
  __int64 v17; // rbx
  __int64 UserSessionState; // rax
  __int64 v19; // rcx
  unsigned int v20; // ebp
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // [rsp+40h] [rbp+8h] BYREF

  i = 0xFFFFF78000000004uLL;
  v4 = a2;
  v5 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( a1 )
  {
    v6 = *a1;
    if ( Gre::Umfd::IsSessionGlobalsAreaAllocatedAndFullyInitialized(
           (Gre::Umfd *)&SharedUserData.TickCountMultiplier,
           a2) )
    {
      UmfdHostLifeTimeManager::UmfdHostSharedReadyLock::UmfdHostSharedReadyLock(
        (UmfdHostLifeTimeManager::UmfdHostSharedReadyLock *)&v23,
        a2);
      v9 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v8, v7) + 96) + 24192LL);
      i = v23;
      if ( v23 )
      {
        GreReleasePushLockShared(v23);
      }
      if ( v9 == v6 )
      {
        __debugbreak();
      }
    }
    if ( (*((_DWORD *)a1 + 3) & 4) == 0 )
    {
      for ( i = *(_QWORD *)(W32GetUserSessionState(i, a2) + 37416); i; i = *(_QWORD *)(i + 32) )
      {
        if ( (__int64 *)i == a1 )
        {
          goto LABEL_13;
        }
      }
      v10 = *(_QWORD *)(W32GetUserSessionState(0LL, a2) + 37416);
      a1[4] = v10;
      *(_QWORD *)(W32GetUserSessionState(v10, v11) + 37416) = a1;
    }
LABEL_13:
    *((_DWORD *)a1 + 6) = v5 + v4;
    *((_DWORD *)a1 + 3) |= 4u;
  }
  *(_DWORD *)(W32GetUserSessionState(i, a2) + 37432) = 0;
  v16 = (__int64 *)(W32GetUserSessionState(v13, v12) + 37416);
  v17 = *v16;
  while ( v17 )
  {
    v15 = (__int64 *)*(unsigned int *)(v17 + 12);
    LOBYTE(v15) = (unsigned __int8)v15 & 6;
    if ( (_BYTE)v15 == 4 )
    {
      UserSessionState = W32GetUserSessionState(v15, v14);
      v20 = *(_DWORD *)(v17 + 24);
      if ( *(_DWORD *)(UserSessionState + 37432) < v20 )
      {
        *(_DWORD *)(W32GetUserSessionState(v19, v14) + 37432) = v20;
      }
      v15 = (__int64 *)(v17 + 32);
      if ( (int)v5 - *(_DWORD *)(v17 + 24) > 0 )
      {
        *(_DWORD *)(v17 + 12) &= ~4u;
        v17 = *v15;
        goto LABEL_22;
      }
      v17 = *v15;
      v16 = v15;
    }
    else
    {
      v17 = *(_QWORD *)(v17 + 32);
LABEL_22:
      *v16 = v17;
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v15, v14) + 37432) <= (unsigned int)v5 )
  {
    *(_DWORD *)(W32GetUserSessionState(v22, v21) + 37432) = 0;
  }
  zzzUpdateCursorImage(v22, v21);
}
