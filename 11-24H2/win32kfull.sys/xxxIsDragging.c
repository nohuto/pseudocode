/*
 * XREFs of xxxIsDragging
 * Callers:
 *     NtUserDragDetect
 *     xxxSysCommand
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     __security_check_cookie
 *     PtInRect
 *     xxxInternalGetMessage
 *     xxxReleaseCapture
 *     xxxSetCapture
 *     xxxSleepThread
 *     xxxSleepThread2
 */

__int64 __fastcall xxxIsDragging(struct tagWND *a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // edi
  int v9; // edi
  int v10; // edx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  BOOL v15; // eax
  int v16; // [rsp+38h] [rbp-29h] BYREF
  RECT rc; // [rsp+40h] [rbp-21h] BYREF
  struct tagMSG v18; // [rsp+50h] [rbp-11h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+80h] [rbp+1Fh] BYREF

  memset(&v18, 0, sizeof(v18));
  v4 = PtiCurrent((__int64)a1, a2);
  if ( _GetKeyState(1) >= 0 )
  {
    return 0LL;
  }
  xxxSetCapture(a1, v5);
  *(_QWORD *)&rc.left = a2;
  *(_QWORD *)&rc.right = a2;
  v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 21056);
  v8 = *(_DWORD *)(v7 + 2172);
  rc.top = HIDWORD(a2) - v8;
  rc.bottom = v8 + HIDWORD(a2);
  v9 = 1;
  v10 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v7) + 21056) + 2168LL);
  rc.left = a2 - v10;
  rc.right = a2 + v10;
  v11 = 0;
  Win32HM_LockIntoThread<1>((__int64)v4, (__int64)a1, (__int64 *)BugCheckParameter3);
LABEL_3:
  if ( !v9 )
  {
    goto LABEL_14;
  }
  do
  {
    while ( 1 )
    {
      if ( (unsigned int)xxxInternalGetMessage(&v18, 0LL, 0x200u, 0x20Eu, 1, 0)
        || (unsigned int)xxxInternalGetMessage(&v18, 0LL, 0x23u, 0x23u, 1, 0)
        || (unsigned int)xxxInternalGetMessage(&v18, 0LL, 0x100u, 0x109u, 1, 0)
        || *(struct tagWND **)(*((_QWORD *)v4 + 59) + 128LL) != a1 )
      {
        if ( *(struct tagWND **)(*((_QWORD *)v4 + 59) + 128LL) != a1 || v18.message == 514 )
        {
LABEL_8:
          v9 = 0;
          goto LABEL_3;
        }
        switch ( v18.message )
        {
          case 0x23u:
            xxxCallHook(2LL, 0LL, 0LL, 5);
            break;
          case 0x100u:
            if ( v18.wParam == 27 )
            {
              goto LABEL_8;
            }
            break;
          case 0x200u:
            v15 = PtInRect(&rc, v18.pt);
            if ( !v15 )
            {
              v11 = 1;
            }
            v9 &= -v15;
            break;
        }
        goto LABEL_3;
      }
      if ( *((_QWORD *)v4 + 210) )
      {
        break;
      }
      if ( !(unsigned int)xxxSleepThread(7LL, 500LL, 1, 0) )
      {
        goto LABEL_13;
      }
    }
    v16 = 0;
  }
  while ( (unsigned int)xxxSleepThread2(7LL, 500LL, 1, 0, (enum SLEEP_STATUS *)&v16) && !v16 );
LABEL_13:
  v11 = 1;
LABEL_14:
  v13 = *((_QWORD *)v4 + 59);
  if ( *(struct tagWND **)(v13 + 128) == a1 )
  {
    xxxReleaseCapture(v13, v12);
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
  return v11;
}
