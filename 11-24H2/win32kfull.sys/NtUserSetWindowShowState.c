/*
 * XREFs of NtUserSetWindowShowState
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 *     __security_check_cookie
 *     GetMonitorWorkRectForWindow
 *     IAMThreadAccessGranted
 *     IntersectRect
 *     SetLastNtError
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserSetWindowShowState(__int64 a1, unsigned int a2, int a3, RECT *a4)
{
  RECT *p_rcSrc1; // r14
  __int64 v6; // r13
  const struct tagTHREADINFO *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagWND *v12; // rsi
  BOOL v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  const struct tagWND *v16; // r15
  int v17; // ecx
  __int64 v18; // rdx
  int v19; // eax
  const struct tagTHREADINFO *v20; // rax
  struct tagMONITOR *v21; // rax
  __int64 v22; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  ULONG_PTR BugCheckParameter3[4]; // [rsp+20h] [rbp-98h] BYREF
  RECT *v26; // [rsp+40h] [rbp-78h]
  RECT rcSrc2; // [rsp+48h] [rbp-70h] BYREF
  RECT rcSrc1; // [rsp+60h] [rbp-58h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-48h] BYREF

  p_rcSrc1 = a4;
  v6 = a2;
  v26 = a4;
  v8 = (const struct tagTHREADINFO *)EnterCrit(0LL, 1LL);
  v9 = ValidateHwnd(a1);
  v12 = (struct tagWND *)v9;
  v13 = 0;
  if ( v9 )
  {
    v11 = (*(_WORD *)(*(_QWORD *)(v9 + 40) + 42LL) & 0x2FFFu) - 669;
    if ( (v11 & 0xFFFFFFFD) != 0 )
    {
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v8, v9);
      v16 = *(const struct tagWND **)(*((_QWORD *)PtiCurrent(v15, v14) + 62) + 5472LL);
      if ( v16
        && (LOBYTE(v19) = IAMThreadAccessGranted(v8), v19)
        && *((_QWORD *)v8 + 58) == *(_QWORD *)(*((_QWORD *)v16 + 2) + 464LL) )
      {
        v20 = (const struct tagTHREADINFO *)*((_QWORD *)v12 + 2);
        if ( v20 != v8 )
        {
          if ( *((_QWORD *)v20 + 90) )
          {
            v17 = 5023;
            goto LABEL_5;
          }
          if ( a3 )
          {
            v17 = 1004;
            goto LABEL_5;
          }
          if ( (unsigned int)v6 <= 5 )
          {
            if ( !p_rcSrc1 )
            {
              goto LABEL_25;
            }
            if ( (unsigned __int64)p_rcSrc1 >= MmUserProbeAddress )
            {
              p_rcSrc1 = (RECT *)MmUserProbeAddress;
            }
            rcSrc1 = *p_rcSrc1;
            p_rcSrc1 = &rcSrc1;
            v26 = &rcSrc1;
            v21 = _MonitorFromWindowInternal(v12, 2u, 1);
            if ( v21 )
            {
              rcSrc2 = (RECT)*GetMonitorWorkRectForWindow((__m128i *)&rcSrc2, (__int64)v21, v16);
              rcDst = 0LL;
              if ( IntersectRect(&rcDst, &rcSrc1, &rcSrc2) )
              {
                v22 = *(_QWORD *)&rcDst.left - *(_QWORD *)&rcSrc1.left;
                if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&rcSrc1.left )
                {
                  v22 = *(_QWORD *)&rcDst.right - *(_QWORD *)&rcSrc1.right;
                }
                if ( !v22 )
                {
                  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
                  if ( !(unsigned __int8)ShouldVirtualizeWindowRect((__int64)v12, CurrentThreadDpiAwarenessContext)
                    || (unsigned int)TransformRectBetweenCoordinateSpaces(
                                       (__int64)&rcSrc1,
                                       (__int64)&rcSrc1,
                                       (__int64)v12,
                                       (__int64)v16) )
                  {
LABEL_25:
                    v13 = xxxSetWindowShowState(v12, byte_14037D108[v6], p_rcSrc1);
                    goto LABEL_26;
                  }
                }
              }
            }
          }
        }
        v17 = 87;
      }
      else
      {
        v17 = 5;
      }
LABEL_5:
      UserSetLastError(v17);
LABEL_26:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v18);
    }
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v13;
}
