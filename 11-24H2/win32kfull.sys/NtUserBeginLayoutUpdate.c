/*
 * XREFs of NtUserBeginLayoutUpdate
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     _GetTopLevelWindow
 *     _IsTopLevelWindow
 *     GreWindowBeginLayoutUpdate
 */

__int64 __fastcall NtUserBeginLayoutUpdate(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 TopLevelWindow; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateHwnd(a1);
  v6 = 0LL;
  v7 = v3;
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 40);
    v4 = (*(_WORD *)(v5 + 42) & 0x2FFFu) - 669;
    if ( (v4 & 0xFFFFFFFD) != 0 )
    {
      Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
      if ( !IsTopLevelWindow(v7) && *(char *)(*(_QWORD *)(v7 + 40) + 25LL) < 0 )
      {
        TopLevelWindow = GetTopLevelWindow(v7);
        if ( TopLevelWindow )
        {
          v8 = *(_QWORD *)(TopLevelWindow + 40);
          if ( (*(_WORD *)(v8 + 42) & 0x2FFF) != 0x29D && *(char *)(v8 + 25) < 0 )
          {
            GreWindowBeginLayoutUpdate(*(Gre::Base **)TopLevelWindow);
          }
        }
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v8);
      v6 = 1LL;
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
