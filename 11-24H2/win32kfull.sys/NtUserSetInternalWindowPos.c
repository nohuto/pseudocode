/*
 * XREFs of NtUserSetInternalWindowPos
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     __security_check_cookie
 *     UserSetLastError
 *     xxxSetInternalWindowPos
 */

__int64 __fastcall NtUserSetInternalWindowPos(__int64 a1, int a2, struct tagRECT *a3, __int64 *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagWND *v12; // rsi
  int v13; // edi
  __int64 v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-68h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+28h] [rbp-60h] BYREF
  struct tagRECT v18; // [rsp+40h] [rbp-48h] BYREF

  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateHwnd(a1);
  v12 = (struct tagWND *)v9;
  v13 = 0;
  if ( v9 )
  {
    v11 = (*(_WORD *)(*(_QWORD *)(v9 + 40) + 42LL) & 0x2FFFu) - 669;
    if ( (v11 & 0xFFFFFFFD) != 0 )
    {
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v8, v9);
      if ( (a2 & 0xFFFFFFF0) != 0 )
      {
        UserSetLastError(1004);
      }
      else
      {
        if ( (unsigned __int64)a3 >= MmUserProbeAddress )
        {
          a3 = (struct tagRECT *)MmUserProbeAddress;
        }
        v18 = *a3;
        if ( (unsigned __int64)a4 >= MmUserProbeAddress )
        {
          a4 = (__int64 *)MmUserProbeAddress;
        }
        v16 = *a4;
        v13 = xxxSetInternalWindowPos(v12, a2, &v18, &v16);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
    }
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v13;
}
