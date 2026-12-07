/*
 * XREFs of NtUserGetGestureConfig
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetGestureConfigSettings
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetGestureConfig(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int *a4,
        volatile void *Address,
        int a6)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagWND *v11; // rsi
  int GestureConfigSettings; // ebx
  struct tagTHREADINFO *v13; // rax
  int v14; // ecx
  __int64 v15; // rax
  size_t v16; // r14
  __int64 v17; // rcx
  void *v18; // rdi
  __int64 CurrentProcessWow64Process; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned int v23; // [rsp+30h] [rbp-88h] BYREF
  void *v24; // [rsp+38h] [rbp-80h]
  _BYTE v25[16]; // [rsp+58h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter3[4]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v27[5]; // [rsp+88h] [rbp-30h] BYREF

  v24 = 0LL;
  v23 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v27, 1LL);
  v11 = (struct tagWND *)ValidateHwnd(a1);
  if ( v11 )
  {
    v13 = PtiCurrent(v10, v9);
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v13, (__int64)v11);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v25);
    if ( a6 == 12 )
    {
      if ( (a3 & 0xFFFFFFFE) != 0 )
      {
        UserSetLastError(1004);
        GestureConfigSettings = 0;
LABEL_20:
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v25);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v21);
        goto LABEL_21;
      }
      v15 = *((_QWORD *)v11 + 5);
      if ( *(char *)(v15 + 20) < 0 || *(char *)(v15 + 19) < 0 )
      {
        v14 = 1400;
        goto LABEL_19;
      }
      if ( Address )
      {
        if ( (unsigned __int64)a4 >= MmUserProbeAddress )
        {
          a4 = (unsigned int *)MmUserProbeAddress;
        }
        v23 = *a4;
        if ( v23 - 1 <= 0xFF )
        {
          v16 = 12 * v23;
          v18 = (void *)Win32AllocPoolWithQuotaZInit(v16, 1667724117LL);
          v24 = v18;
          if ( v18 )
          {
            CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v17);
            ProbeForWrite(Address, 12LL * v23, CurrentProcessWow64Process != 0 ? 1 : 4);
            memmove(v18, (const void *)Address, v16);
            GestureConfigSettings = GetGestureConfigSettings(v11, v20, a3, &v23, (__int64)v18);
            if ( GestureConfigSettings )
            {
              memmove((void *)Address, v18, v16);
            }
            Win32FreePool(v18);
            goto LABEL_20;
          }
          v14 = 8;
          goto LABEL_19;
        }
      }
    }
    v14 = 87;
LABEL_19:
    GestureConfigSettings = 0;
    UserSetLastError(v14);
    goto LABEL_20;
  }
  GestureConfigSettings = 0;
LABEL_21:
  UserSessionSwitchLeaveCrit(v10, v9);
  return GestureConfigSettings;
}
