/*
 * XREFs of ?xxxSoundSentryTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     FindTimer
 *     HMValidateHandleNoSecure
 *     xxxFlashWindow
 *     xxxRedrawWindow
 */

void __fastcall xxxSoundSentryTimer(struct tagWND *a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rdx
  struct tagWND *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  UserSessionState = W32GetUserSessionState(a1);
  LOBYTE(v2) = 1;
  v3 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(UserSessionState + 22184), v2);
  v5 = W32GetUserSessionState(v4);
  v7 = v5;
  if ( !v3 )
  {
    *(_DWORD *)(v5 + 22200) = 3;
  }
  switch ( *(_DWORD *)(v5 + 22200) )
  {
    case 1:
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v3);
      xxxFlashWindow(v3, 0, 0);
      goto LABEL_12;
    case 2:
      if ( (unsigned int)IsWindowDesktopComposed((__int64)v3) )
      {
        v8 = W32GetUserSessionState(v9) + 22204;
        goto LABEL_7;
      }
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v3);
      xxxRedrawWindow(v3, 0LL, 0LL, 645);
LABEL_12:
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v10);
      break;
    case 3:
      v8 = 0LL;
LABEL_7:
      xxxRedrawWindow(0LL, v8, 0LL, 66181);
      break;
  }
  *(_DWORD *)(v7 + 22200) = 0;
  *(_QWORD *)(W32GetUserSessionState(v6) + 22184) = 0LL;
  v12 = W32GetUserSessionState(v11);
  FindTimer(0LL, *(_QWORD *)(v12 + 22192), 4u, 1, 0LL);
  *(_QWORD *)(W32GetUserSessionState(v13) + 22192) = 0LL;
}
