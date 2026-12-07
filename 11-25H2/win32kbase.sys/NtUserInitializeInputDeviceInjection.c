/*
 * XREFs of NtUserInitializeInputDeviceInjection
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     GreDeleteFastMutex
 *     HMUnlockObject
 *     HMValidateSharedHandle
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDE_InitializeDeviceInjection
 *     RIMIDECheckInjectionCapability
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserInitializeInputDeviceInjection(
        __int64 a1,
        __int64 a2,
        const volatile void *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        ULONG64 a7)
{
  __int64 v7; // r13
  int v9; // edi
  __int64 UserSessionState; // r14
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 *v15; // rsi
  struct tagUSAGE_PROPERTIES *v16; // rsi
  __int64 v17; // r15
  __int64 v18; // rdx
  ULONG64 v19; // rcx
  char v20; // si
  __int64 v21; // rax
  int v22; // ecx
  __int64 v23; // r14
  _QWORD *v24; // rdx
  __int64 v25; // r8
  struct tagUSAGE_PROPERTIES *v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v31; // [rsp+58h] [rbp-40h] BYREF
  struct tagUSAGE_PROPERTIES *v32; // [rsp+60h] [rbp-38h]
  unsigned __int16 v33; // [rsp+A0h] [rbp+8h]
  __int16 v34; // [rsp+A8h] [rbp+10h]

  v34 = a2;
  v33 = a1;
  v7 = a4;
  v9 = 1;
  while ( 1 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    v11 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)UserSessionState,
            0,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(UserSessionState + 16) = v11;
    if ( v11 )
    {
      while ( 1 )
      {
        v15 = *(__int64 **)(UserSessionState + 20896);
        if ( !v15 )
        {
          break;
        }
        *(_QWORD *)(UserSessionState + 20896) = v15[2];
        v15[2] = 0LL;
        if ( !*(_DWORD *)(*v15 + 8) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
        }
        HMUnlockObject(*v15, v12, v14);
      }
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
    }
    v16 = 0LL;
    v32 = 0LL;
    v17 = 0LL;
    v31 = 0LL;
    if ( !(unsigned int)RIMIDECheckInjectionCapability(v13) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        LOBYTE(v9) = 0;
      }
      v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v20,
          *(void **)(v21 + 56728),
          2u,
          2u,
          0xAu,
          (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
      }
      v22 = 5;
      goto LABEL_40;
    }
    v23 = 32 * v7;
    if ( (unsigned __int64)(32 * v7) > 0xFFFFFFFF || !(_DWORD)v7 || a6 - 1 > 2 )
    {
      v22 = 87;
LABEL_40:
      v9 = 0;
      UserSetLastError(v22);
      goto LABEL_41;
    }
    if ( a5 )
    {
      v17 = HMValidateSharedHandle(a5, v18);
      if ( !v17 )
      {
        v9 = 0;
        goto LABEL_37;
      }
    }
    if ( v23 )
    {
      if ( ((PsGetCurrentProcessWow64Process(v19) == 0 ? 3 : 0) & (unsigned __int8)a3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v19 = (ULONG64)a3 + v23;
    }
    v26 = (struct tagUSAGE_PROPERTIES *)Win32AllocPoolWithQuotaZInitImpl(v19, (unsigned int)v23, 1953067861LL);
    v16 = v26;
    v32 = v26;
    if ( !v26 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    RtlCopyVolatileMemory(v26, a3, 32 * v7);
    v27 = RIMIDE_InitializeDeviceInjection(v33, v34, v16, v7, v17, a6, &v31);
    if ( v27 >= 0 )
    {
      v24 = (_QWORD *)a7;
      v19 = MmUserProbeAddress;
      if ( a7 >= MmUserProbeAddress )
      {
        v24 = (_QWORD *)MmUserProbeAddress;
      }
      *v24 = v31;
      goto LABEL_37;
    }
    if ( v27 != -2147483631 )
    {
      break;
    }
    UserSessionSwitchLeaveCritWithNonPaged(v29, v28, v25);
  }
  v9 = 0;
  UserSetLastError(87);
LABEL_37:
  if ( v16 )
  {
    GreDeleteFastMutex((char *)v16);
  }
LABEL_41:
  UserSessionSwitchLeaveCritWithNonPaged(v19, (__int64)v24, v25);
  return v9;
}
