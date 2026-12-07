/*
 * XREFs of NtUserSetScrollInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     __security_check_cookie
 *     SetLastNtError
 *     UserSetLastError
 *     xxxSetScrollBar
 */

__int64 __fastcall NtUserSetScrollInfo(__int64 a1, unsigned int a2, struct tagSCROLLINFO *a3, int a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r15
  unsigned int v13; // edi
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[4]; // [rsp+28h] [rbp-80h] BYREF
  struct tagSCROLLINFO v17; // [rsp+48h] [rbp-60h] BYREF

  memset(&v17, 0, sizeof(v17));
  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateHwnd(a1);
  v12 = v9;
  v13 = 0;
  if ( v9 )
  {
    v11 = (*(_WORD *)(*(_QWORD *)(v9 + 40) + 42LL) & 0x2FFFu) - 669;
    if ( (v11 & 0xFFFFFFFD) != 0 )
    {
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v8, v9);
      if ( a2 > 3 || a2 == 2 )
      {
        UserSetLastError(87);
      }
      else
      {
        if ( (unsigned __int64)a3 >= MmUserProbeAddress )
        {
          a3 = (struct tagSCROLLINFO *)MmUserProbeAddress;
        }
        v17 = *a3;
        v13 = xxxSetScrollBar(v12, a2, &v17, a4);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
    }
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v13;
}
