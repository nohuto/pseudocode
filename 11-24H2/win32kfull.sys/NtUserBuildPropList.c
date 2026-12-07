/*
 * XREFs of NtUserBuildPropList
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _BuildPropList
 */

NTSTATUS NtUserBuildPropList(
        HWINSTA WindowStationHandle,
        ULONG PropListInformationLength,
        PVOID PropListInformation,
        PULONG ReturnLength)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  NTSTATUS v13; // ebx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v10 = ValidateHwnd((__int64)WindowStationHandle);
  if ( v10 )
  {
    v11 = PtiCurrent(v9, v8);
    Win32HM_LockIntoThread<0>((__int64)v11, v10, BugCheckParameter3);
    if ( PropListInformationLength )
    {
      v13 = BuildPropList(v10, (char *)PropListInformation, PropListInformationLength, (int *)ReturnLength);
    }
    else
    {
      v13 = STATUS_INVALID_HANDLE;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
  }
  else
  {
    v13 = STATUS_INVALID_HANDLE;
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v13;
}
