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
  const struct tagTHREADINFO *v5; // r14
  __int64 v6; // rdx
  int v7; // eax
  int v8; // ecx
  struct tagWND *v9; // rsi
  __int64 v10; // rax
  struct tagWND *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR v19[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 28399);
  EnterCrit(0LL, 0LL);
  v5 = PtiCurrent();
  LOBYTE(v7) = IAMThreadAccessGranted(v5, v6);
  if ( !v7 )
  {
    v8 = 5;
LABEL_12:
    UserSetLastError(v8);
    goto LABEL_13;
  }
  v9 = (struct tagWND *)ValidateHwndIAM(a1);
  if ( !v9
    || (v10 = ValidateHwndIAM(a2), (v11 = (struct tagWND *)v10) == 0LL)
    || (*(_BYTE *)(*(_QWORD *)(v10 + 40) + 232LL) & 0x40) == 0
    || !IsTopLevelWindow(v10)
    || !IsTopLevelWindow((__int64)v9)
    || (v12 = *((_QWORD *)v9 + 5), (*(_BYTE *)(v12 + 232) & 0x40) != 0)
    || (*(_BYTE *)(v12 + 31) & 8) != 0 )
  {
    v8 = 87;
    goto LABEL_12;
  }
  Win32HM_LockIntoThread<0>((__int64)v5, (__int64)v9, v19);
  Win32HM_LockIntoThread<0>((__int64)v5, (__int64)v11, BugCheckParameter3);
  v4 = xxxSetBridgeWindowChild(v9, v11);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v19, v14);
LABEL_13:
  UserSessionSwitchLeaveCrit(v16, v15);
  return v4;
}
