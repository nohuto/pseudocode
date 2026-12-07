/*
 * XREFs of NtUserSetBridgeWindowChild
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _IsTopLevelWindow
 *     IAMThreadAccessGranted
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     ValidateHwndIAM
 *     xxxSetBridgeWindowChild
 */

__int64 __fastcall NtUserSetBridgeWindowChild(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagTHREADINFO *v7; // r14
  int v8; // eax
  __int64 v9; // rdx
  int v10; // ecx
  __int64 v11; // rdx
  struct tagWND *v12; // rsi
  __int64 v13; // rax
  struct tagWND *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR v22[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 28317);
  EnterCrit(0LL, 0LL);
  v7 = PtiCurrent(v6, v5);
  LOBYTE(v8) = IAMThreadAccessGranted(v7);
  if ( !v8 )
  {
    v10 = 5;
LABEL_12:
    UserSetLastError(v10);
    goto LABEL_13;
  }
  v12 = (struct tagWND *)ValidateHwndIAM(a1, v9);
  if ( !v12
    || (v13 = ValidateHwndIAM(a2, v11), (v14 = (struct tagWND *)v13) == 0LL)
    || (*(_BYTE *)(*(_QWORD *)(v13 + 40) + 232LL) & 0x40) == 0
    || !IsTopLevelWindow(v13)
    || !IsTopLevelWindow((__int64)v12)
    || (v15 = *((_QWORD *)v12 + 5), (*(_BYTE *)(v15 + 232) & 0x40) != 0)
    || (*(_BYTE *)(v15 + 31) & 8) != 0 )
  {
    v10 = 87;
    goto LABEL_12;
  }
  Win32HM_LockIntoThread<0>((__int64)v7, (__int64)v12, v22);
  Win32HM_LockIntoThread<0>((__int64)v7, (__int64)v14, BugCheckParameter3);
  v4 = xxxSetBridgeWindowChild(v12, v14);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v22, v17);
LABEL_13:
  UserSessionSwitchLeaveCrit(v19, v18);
  return v4;
}
