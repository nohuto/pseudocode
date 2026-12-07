/*
 * XREFs of NtUserSetWinEventHook
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_WINEVENT@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     _SetWinEventHook
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetWinEventHook(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        ULONG64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        int a8)
{
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  unsigned __int64 v15; // r9
  int v16; // ecx
  ULONG64 v17; // rdx
  __int64 *v18; // rdi
  __int64 v20; // [rsp+20h] [rbp-C8h]
  __int64 v21; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-98h]
  unsigned __int64 v23; // [rsp+58h] [rbp-90h]
  int v24; // [rsp+68h] [rbp-80h]
  unsigned __int64 v25; // [rsp+70h] [rbp-78h]
  _BYTE v26[48]; // [rsp+78h] [rbp-70h] BYREF

  v22 = a5;
  EnterLeaveCritShared::EnterLeaveCritShared(&v21, 1LL);
  if ( (a8 & 0xFFFFFFF0) != 0 )
  {
    UserSetLastError(1004);
    v14 = 0LL;
    goto LABEL_22;
  }
  DomainShared<>::DomainExclusive<DLT_WINEVENT>::ObjectLock<>::ObjectLock<>((__int64)v26);
  v14 = 0LL;
  v15 = 0LL;
  if ( (a8 & 4) != 0 && a3 && a4 )
  {
    if ( a4 >= MmUserProbeAddress )
    {
      a4 = MmUserProbeAddress;
    }
    v16 = *(_DWORD *)a4;
    LODWORD(v21) = v16;
    v24 = v16;
    v15 = *(_QWORD *)(a4 + 8);
    v25 = v15;
    if ( (v15 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v17 = v15 + (unsigned __int16)v16 + 2LL;
    if ( v17 <= v15 || v17 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v16 > WORD1(v21) )
    {
      if ( (v16 & 1) == 0 )
      {
        goto LABEL_17;
      }
    }
    else if ( (v16 & 1) == 0 )
    {
      v23 = v15;
      goto LABEL_19;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3482);
LABEL_17:
    ExRaiseAccessViolation();
  }
LABEL_19:
  v18 = (__int64 *)SetWinEventHook(a1, a2, a3, v15, v22, (int)a6, a7, a8);
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v26);
  if ( v18 )
  {
    v14 = *v18;
  }
  LODWORD(v20) = a8;
  EtwTraceAuditApiSetWinEventHook(a1, a2, a6, a7, v20, v14);
LABEL_22:
  UserSessionSwitchLeaveCrit(v13, v12);
  return v14;
}
