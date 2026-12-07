/*
 * XREFs of NtUserInitThreadCoreMessagingIocp2
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     _InitThreadCoreMessagingIocp2
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserInitThreadCoreMessagingIocp2(__int64 a1, volatile void *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 inited; // rbx
  ULONG_PTR BugCheckParameter3[4]; // [rsp+38h] [rbp-20h] BYREF
  unsigned int Source; // [rsp+70h] [rbp+18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateReceivingHwnd(a1, 0);
  v8 = v5;
  if ( v5 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v4, v5);
    if ( a2 )
    {
      Source = 0;
      inited = InitThreadCoreMessagingIocp2(v8, &Source);
      if ( inited )
      {
        if ( (unsigned __int64)a2 >= MmUserProbeAddress )
        {
          a2 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(a2, &Source, 4uLL);
      }
    }
    else
    {
      UserSetLastError(87);
      inited = 0LL;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
  }
  else
  {
    inited = 0LL;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return inited;
}
