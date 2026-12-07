/*
 * XREFs of rimLidClosedPolicyUpdateStateAndApply
 * Callers:
 *     rimApplyPointerDevicePolicies
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_POWERTRANSITIONSSTATE@@@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     ApiSetGetPowerTransitionsState
 *     memset
 *     RIMCmAddContactSuppressionReasons
 */

void __fastcall rimLidClosedPolicyUpdateStateAndApply(__int64 a1, unsigned int *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  _DWORD v10[16]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v11[48]; // [rsp+60h] [rbp-48h] BYREF

  memset(v10, 0, sizeof(v10));
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(W32GetUserSessionState(v6, v5, v7) + 163) && !*(_DWORD *)(v4 + 2160) )
  {
    DomainShared<DLT_POWERTRANSITIONSSTATE>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v11, v8, v9);
    ApiSetGetPowerTransitionsState(v10);
    if ( !v10[13] && (a2[2] & 0x100) == 0 )
    {
      RIMCmAddContactSuppressionReasons(a1, a2, 0x100u);
      a2[611] |= 0x8000u;
    }
    DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::~ObjectLock<>((__int64)v11);
  }
}
