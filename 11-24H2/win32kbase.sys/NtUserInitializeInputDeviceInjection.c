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
  __int64 v20; // r8
  char v21; // si
  __int64 v22; // rax
  int v23; // ecx
  __int64 v24; // r14
  _QWORD *v25; // rdx
  __int64 v26; // r8
  struct tagUSAGE_PROPERTIES *v27; // rax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v32; // [rsp+58h] [rbp-40h] BYREF
  struct tagUSAGE_PROPERTIES *v33; // [rsp+60h] [rbp-38h]
  unsigned __int16 v34; // [rsp+A0h] [rbp+8h]
  __int16 v35; // [rsp+A8h] [rbp+10h]

  v35 = a2;
  v34 = a1;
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
    v33 = 0LL;
    v17 = 0LL;
    v32 = 0LL;
    if ( !(unsigned int)RIMIDECheckInjectionCapability(v13) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        LOBYTE(v9) = 0;
      }
      v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v21,
          *(void **)(v22 + 56728),
          2u,
          2u,
          0xAu,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
      }
      v23 = 5;
      goto LABEL_40;
    }
    v24 = 32 * v7;
    if ( (unsigned __int64)(32 * v7) > 0xFFFFFFFF || !(_DWORD)v7 || a6 - 1 > 2 )
    {
      v23 = 87;
LABEL_40:
      v9 = 0;
      UserSetLastError(v23);
      goto LABEL_41;
    }
    if ( a5 )
    {
      v17 = HMValidateSharedHandle(a5, v18, v20);
      if ( !v17 )
      {
        v9 = 0;
        goto LABEL_37;
      }
    }
    if ( v24 )
    {
      if ( ((PsGetCurrentProcessWow64Process(v19) == 0 ? 3 : 0) & (unsigned __int8)a3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v19 = (ULONG64)a3 + v24;
    }
    v27 = (struct tagUSAGE_PROPERTIES *)Win32AllocPoolWithQuotaZInitImpl(v19, (unsigned int)v24, 1953067861LL);
    v16 = v27;
    v33 = v27;
    if ( !v27 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    RtlCopyVolatileMemory(v27, a3, 32 * v7);
    v28 = RIMIDE_InitializeDeviceInjection(v34, v35, v16, v7, v17, a6, &v32);
    if ( v28 >= 0 )
    {
      v25 = (_QWORD *)a7;
      v19 = MmUserProbeAddress;
      if ( a7 >= MmUserProbeAddress )
      {
        v25 = (_QWORD *)MmUserProbeAddress;
      }
      *v25 = v32;
      goto LABEL_37;
    }
    if ( v28 != -2147483631 )
    {
      break;
    }
    UserSessionSwitchLeaveCritWithNonPaged(v30, v29, v26);
  }
  v9 = 0;
  UserSetLastError(87);
LABEL_37:
  if ( v16 )
  {
    GreDeleteFastMutex((char *)v16);
  }
LABEL_41:
  UserSessionSwitchLeaveCritWithNonPaged(v19, (__int64)v25, v26);
  return v9;
}
