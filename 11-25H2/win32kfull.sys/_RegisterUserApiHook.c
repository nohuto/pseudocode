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

__int64 __fastcall RegisterUserApiHook(__int64 a1, __int64 a2, ULONG64 a3, ULONG64 a4)
{
  ULONG64 v6; // rsi
  ULONG64 v7; // rdi
  __int64 v8; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rbx
  int v16; // ecx
  unsigned __int64 v17; // rdi
  ULONG64 v18; // rdx
  int v19; // ecx
  char *v20; // r8
  ULONG64 v21; // rdx
  __int64 v22; // r10
  int v23; // ecx
  ULONG64 v24; // rdx
  ULONG64 v25; // r8
  int v26; // ecx
  char *v27; // r8
  ULONG64 v28; // r9
  int HmodTableIndex_OLD; // eax
  int v30; // ecx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v37; // [rsp+20h] [rbp-78h]
  __int64 v38; // [rsp+38h] [rbp-60h]

  v6 = a2;
  v7 = a1;
  if ( IsInsideUserApiHook(a1, a2) || (unsigned __int8)IsRestricted((__int64)KeGetCurrentThread()) )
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
    v30 = 5;
    goto LABEL_76;
  }
  UserSessionState = W32GetUserSessionState(v14, v13);
  if ( v7 >= MmUserProbeAddress )
  {
    v7 = MmUserProbeAddress;
  }
  v16 = *(_DWORD *)v7;
  v37 = *(_DWORD *)v7;
  v17 = *(_QWORD *)(v7 + 8);
  if ( (v17 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v18 = v17 + (unsigned __int16)v16 + 2LL;
  if ( v18 <= v17 || v18 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v16 > HIWORD(v37) )
  {
    if ( (v16 & 1) == 0 )
    {
      goto LABEL_73;
    }
    goto LABEL_72;
  }
  if ( (v16 & 1) != 0 )
  {
LABEL_72:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3224);
LABEL_73:
    ExRaiseAccessViolation();
  }
  if ( v6 >= MmUserProbeAddress )
  {
    v6 = MmUserProbeAddress;
  }
  v19 = *(_DWORD *)v6;
  v20 = *(char **)(v6 + 8);
  if ( ((unsigned __int8)v20 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v21 = (ULONG64)&v20[(unsigned __int16)v19 + 2];
  if ( v21 <= (unsigned __int64)v20 || v21 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v19 > (unsigned __int16)HIWORD(*(_DWORD *)v6) )
  {
    if ( (v19 & 1) == 0 )
    {
      goto LABEL_69;
    }
    goto LABEL_68;
  }
  if ( (v19 & 1) != 0 )
  {
LABEL_68:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3227);
LABEL_69:
    ExRaiseAccessViolation();
  }
  RtlStringCchCopyW((char *)(UserSessionState + 51732), 260LL, v20);
  if ( a3 >= MmUserProbeAddress )
  {
    a3 = MmUserProbeAddress;
  }
  v23 = *(_DWORD *)a3;
  v24 = *(_QWORD *)(a3 + 8);
  v38 = v24;
  if ( (v24 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v25 = v24 + (unsigned __int16)v23 + 2LL;
  if ( v25 <= v24 || v25 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v23 > (unsigned __int16)HIWORD(*(_DWORD *)a3) )
  {
    if ( (v23 & 1) == 0 )
    {
      goto LABEL_65;
    }
    goto LABEL_64;
  }
  if ( (v23 & 1) != 0 )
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
  v26 = *(_DWORD *)a4;
  v27 = *(char **)(a4 + 8);
  if ( ((unsigned __int8)v27 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v28 = (ULONG64)&v27[(unsigned __int16)v26 + 2];
  if ( v28 <= (unsigned __int64)v27 || v28 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v26 > (unsigned __int16)HIWORD(*(_DWORD *)a4) )
  {
    if ( (v26 & 1) == 0 )
    {
      goto LABEL_61;
    }
    goto LABEL_60;
  }
  if ( (v26 & 1) != 0 )
  {
LABEL_60:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3236);
LABEL_61:
    ExRaiseAccessViolation();
  }
  RtlStringCchCopyW((char *)(UserSessionState + 52256), v22, v27);
  if ( (unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
  {
    HmodTableIndex_OLD = ReferenceHmodTableIndex(v17);
  }
  else
  {
    HmodTableIndex_OLD = GetHmodTableIndex_OLD(v17);
  }
  *(_DWORD *)(UserSessionState + 51728) = HmodTableIndex_OLD;
  if ( HmodTableIndex_OLD == -1 )
  {
    v30 = 126;
LABEL_76:
    UserSetLastError(v30);
    return 0LL;
  }
  if ( !(unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
  {
    AddHmodDependency_OLD(*(_DWORD *)(UserSessionState + 51728));
  }
  if ( (unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
  {
    v31 = ReferenceHmodTableIndex(v38);
  }
  else
  {
    v31 = GetHmodTableIndex_OLD(v38);
  }
  *(_DWORD *)(UserSessionState + 52252) = v31;
  if ( v31 == -1 )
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
  v33 = PsGetCurrentProcessWin32Process(v32);
  if ( v33 )
  {
    v35 = -*(_QWORD *)v33;
    v34 = -(__int64)(*(_QWORD *)v33 != 0LL);
    v33 &= v34;
  }
  *(_QWORD *)(UserSessionState + 51720) = v33;
  _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v35, v34) + 21056), 0x10u);
  return 1LL;
}
