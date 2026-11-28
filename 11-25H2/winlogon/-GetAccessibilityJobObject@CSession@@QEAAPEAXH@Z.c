/*
 * XREFs of ?GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z @ 0x140055A98
 * Callers:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x140006DF0 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006F314 (-WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140008630 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 */

HANDLE __fastcall CSession::GetAccessibilityJobObject(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  PVOID Ptr; // rsi
  HANDLE v4; // rdi
  HANDLE JobObjectW; // rax
  DWORD LastError; // eax
  DWORD v8; // eax
  unsigned __int16 v9; // dx
  HANDLE CurrentProcess; // rbx
  HANDLE v11; // rax
  DWORD v12; // eax
  HANDLE TargetHandle; // [rsp+40h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE JobObjectInformation[16]; // [rsp+50h] [rbp-B8h] BYREF
  int v16; // [rsp+60h] [rbp-A8h]

  v1 = this + 49;
  AcquireSRWLockExclusive(this + 49);
  Ptr = this[21].Ptr;
  v4 = 0LL;
  v14 = v1;
  if ( Ptr )
    goto LABEL_19;
  JobObjectW = CreateJobObjectW(0LL, L"WinlogonAccess");
  this[21].Ptr = JobObjectW;
  Ptr = JobObjectW;
  if ( !JobObjectW )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
        LastError);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v14);
    return 0LL;
  }
  memset_0(JobObjectInformation, 0, 0x90uLL);
  if ( QueryInformationJobObject(Ptr, JobObjectExtendedLimitInformation, JobObjectInformation, 0x90u, 0LL) )
  {
    v16 |= 0x800u;
    if ( SetInformationJobObject(Ptr, JobObjectExtendedLimitInformation, JobObjectInformation, 0x90u)
      || WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_19;
    }
    v8 = GetLastError();
    v9 = 56;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_19;
    }
    v8 = GetLastError();
    v9 = 55;
  }
  WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids, v8);
LABEL_19:
  TargetHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  v11 = GetCurrentProcess();
  if ( DuplicateHandle(v11, Ptr, CurrentProcess, &TargetHandle, 0, 0, 2u) )
  {
    v4 = TargetHandle;
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v12 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids, v12);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v14);
  return v4;
}
