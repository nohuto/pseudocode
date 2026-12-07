/*
 * XREFs of xxxActiveWindowTracking
 * Callers:
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagWND@@$0A@$00@@QEAAXPEAUtagWND@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?xxxTrackingActivateWindow@@YA_NPEAUtagWND@@@Z
 *     GetActiveTrackPwnd
 *     IsForegroundLocked
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxActiveWindowTracking(struct tagWND *a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  struct tagWND *ActiveTrackPwnd; // rax
  struct tagWND *v8; // rdi
  int v9; // esi
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-18h] BYREF

  BugCheckParameter3[1] = 0LL;
  BugCheckParameter3[0] = -1LL;
  v3 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL);
  v4 = *(_DWORD *)(v3 + 500);
  if ( (v4 & 0x200000) == 0
    || (*(_DWORD *)(v3 + 500) = v4 & 0xFFDFFFFF, (unsigned int)IsForegroundLocked(v3, a2))
    || (ActiveTrackPwnd = GetActiveTrackPwnd(a1, a2), (v8 = ActiveTrackPwnd) == 0LL) )
  {
LABEL_2:
    v5 = 0;
    goto LABEL_3;
  }
  if ( a1 != ActiveTrackPwnd )
  {
    Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(BugCheckParameter3, (__int64)ActiveTrackPwnd);
  }
  v5 = 1;
  v9 = xxxSendTransformableMessageTimeout(v8, 0x21u, 0, 0, 0LL, 1, 1);
  v10 = (unsigned int)(v9 - 1);
  if ( v9 != 1 )
  {
    v10 = (unsigned int)(v9 - 2);
    if ( v9 != 2 )
    {
      a2 = (unsigned int)(v9 - 3);
      if ( v9 == 4 )
      {
        goto LABEL_3;
      }
      goto LABEL_2;
    }
  }
  if ( xxxTrackingActivateWindow(v8, v10) )
  {
    if ( v9 == 2 )
    {
      v9 = 1;
    }
    v5 = v9;
  }
LABEL_3:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, a2);
  return v5;
}
