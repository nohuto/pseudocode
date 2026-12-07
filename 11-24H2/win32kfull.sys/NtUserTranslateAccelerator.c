/*
 * XREFs of NtUserTranslateAccelerator
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagACCELTABLE@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleWithDescriptor
 *     xxxTranslateAccelerator
 */

__int64 __fastcall NtUserTranslateAccelerator(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagWND *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rsi
  struct tagTHREADINFO *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rdx
  ULONG_PTR v15[2]; // [rsp+28h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+38h] [rbp-50h] BYREF
  _OWORD v17[3]; // [rsp+48h] [rbp-40h] BYREF

  EnterCrit(0LL, 0LL);
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (_OWORD *)MmUserProbeAddress;
  }
  v17[0] = *a3;
  v17[1] = a3[1];
  v17[2] = a3[2];
  v8 = (struct tagWND *)ValidateHwnd(a1);
  v9 = 0;
  if ( v8 )
  {
    LOBYTE(v6) = 8;
    v10 = HMValidateHandleWithDescriptor(a2, v6, 0);
    if ( v10 )
    {
      v11 = PtiCurrent(v7, v6);
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v11, (__int64)v8);
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v15, (__int64)v11, v10);
      v9 = xxxTranslateAccelerator(v8, v10, (__int64)v17);
      Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(v15, v12);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
