/*
 * XREFs of NtUserGetWindowMinimizeRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     __security_check_cookie
 *     _GetProp
 *     ParkIcon
 *     SetLastNtError
 *     UserSetLastError
 *     xxxSendMinRectMessages
 */

__int64 __fastcall NtUserGetWindowMinimizeRect(__int64 a1, _OWORD *a2)
{
  int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v16; // rdx
  __int64 UserSessionState; // rax
  unsigned int *Prop; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  ULONG_PTR BugCheckParameter3[4]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v23; // [rsp+50h] [rbp-38h] BYREF

  v23 = 0LL;
  v4 = 1;
  v5 = EnterCrit(0LL, 1LL);
  v6 = ValidateHwnd(a1);
  v9 = (__int64 *)v6;
  if ( v6 && (v8 = (*(_WORD *)(*(_QWORD *)(v6 + 40) + 42LL) & 0x2FFFu) - 669, (v8 & 0xFFFFFFFD) != 0) )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v5, v6);
    if ( a2 )
    {
      if ( IsTrayWindow(v9, 1) )
      {
        v4 = xxxSendMinRectMessages(v9, (__int64)&v23);
      }
      else
      {
        UserSessionState = W32GetUserSessionState(v12, v11);
        Prop = (unsigned int *)GetProp((__int64)v9, *(unsigned __int16 *)(UserSessionState + 42534), 1u);
        if ( Prop && (Prop[4] & 0x10) != 0 )
        {
          v20 = *Prop;
          *(_QWORD *)&v23 = *(_QWORD *)Prop;
        }
        else
        {
          ParkIcon((const struct tagWND *)v9, (LONG *)&v23);
        }
        v21 = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v20, v19) + 21056) + 2124LL);
        DWORD2(v23) = v21 + v23;
        v13 = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState((unsigned int)(v21 + v23), v21) + 21056) + 2128LL);
        v14 = (unsigned int)(v13 + DWORD1(v23));
        HIDWORD(v23) = v13 + DWORD1(v23);
      }
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v14, v13);
      if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v9, CurrentThreadDpiAwarenessContext) )
      {
        TransformRectBetweenCoordinateSpaces((__int64)&v23, (__int64)&v23, 0LL, (__int64)v9);
      }
      if ( v4 )
      {
        if ( (unsigned __int64)a2 >= MmUserProbeAddress )
        {
          a2 = (_OWORD *)MmUserProbeAddress;
        }
        *a2 = v23;
      }
    }
    else
    {
      v4 = 0;
      UserSetLastError(87);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
  }
  else
  {
    v4 = 0;
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v4;
}
