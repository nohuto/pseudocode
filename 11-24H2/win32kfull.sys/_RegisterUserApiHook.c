/*
 * XREFs of _RegisterUserApiHook
 * Callers:
 *     NtUserRegisterUserApiHook
 * Callees:
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     AddHmodDependency_OLD
 *     Feature_2659080504__private_IsEnabledDeviceUsageNoInline
 *     GetHmodTableIndex_OLD
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ReferenceHmodTableIndex
 *     RemoveHmodDependency
 *     UserSetLastError
 */

__int64 __fastcall RegisterUserApiHook(__int64 a1, ULONG64 a2, ULONG64 a3, ULONG64 a4)
{
  ULONG64 v7; // rdi
  __int64 v8; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 UserSessionState; // rbx
  int v15; // ecx
  unsigned __int64 v16; // rdi
  ULONG64 v17; // rdx
  int v18; // ecx
  char *v19; // r8
  ULONG64 v20; // rdx
  __int64 v21; // r10
  int v22; // ecx
  ULONG64 v23; // rdx
  ULONG64 v24; // r8
  int v25; // ecx
  char *v26; // r8
  ULONG64 v27; // r9
  int HmodTableIndex_OLD; // eax
  int v29; // ecx
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  int v35; // [rsp+20h] [rbp-78h]
  __int64 v36; // [rsp+38h] [rbp-60h]

  v7 = a1;
  if ( IsInsideUserApiHook(a1) || (unsigned __int8)IsRestricted((__int64)KeGetCurrentThread()) )
  {
    goto LABEL_75;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
  v10 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( *(_DWORD *)(v10 + 768) != luidSystem[0] )
  {
    goto LABEL_75;
  }
  v11 = PsGetCurrentProcessWin32Process(luidSystem[0]);
  v12 = v11;
  if ( v11 )
  {
    v12 = -(__int64)(*(_QWORD *)v11 != 0LL) & v11;
  }
  if ( *(_DWORD *)(v12 + 772) != luidSystem[1] || !(unsigned __int8)HasTcbPrivilege() )
  {
LABEL_75:
    v29 = 5;
    goto LABEL_76;
  }
  UserSessionState = W32GetUserSessionState(v13);
  if ( v7 >= MmUserProbeAddress )
  {
    v7 = MmUserProbeAddress;
  }
  v15 = *(_DWORD *)v7;
  v35 = *(_DWORD *)v7;
  v16 = *(_QWORD *)(v7 + 8);
  if ( (v16 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v17 = v16 + (unsigned __int16)v15 + 2LL;
  if ( v17 <= v16 || v17 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v15 > HIWORD(v35) )
  {
    if ( (v15 & 1) == 0 )
    {
      goto LABEL_73;
    }
    goto LABEL_72;
  }
  if ( (v15 & 1) != 0 )
  {
LABEL_72:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3224);
LABEL_73:
    ExRaiseAccessViolation();
  }
  if ( a2 >= MmUserProbeAddress )
  {
    a2 = MmUserProbeAddress;
  }
  v18 = *(_DWORD *)a2;
  v19 = *(char **)(a2 + 8);
  if ( ((unsigned __int8)v19 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v20 = (ULONG64)&v19[(unsigned __int16)v18 + 2];
  if ( v20 <= (unsigned __int64)v19 || v20 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v18 > (unsigned __int16)HIWORD(*(_DWORD *)a2) )
  {
    if ( (v18 & 1) == 0 )
    {
      goto LABEL_69;
    }
    goto LABEL_68;
  }
  if ( (v18 & 1) != 0 )
  {
LABEL_68:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3227);
LABEL_69:
    ExRaiseAccessViolation();
  }
  RtlStringCchCopyW((char *)(UserSessionState + 51732), 260LL, v19);
  if ( a3 >= MmUserProbeAddress )
  {
    a3 = MmUserProbeAddress;
  }
  v22 = *(_DWORD *)a3;
  v23 = *(_QWORD *)(a3 + 8);
  v36 = v23;
  if ( (v23 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v24 = v23 + (unsigned __int16)v22 + 2LL;
  if ( v24 <= v23 || v24 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v22 > (unsigned __int16)HIWORD(*(_DWORD *)a3) )
  {
    if ( (v22 & 1) == 0 )
    {
      goto LABEL_65;
    }
    goto LABEL_64;
  }
  if ( (v22 & 1) != 0 )
  {
LABEL_64:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3233);
LABEL_65:
    ExRaiseAccessViolation();
  }
  if ( a4 >= MmUserProbeAddress )
  {
    a4 = MmUserProbeAddress;
  }
  v25 = *(_DWORD *)a4;
  v26 = *(char **)(a4 + 8);
  if ( ((unsigned __int8)v26 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v27 = (ULONG64)&v26[(unsigned __int16)v25 + 2];
  if ( v27 <= (unsigned __int64)v26 || v27 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v25 > (unsigned __int16)HIWORD(*(_DWORD *)a4) )
  {
    if ( (v25 & 1) == 0 )
    {
      goto LABEL_61;
    }
    goto LABEL_60;
  }
  if ( (v25 & 1) != 0 )
  {
LABEL_60:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3236);
LABEL_61:
    ExRaiseAccessViolation();
  }
  RtlStringCchCopyW((char *)(UserSessionState + 52256), v21, v26);
  if ( (unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
  {
    HmodTableIndex_OLD = ReferenceHmodTableIndex(v16);
  }
  else
  {
    HmodTableIndex_OLD = GetHmodTableIndex_OLD(v16);
  }
  *(_DWORD *)(UserSessionState + 51728) = HmodTableIndex_OLD;
  if ( HmodTableIndex_OLD == -1 )
  {
    v29 = 126;
LABEL_76:
    UserSetLastError(v29);
    return 0LL;
  }
  if ( !(unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
  {
    AddHmodDependency_OLD(*(_DWORD *)(UserSessionState + 51728));
  }
  if ( (unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
  {
    v30 = ReferenceHmodTableIndex(v36);
  }
  else
  {
    v30 = GetHmodTableIndex_OLD(v36);
  }
  *(_DWORD *)(UserSessionState + 52252) = v30;
  if ( v30 == -1 )
  {
    UserSetLastError(126);
    RemoveHmodDependency(*(_DWORD *)(UserSessionState + 51728));
    *(_DWORD *)(UserSessionState + 51728) = -1;
    return 0LL;
  }
  if ( !(unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
  {
    AddHmodDependency_OLD(*(_DWORD *)(UserSessionState + 52252));
  }
  v32 = PsGetCurrentProcessWin32Process(v31);
  if ( v32 )
  {
    v33 = -*(_QWORD *)v32;
    v32 &= -(__int64)(*(_QWORD *)v32 != 0LL);
  }
  *(_QWORD *)(UserSessionState + 51720) = v32;
  _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v33) + 21056), 0x10u);
  return 1LL;
}
