/*
 * XREFs of NtUserInitializeGenericHidInjection
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     GreDeleteFastMutex
 *     HMUnlockObject
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDE_CreateGenericHidDevice
 *     RIMIDECheckInjectionCapability
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserInitializeGenericHidInjection(_OWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // r12
  int v3; // edi
  __int64 UserSessionState; // r14
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  char v12; // si
  __int64 v13; // rax
  __int64 v14; // rdx
  ULONG64 v15; // rcx
  __int64 v16; // r8
  _BYTE **v17; // rcx
  unsigned __int16 epi16; // r14
  __int64 CurrentProcessWow64Process; // rax
  ULONG64 v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // rax
  const void *v23; // r15
  void *v24; // rax
  const void *v25; // r15
  void *v26; // rax
  int v27; // eax
  __int64 v28; // rcx
  char v30; // [rsp+40h] [rbp-C8h]
  char v31; // [rsp+41h] [rbp-C7h]
  _OWORD v32[4]; // [rsp+60h] [rbp-A8h] BYREF
  void *v33; // [rsp+A8h] [rbp-60h]
  void *v34; // [rsp+B0h] [rbp-58h]
  __int64 v36; // [rsp+128h] [rbp+20h] BYREF

  v2 = a2;
  v3 = 1;
  while ( 1 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
           (struct _FAST_ERESOURCE **)UserSessionState,
           0,
           0,
           (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(UserSessionState + 16) = v5;
    if ( v5 )
    {
      while ( 1 )
      {
        v8 = *(__int64 **)(UserSessionState + 20896);
        if ( !v8 )
        {
          break;
        }
        *(_QWORD *)(UserSessionState + 20896) = v8[2];
        v8[2] = 0LL;
        if ( !*(_DWORD *)(*v8 + 8) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
        }
        HMUnlockObject(*v8, v6, v7);
      }
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
    }
    v36 = 0LL;
    memset(v32, 0, sizeof(v32));
    v30 = 0;
    v31 = 0;
    if ( !(unsigned int)RIMIDECheckInjectionCapability(v9) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        LOBYTE(v3) = 0;
      }
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v3,
          v12,
          *(void **)(v13 + 56728),
          2u,
          2u,
          0xBu,
          (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
      }
      v3 = 0;
      UserSetLastError(5);
      goto LABEL_59;
    }
    if ( ((unsigned __int8)a1 & (PsGetCurrentProcessWow64Process(v11) == 0 ? 3 : 0)) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v17 = (_BYTE **)MmUserProbeAddress;
    if ( (unsigned __int64)(a1 + 4) <= MmUserProbeAddress )
    {
      v17 = (_BYTE **)(a1 + 4);
      if ( a1 + 4 >= a1 )
      {
        goto LABEL_24;
      }
      v17 = (_BYTE **)MmUserProbeAddress;
    }
    LOBYTE(v17) = **v17;
LABEL_24:
    v32[0] = *a1;
    v32[1] = a1[1];
    v32[2] = a1[2];
    v32[3] = a1[3];
    epi16 = _mm_extract_epi16((__m128i)v32[3], 4);
    if ( epi16 )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v17);
      if ( ((CurrentProcessWow64Process == 0 ? 3 : 0) & LOBYTE(v32[3])) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v17 = *(_BYTE ***)&v32[3];
      v20 = *(_QWORD *)&v32[3] + epi16;
      if ( v20 > MmUserProbeAddress || v20 < *(_QWORD *)&v32[3] )
      {
        epi16 = WORD4(v32[3]);
      }
    }
    v21 = WORD4(v32[2]);
    if ( WORD4(v32[2]) )
    {
      v22 = PsGetCurrentProcessWow64Process(v17);
      if ( ((v22 == 0 ? 3 : 0) & LOBYTE(v32[2])) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v17 = *(_BYTE ***)&v32[2];
      if ( *(_QWORD *)&v32[2] + v21 > MmUserProbeAddress
        || (unsigned __int64)(*(_QWORD *)&v32[2] + v21) < *(_QWORD *)&v32[2] )
      {
        epi16 = WORD4(v32[3]);
        LOWORD(v21) = WORD4(v32[2]);
      }
      if ( (_WORD)v21 )
      {
        v23 = *(const void **)&v32[2];
        v24 = (void *)Win32AllocPoolWithQuotaZInitImpl(*(__int64 *)&v32[2], (unsigned __int16)v21, 1953067861LL);
        v33 = v24;
        *(_QWORD *)&v32[2] = v24;
        if ( !v24 )
        {
          goto LABEL_38;
        }
        v30 = 1;
        memmove(v24, v23, (unsigned __int16)v21);
      }
    }
    if ( epi16 )
    {
      v25 = *(const void **)&v32[3];
      v26 = (void *)Win32AllocPoolWithQuotaZInitImpl((__int64)v17, epi16, 1953067861LL);
      v34 = v26;
      *(_QWORD *)&v32[3] = v26;
      if ( !v26 )
      {
LABEL_38:
        v3 = 0;
        UserSetLastError(8);
        goto LABEL_55;
      }
      v31 = 1;
      memmove(v26, v25, epi16);
    }
    if ( !*(_QWORD *)&v32[2] )
    {
LABEL_44:
      v3 = 0;
      UserSetLastError(87);
      goto LABEL_55;
    }
    v27 = RIMIDE_CreateGenericHidDevice((__int64)v32, &v36);
    if ( v27 >= 0 )
    {
      break;
    }
    if ( v27 != -2147483631 )
    {
      goto LABEL_44;
    }
    if ( v30 )
    {
      GreDeleteFastMutex(*(char **)&v32[2]);
    }
    if ( v31 )
    {
      GreDeleteFastMutex(*(char **)&v32[3]);
    }
    UserSessionSwitchLeaveCritWithNonPaged(v28, v14, v16);
  }
  v15 = MmUserProbeAddress;
  if ( (unsigned __int64)v2 >= MmUserProbeAddress )
  {
    v2 = (_QWORD *)MmUserProbeAddress;
  }
  *v2 = v36;
LABEL_55:
  if ( v30 )
  {
    GreDeleteFastMutex(*(char **)&v32[2]);
  }
  if ( v31 )
  {
    GreDeleteFastMutex(*(char **)&v32[3]);
  }
LABEL_59:
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  return v3;
}
