/*
 * XREFs of rimDisplayOffPolicyUpdateStateAndApply
 * Callers:
 *     rimApplyPointerDevicePolicies
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_POWERTRANSITIONSSTATE@@@@QEAA@XZ
 *     __security_check_cookie
 *     ApiSetGetPowerTransitionsState
 *     memset
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmRemoveContactSuppressionReasons
 */

void __fastcall rimDisplayOffPolicyUpdateStateAndApply(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // eax
  __int64 v7; // rax
  PERESOURCE *v8; // [rsp+20h] [rbp-88h] BYREF
  char v9; // [rsp+48h] [rbp-60h]
  _DWORD v10[16]; // [rsp+50h] [rbp-58h] BYREF

  memset(v10, 0, sizeof(v10));
  DomainShared<DLT_POWERTRANSITIONSSTATE>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)&v8, v4, v5);
  ApiSetGetPowerTransitionsState(v10);
  v6 = *(_DWORD *)(a2 + 8) & 0x80;
  if ( v10[0] )
  {
    if ( v6 && *(_DWORD *)(a1 + 24) == 7 && *(_DWORD *)(a1 + 1024) == 1 )
    {
      RIMCmRemoveContactSuppressionReasons(a1, (_DWORD *)a2, 0x80u);
      *(_DWORD *)(a2 + 2496) = *(_DWORD *)(a2 + 64);
      *(_QWORD *)(a2 + 2512) = *(_QWORD *)(a2 + 72);
      v7 = *(_QWORD *)(a2 + 80);
      *(_QWORD *)(a2 + 2472) = v7;
      *(_QWORD *)(a2 + 2488) = v7;
    }
  }
  else if ( !v6 )
  {
    RIMCmAddContactSuppressionReasons(a1, (unsigned int *)a2, 0x80u);
    *(_DWORD *)(a2 + 2444) |= 0x8000u;
  }
  if ( v9 )
  {
    if ( v8 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v8);
    }
  }
}
