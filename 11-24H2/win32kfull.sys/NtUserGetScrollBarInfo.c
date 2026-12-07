/*
 * XREFs of NtUserGetScrollBarInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     __security_check_cookie
 *     SetLastNtError
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxGetScrollBarInfo
 */

__int64 __fastcall NtUserGetScrollBarInfo(__int64 a1, int a2, ULONG64 a3)
{
  __int64 v6; // rbx
  char v7; // r14
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  _BYTE *v15; // rdx
  int ScrollBarInfo; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  char v19; // bl
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter3[6]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v23; // [rsp+98h] [rbp-70h] BYREF
  __int128 v24; // [rsp+A8h] [rbp-60h]
  __int128 v25; // [rsp+B8h] [rbp-50h]
  __int64 v26; // [rsp+C8h] [rbp-40h]
  int v27; // [rsp+D0h] [rbp-38h]

  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0;
  v6 = EnterCrit(0LL, 0LL);
  v7 = 1;
  v8 = ValidateReceivingHwnd(a1, 1);
  v11 = (__int64 *)v8;
  if ( v8 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v6, v8);
    if ( a2 == -4 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v7 = 0;
      }
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          v19,
          *(void **)(UserSessionState + 56744),
          2u,
          9u,
          0x10u,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
          -4);
      }
      ScrollBarInfo = 0;
    }
    else
    {
      v14 = -PsGetCurrentProcessWow64Process(v13);
      BugCheckParameter3[3] = (-(__int64)(v14 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 4;
      v15 = (_BYTE *)a3;
      if ( ((v14 != 0 ? 0 : 3) & (unsigned int)a3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( a3 >= MmUserProbeAddress )
      {
        v15 = (_BYTE *)MmUserProbeAddress;
      }
      *v15 = *v15;
      v15[59] = v15[59];
      LODWORD(v23) = *(_DWORD *)a3;
      ScrollBarInfo = xxxGetScrollBarInfo(v11, a2, (int *)&v23);
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
      if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v11, CurrentThreadDpiAwarenessContext) )
      {
        TransformRectBetweenCoordinateSpaces((__int64)&v23 + 4, (__int64)&v23 + 4, 0LL, (__int64)v11);
      }
      if ( ScrollBarInfo )
      {
        *(_OWORD *)a3 = v23;
        *(_OWORD *)(a3 + 16) = v24;
        *(_OWORD *)(a3 + 32) = v25;
        *(_QWORD *)(a3 + 48) = v26;
        *(_DWORD *)(a3 + 56) = v27;
      }
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
  }
  else
  {
    ScrollBarInfo = 0;
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return ScrollBarInfo;
}
