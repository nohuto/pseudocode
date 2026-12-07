/*
 * XREFs of NtUserSetGestureConfig
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     memmove
 *     SetGestureConfigSettings
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetGestureConfig(__int64 a1, __int64 a2, unsigned int a3, volatile void *a4, int a5)
{
  __int64 v5; // r14
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagWND *v11; // rsi
  int v12; // edi
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // rcx
  struct tagGESTURECONFIG *v16; // rbx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  _BYTE v21[16]; // [rsp+50h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-28h] BYREF

  v5 = a3;
  v7 = EnterCrit(0LL, 0LL);
  v8 = ValidateReceivingHwnd(a1, 1);
  v11 = (struct tagWND *)v8;
  v12 = 0;
  if ( v8 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v7, v8);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v21);
    if ( a4 && a5 == 12 && (unsigned int)(v5 - 1) <= 0xFF )
    {
      v13 = *((_QWORD *)v11 + 5);
      if ( *(char *)(v13 + 20) >= 0
        && *(char *)(v13 + 19) >= 0
        && *(_QWORD *)(v7 + 464) == *(_QWORD *)(*((_QWORD *)v11 + 2) + 464LL) )
      {
        v16 = (struct tagGESTURECONFIG *)Win32AllocPoolWithQuotaZInit((unsigned int)(12 * v5), 1667724117LL);
        if ( v16 )
        {
          CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v15);
          ProbeForRead(a4, 12 * v5, CurrentProcessWow64Process != 0 ? 1 : 4);
          memmove(v16, (const void *)a4, (unsigned int)(12 * v5));
          v12 = SetGestureConfigSettings(v11, v18, v5, v16);
          Win32FreePool(v16);
LABEL_14:
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v21);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v19);
          goto LABEL_15;
        }
        v14 = 8;
      }
      else
      {
        v14 = 1400;
      }
    }
    else
    {
      v14 = 87;
    }
    UserSetLastError(v14);
    goto LABEL_14;
  }
LABEL_15:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v12;
}
