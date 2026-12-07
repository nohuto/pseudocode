/*
 * XREFs of PpmDisableProfile
 * Callers:
 *     PdcPoPpmResetProfile
 * Callees:
 *     PpmAcquireLock
 *     PpmEventTraceProfileEnable
 *     PpmPerfUpdateMultimediaPowerModel
 *     PpmReinitializeHeteroEngine
 *     PpmReleaseLock
 *     PpmResetProfileSettings
 */

char __fastcall PpmDisableProfile(__int64 a1, __int64 a2, int a3)
{
  char v4; // r14
  char v5; // bp
  __int64 **v6; // rdi
  __int64 v7; // rsi
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  char result; // al

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  *(_DWORD *)(a1 + 28) &= ~1u;
  v4 = *(_BYTE *)(a1 + 8);
  v5 = 1;
  PpmResetProfileSettings(a1);
  v6 = &off_140E08398;
  v7 = 6LL;
  do
  {
    v8 = *(v6 - 1);
    v9 = *(_QWORD *)(a1 + 12) - *v8;
    if ( !v9 )
    {
      v9 = *(_QWORD *)(a1 + 20) - v8[1];
    }
    if ( !v9 )
    {
      **v6 = 0LL;
      v10 = *(_QWORD *)(a1 + 12) - *(_QWORD *)&GUID_POWER_POLICY_PROFILE_LOW_POWER.Data1;
      if ( !v10 )
      {
        v10 = *(_QWORD *)(a1 + 20) - *(_QWORD *)GUID_POWER_POLICY_PROFILE_LOW_POWER.Data4;
      }
      if ( v10 )
      {
        PpmReinitializeHeteroEngine(1, (char)v8, 0);
        v5 = 0;
      }
      else
      {
        PpmPerfUpdateMultimediaPowerModel();
      }
    }
    v6 += 2;
    --v7;
  }
  while ( v7 );
  result = PpmEventTraceProfileEnable(v4, 0);
  if ( v5 )
  {
    return PpmReleaseLock(&PpmPerfPolicyLock);
  }
  return result;
}
