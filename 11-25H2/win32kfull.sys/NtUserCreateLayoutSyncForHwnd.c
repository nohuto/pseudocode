/*
 * XREFs of NtUserCreateLayoutSyncForHwnd
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     _IsTopLevelWindow
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     GreGetOrCreateLayoutSyncHandle
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserCreateLayoutSyncForHwnd(__int64 a1, _QWORD *a2)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  int v10; // ebx
  __int64 v11; // rdx
  HANDLE v12; // r9
  ULONG_PTR BugCheckParameter3[4]; // [rsp+38h] [rbp-20h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp+18h] BYREF

  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = EnterCrit(0LL, 0LL);
    v6 = ValidateHwnd(a1);
    v9 = v6;
    if ( v6 && (v8 = (*(_WORD *)(*(_QWORD *)(v6 + 40) + 42LL) & 0x2FFFu) - 669, (v8 & 0xFFFFFFFD) != 0) )
    {
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v5, v6);
      v10 = 1;
      Handle = 0LL;
      if ( IsTopLevelWindow(v9) && (*(_WORD *)(*(_QWORD *)(v9 + 40) + 42LL) & 0x2FFF) != 0x29D )
      {
        v10 = GreGetOrCreateLayoutSyncHandle(*(Gre::Base **)v9, &Handle);
        v12 = Handle;
      }
      if ( v10 )
      {
        if ( (unsigned __int64)a2 >= MmUserProbeAddress )
        {
          a2 = (_QWORD *)MmUserProbeAddress;
        }
        *a2 = v12;
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
    }
    else
    {
      v10 = 0;
    }
    UserSessionSwitchLeaveCrit(v8, v7);
    return v10;
  }
  else
  {
    UserSetLastError(50);
    return 0LL;
  }
}
