/*
 * XREFs of NtUserScrollWindowEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     __security_check_cookie
 *     SetLastNtError
 *     UserSetLastError
 *     xxxScrollWindowEx
 */

__int64 __fastcall NtUserScrollWindowEx(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        struct tagRECT *a4,
        ULONG64 a5,
        __int64 a6,
        ULONG64 a7,
        __int16 a8)
{
  struct tagRECT *v8; // rsi
  __int128 *v12; // r14
  _OWORD *v13; // r15
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct tagWND *v18; // rdi
  unsigned int v19; // ebx
  ULONG64 v20; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-B8h] BYREF
  struct tagRECT *v23; // [rsp+68h] [rbp-A0h]
  __int128 *v24; // [rsp+70h] [rbp-98h]
  __int64 v25; // [rsp+78h] [rbp-90h]
  struct tagRECT v26; // [rsp+90h] [rbp-78h] BYREF
  __int128 v27; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v28; // [rsp+B0h] [rbp-58h] BYREF

  v8 = a4;
  v23 = a4;
  v12 = (__int128 *)a5;
  v24 = (__int128 *)a5;
  v25 = a6;
  v13 = (_OWORD *)a7;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v14 = EnterCrit(0LL, 0LL);
  v15 = ValidateReceivingHwnd(a1, 1);
  v18 = (struct tagWND *)v15;
  if ( v15 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v14, v15);
    if ( v8 )
    {
      if ( (unsigned __int64)v8 >= MmUserProbeAddress )
      {
        v8 = (struct tagRECT *)MmUserProbeAddress;
      }
      v26 = *v8;
      v8 = &v26;
      v23 = &v26;
    }
    if ( a5 )
    {
      if ( a5 >= MmUserProbeAddress )
      {
        v12 = (__int128 *)MmUserProbeAddress;
      }
      v27 = *v12;
      v12 = &v27;
      v24 = &v27;
    }
    if ( *((_QWORD *)v18 + 13) )
    {
      v19 = xxxScrollWindowEx(
              v18,
              a2,
              a3,
              v8,
              (__int64)v12,
              v25,
              (struct tagRECT *)((unsigned __int64)&v28 & -(__int64)(a7 != 0)),
              a8);
      if ( a7 )
      {
        v20 = MmUserProbeAddress;
        if ( a7 >= MmUserProbeAddress )
        {
          v13 = (_OWORD *)MmUserProbeAddress;
        }
        *v13 = v28;
      }
    }
    else
    {
      v19 = 0;
      UserSetLastError(87);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v20);
  }
  else
  {
    v19 = 0;
  }
  UserSessionSwitchLeaveCrit(v17, v16);
  return v19;
}
