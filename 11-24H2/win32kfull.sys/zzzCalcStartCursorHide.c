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

void __fastcall zzzCalcStartCursorHide(__int64 *a1, int a2)
{
  unsigned __int64 i; // rcx
  ULONG64 v5; // rsi
  __int64 v6; // rdi
  int v7; // edx
  int v8; // edx
  int v9; // ecx
  __int64 v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 *v13; // rcx
  __int64 *v14; // rdi
  __int64 v15; // rbx
  __int64 UserSessionState; // rax
  __int64 v17; // rcx
  unsigned int v18; // ebp
  __int64 v19; // rcx
  unsigned __int64 v20; // [rsp+40h] [rbp+8h] BYREF

  i = 0xFFFFF78000000004uLL;
  v5 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( a1 )
  {
    v6 = *a1;
    if ( Gre::Umfd::IsSessionGlobalsAreaAllocatedAndFullyInitialized(
           (Gre::Umfd *)&SharedUserData.TickCountMultiplier,
           a2) )
    {
      UmfdHostLifeTimeManager::UmfdHostSharedReadyLock::UmfdHostSharedReadyLock(
        (UmfdHostLifeTimeManager::UmfdHostSharedReadyLock *)&v20,
        v7);
      v10 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v9, v8) + 96) + 24192LL);
      i = v20;
      if ( v20 )
      {
        GreReleasePushLockShared(v20);
      }
      if ( v10 == v6 )
      {
        __debugbreak();
      }
    }
    if ( (*((_DWORD *)a1 + 3) & 4) == 0 )
    {
      for ( i = *(_QWORD *)(W32GetUserSessionState(i) + 37416); i; i = *(_QWORD *)(i + 32) )
      {
        if ( (__int64 *)i == a1 )
        {
          goto LABEL_13;
        }
      }
      v11 = *(_QWORD *)(W32GetUserSessionState(0LL) + 37416);
      a1[4] = v11;
      *(_QWORD *)(W32GetUserSessionState(v11) + 37416) = a1;
    }
LABEL_13:
    *((_DWORD *)a1 + 6) = v5 + a2;
    *((_DWORD *)a1 + 3) |= 4u;
  }
  *(_DWORD *)(W32GetUserSessionState(i) + 37432) = 0;
  v14 = (__int64 *)(W32GetUserSessionState(v12) + 37416);
  v15 = *v14;
  while ( v15 )
  {
    v13 = (__int64 *)*(unsigned int *)(v15 + 12);
    LOBYTE(v13) = (unsigned __int8)v13 & 6;
    if ( (_BYTE)v13 == 4 )
    {
      UserSessionState = W32GetUserSessionState(v13);
      v18 = *(_DWORD *)(v15 + 24);
      if ( *(_DWORD *)(UserSessionState + 37432) < v18 )
      {
        *(_DWORD *)(W32GetUserSessionState(v17) + 37432) = v18;
      }
      v13 = (__int64 *)(v15 + 32);
      if ( (int)v5 - *(_DWORD *)(v15 + 24) > 0 )
      {
        *(_DWORD *)(v15 + 12) &= ~4u;
        v15 = *v13;
        goto LABEL_22;
      }
      v15 = *v13;
      v14 = v13;
    }
    else
    {
      v15 = *(_QWORD *)(v15 + 32);
LABEL_22:
      *v14 = v15;
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v13) + 37432) <= (unsigned int)v5 )
  {
    *(_DWORD *)(W32GetUserSessionState(v19) + 37432) = 0;
  }
  zzzUpdateCursorImage(v19);
}
