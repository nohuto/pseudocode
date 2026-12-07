/*
 * XREFs of PopWnfSprActiveSessionChangeCallback
 * Callers:
 *     ExpWnfDispatchKernelSubscription
 * Callees:
 *     __security_check_cookie
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfReadStateData
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopSetPowerSettingValueAcDc
 */

__int64 __fastcall PopWnfSprActiveSessionChangeCallback(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v2; // rdi
  int v3; // ebx
  int v4; // edi
  unsigned int v5; // ebx
  int v7; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+38h] [rbp-30h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  char v10; // [rsp+50h] [rbp-18h]

  v7 = 20;
  v10 = 0;
  CurrentThread = KeGetCurrentThread();
  v9 = 0LL;
  --CurrentThread->KernelApcDisable;
  v2 = (_EX_RUNDOWN_REF *)ExpWnfAcquireSubscriptionNameInstance(a1, a1);
  if ( v2 )
  {
    v3 = ExpWnfReadStateData((__int64)v2, &v8, &v9, 0x14u, &v7);
    ExReleaseRundownProtection_0(v2 + 1);
    v4 = 0;
    if ( v3 < 0 )
    {
      v4 = v3;
    }
    KeLeaveCriticalRegion();
    v5 = v4;
    if ( v4 >= 0 && v7 == 20 )
    {
      PopAcquirePolicyLock();
      PopSetPowerSettingValueAcDc(&GUID_SPR_ACTIVE_SESSION_CHANGE, 0x14u, &v9);
      PopReleasePolicyLock();
    }
  }
  else
  {
    v5 = -1073741772;
    KeLeaveCriticalRegion();
  }
  return v5;
}
