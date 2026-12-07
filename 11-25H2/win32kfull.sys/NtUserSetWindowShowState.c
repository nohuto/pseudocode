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
  const struct tagWND *v15; // r15
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  const struct tagTHREADINFO *v20; // rax
  struct tagMONITOR *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  ULONG_PTR BugCheckParameter3[4]; // [rsp+20h] [rbp-98h] BYREF
  RECT *v28; // [rsp+40h] [rbp-78h]
  RECT rcSrc2; // [rsp+48h] [rbp-70h] BYREF
  RECT rcSrc1; // [rsp+60h] [rbp-58h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-48h] BYREF

  p_rcSrc1 = a4;
  v6 = a2;
  v28 = a4;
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
      v15 = *(const struct tagWND **)(*((_QWORD *)PtiCurrent() + 62) + 5472LL);
      if ( v15
        && (LOBYTE(v18) = IAMThreadAccessGranted(v8, v14), v18)
        && *((_QWORD *)v8 + 58) == *(_QWORD *)(*((_QWORD *)v15 + 2) + 464LL) )
      {
        v20 = (const struct tagTHREADINFO *)*((_QWORD *)v12 + 2);
        if ( v20 != v8 )
        {
          if ( *((_QWORD *)v20 + 90) )
          {
            v16 = 5023;
            goto LABEL_5;
          }
          if ( a3 )
          {
            v16 = 1004;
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
            v28 = &rcSrc1;
            v21 = _MonitorFromWindowInternal(v12, 2u, 1);
            if ( v21 )
            {
              rcSrc2 = (RECT)*GetMonitorWorkRectForWindow((__m128i *)&rcSrc2, (__int64)v21, v15);
              rcDst = 0LL;
              if ( IntersectRect(&rcDst, &rcSrc1, &rcSrc2) )
              {
                v24 = *(_QWORD *)&rcDst.left - *(_QWORD *)&rcSrc1.left;
                if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&rcSrc1.left )
                {
                  v24 = *(_QWORD *)&rcDst.right - *(_QWORD *)&rcSrc1.right;
                }
                if ( !v24 )
                {
                  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v23, v22);
                  if ( !(unsigned __int8)ShouldVirtualizeWindowRect((__int64)v12, CurrentThreadDpiAwarenessContext)
                    || (unsigned int)TransformRectBetweenCoordinateSpaces(
                                       (__int64)&rcSrc1,
                                       (__int64)&rcSrc1,
                                       (__int64)v12,
                                       (__int64)v15) )
                  {
LABEL_25:
                    LOBYTE(v19) = byte_14037E0D8[v6];
                    v13 = xxxSetWindowShowState(v12, v19, p_rcSrc1);
                    goto LABEL_26;
                  }
                }
              }
            }
          }
        }
        v16 = 87;
      }
      else
      {
        v16 = 5;
      }
LABEL_5:
      UserSetLastError(v16);
LABEL_26:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v17);
    }
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v13;
}
