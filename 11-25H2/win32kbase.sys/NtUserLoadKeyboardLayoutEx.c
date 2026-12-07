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
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 KeyboardLayout; // rbx
  __int64 *v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  struct tagWINDOWSTATION *ProcessWindowStation; // rdi
  int v24; // ecx
  char *v25; // r8
  ULONG64 v26; // rdx
  _OWORD *v27; // rcx
  _OWORD *v28; // rax
  __int64 v29; // rdx
  _BYTE Destination[800]; // [rsp+A0h] [rbp-698h] BYREF
  _BYTE v35[800]; // [rsp+3C0h] [rbp-378h] BYREF
  unsigned __int16 v36[12]; // [rsp+6E0h] [rbp-58h] BYREF

  v9 = a6;
  memset(v35, 0, 0x318uLL);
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
      v19 = *(__int64 **)(UserSessionState + 20896);
      if ( !v19 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v19[2];
      v19[2] = 0LL;
      if ( !*(_DWORD *)(*v19 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v19, v14, v16);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( (a8 & 0x1F00FC60) != 0 )
  {
    UserSetLastError(1004);
    goto LABEL_27;
  }
  ProcessWindowStation = (struct tagWINDOWSTATION *)ApiSetEditionGetProcessWindowStation(v15, v14, v16, v17);
  if ( a6 >= MmUserProbeAddress )
  {
    v9 = MmUserProbeAddress;
  }
  v24 = *(_DWORD *)v9;
  v25 = *(char **)(v9 + 8);
  if ( ((unsigned __int8)v25 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v26 = (ULONG64)&v25[(unsigned __int16)v24 + 2];
  if ( v26 <= (unsigned __int64)v25 || v26 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v24 > (unsigned __int16)HIWORD(*(_DWORD *)v9) )
  {
    if ( (v24 & 1) == 0 )
    {
      goto LABEL_25;
    }
    goto LABEL_24;
  }
  if ( (v24 & 1) != 0 )
  {
LABEL_24:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6444);
LABEL_25:
    ExRaiseAccessViolation();
  }
  if ( (int)RtlStringCchCopyNW((char *)v36, 9LL, v25, (unsigned __int64)(unsigned __int16)v24 >> 1) >= 0 )
  {
    if ( a4 )
    {
      memset(Destination, 0, 0x318uLL);
      RtlCopyFromUser(Destination, a4, 0x318uLL);
      v27 = v35;
      v28 = Destination;
      v29 = 6LL;
      do
      {
        *v27 = *v28;
        v27[1] = v28[1];
        v27[2] = v28[2];
        v27[3] = v28[3];
        v27[4] = v28[4];
        v27[5] = v28[5];
        v27[6] = v28[6];
        v27 += 8;
        *(v27 - 1) = v28[7];
        v28 += 8;
        --v29;
      }
      while ( v29 );
      *v27 = *v28;
      *((_QWORD *)v27 + 2) = *((_QWORD *)v28 + 2);
    }
    KeyboardLayout = xxxSafeLoadKeyboardLayoutEx(
                       ProcessWindowStation,
                       a1,
                       a5,
                       a2,
                       a3,
                       (struct tagKBDTABLE_MULT_INTERNAL *)v35,
                       v36,
                       a7,
                       a8);
  }
LABEL_27:
  UserSessionSwitchLeaveCritWithNonPaged(v21, v20, v22);
  return KeyboardLayout;
}
