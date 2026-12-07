/*
 * XREFs of PpmProfileAcDcUpdate
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     __security_check_cookie
 *     PopAcquireRwLockExclusive
 *     PpmAcquireLock
 *     PpmCompareAndApplyPolicySettings
 */

void __fastcall PpmProfileAcDcUpdate(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __m128i v4; // [rsp+20h] [rbp-28h] BYREF

  v3 = dword_140F0D06C;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  PopAcquireRwLockExclusive(&PpmIdlePolicyLock);
  v4.m128i_i64[1] = *((_QWORD *)&PpmPolicySettingGlobalMask + 1);
  PpmCompareAndApplyPolicySettings(
    &v4,
    (__int64)PpmCurrentProfile + (-(__int64)((_DWORD)v3 != 0) & 0xFFFFFFFFFFFFFE18uLL) + 528,
    (__int64)&PpmCurrentProfile[61 * v3 + 5],
    1,
    PpmPolicySettingGlobalMask);
}
