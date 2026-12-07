/*
 * XREFs of NtUserLoadKeyboardLayoutEx
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     ApiSetEditionGetProcessWindowStation
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     xxxSafeLoadKeyboardLayoutEx
 */

__int64 __fastcall NtUserLoadKeyboardLayoutEx(
        void *a1,
        unsigned int a2,
        unsigned int a3,
        volatile void *a4,
        __int64 a5,
        ULONG64 a6,
        unsigned int a7,
        unsigned int a8)
{
  ULONG64 v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rsi
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 KeyboardLayout; // rbx
  __int64 *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  struct tagWINDOWSTATION *ProcessWindowStation; // rdi
  int v22; // ecx
  char *v23; // r8
  ULONG64 v24; // rdx
  _OWORD *v25; // rcx
  _OWORD *v26; // rax
  __int64 v27; // rdx
  _BYTE Destination[800]; // [rsp+A0h] [rbp-698h] BYREF
  _BYTE v33[800]; // [rsp+3C0h] [rbp-378h] BYREF
  unsigned __int16 v34[12]; // [rsp+6E0h] [rbp-58h] BYREF

  v9 = a6;
  memset(v33, 0, 0x318uLL);
  UserSessionState = W32GetUserSessionState(v11, v10);
  v13 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)UserSessionState,
          0,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v13;
  KeyboardLayout = 0LL;
  if ( v13 )
  {
    while ( 1 )
    {
      v17 = *(__int64 **)(UserSessionState + 20896);
      if ( !v17 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v17[2];
      v17[2] = 0LL;
      if ( !*(_DWORD *)(*v17 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v17, v14, v15);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( (a8 & 0x1F00FC60) != 0 )
  {
    UserSetLastError(1004);
    goto LABEL_27;
  }
  ProcessWindowStation = (struct tagWINDOWSTATION *)ApiSetEditionGetProcessWindowStation();
  if ( a6 >= MmUserProbeAddress )
  {
    v9 = MmUserProbeAddress;
  }
  v22 = *(_DWORD *)v9;
  v23 = *(char **)(v9 + 8);
  if ( ((unsigned __int8)v23 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v24 = (ULONG64)&v23[(unsigned __int16)v22 + 2];
  if ( v24 <= (unsigned __int64)v23 || v24 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v22 > (unsigned __int16)HIWORD(*(_DWORD *)v9) )
  {
    if ( (v22 & 1) == 0 )
    {
      goto LABEL_25;
    }
    goto LABEL_24;
  }
  if ( (v22 & 1) != 0 )
  {
LABEL_24:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6436);
LABEL_25:
    ExRaiseAccessViolation();
  }
  if ( (int)RtlStringCchCopyNW((char *)v34, 9LL, v23, (unsigned __int64)(unsigned __int16)v22 >> 1) >= 0 )
  {
    if ( a4 )
    {
      memset(Destination, 0, 0x318uLL);
      RtlCopyFromUser(Destination, a4, 0x318uLL);
      v25 = v33;
      v26 = Destination;
      v27 = 6LL;
      do
      {
        *v25 = *v26;
        v25[1] = v26[1];
        v25[2] = v26[2];
        v25[3] = v26[3];
        v25[4] = v26[4];
        v25[5] = v26[5];
        v25[6] = v26[6];
        v25 += 8;
        *(v25 - 1) = v26[7];
        v26 += 8;
        --v27;
      }
      while ( v27 );
      *v25 = *v26;
      *((_QWORD *)v25 + 2) = *((_QWORD *)v26 + 2);
    }
    KeyboardLayout = xxxSafeLoadKeyboardLayoutEx(
                       ProcessWindowStation,
                       a1,
                       a5,
                       a2,
                       a3,
                       (struct tagKBDTABLE_MULT_INTERNAL *)v33,
                       v34,
                       a7,
                       a8);
  }
LABEL_27:
  UserSessionSwitchLeaveCritWithNonPaged(v19, v18, v20);
  return KeyboardLayout;
}
