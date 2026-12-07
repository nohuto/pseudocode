/*
 * XREFs of PpmUpdatePlatformIdleVeto
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeFindFirstSetLeftAffinityEx
 *     KeReleaseSpinLock
 *     memset_0
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepSetDisengageReason
 *     PopExecuteOnTargetProcessors
 *     PpmEventPlatformVetoRequest
 *     PpmUpdateIdleVeto
 */

__int64 __fastcall PpmUpdatePlatformIdleVeto(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbp
  KIRQL v4; // r14
  int updated; // edi
  unsigned int FirstSetLeftAffinity; // eax
  _BYTE v8[16]; // [rsp+20h] [rbp-138h] BYREF
  _DWORD v9[2]; // [rsp+30h] [rbp-128h] BYREF
  _BYTE v10[264]; // [rsp+38h] [rbp-120h] BYREF

  v8[0] = 0;
  memset_0(v10, 0, 0x100uLL);
  if ( !PpmPlatformStates )
  {
    return (unsigned int)-1073741637;
  }
  v2 = *(unsigned int *)(a1 + 4);
  if ( (unsigned int)v2 >= *(_DWORD *)PpmPlatformStates )
  {
    return (unsigned int)-1073741811;
  }
  v3 = PpmPlatformStates + 448 * v2;
  v4 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
  updated = PpmUpdateIdleVeto(*(_BYTE *)(a1 + 12), *(_DWORD *)(a1 + 8), v3 + 80, v8);
  if ( updated >= 0 )
  {
    PpmEventPlatformVetoRequest(*(_DWORD *)(a1 + 4), *(_DWORD *)(a1 + 8), *(_BYTE *)(a1 + 12));
    if ( *(_DWORD *)(a1 + 4) != *(_DWORD *)PpmPlatformStates - 1 )
    {
      goto LABEL_5;
    }
    if ( v8[0] )
    {
      if ( *(_BYTE *)(a1 + 12) )
      {
        PopDeepSleepSetDisengageReason(9);
      }
      else
      {
        PopDeepSleepClearDisengageReason(9);
      }
LABEL_5:
      if ( v8[0]
        && !(unsigned int)KeCheckProcessorAffinityEx((unsigned __int16 *)(v3 + 128), KeGetCurrentPrcb()->Number) )
      {
        KeReleaseSpinLock(&PpmIdleVetoLock, v4);
        v9[1] = 0;
        v9[0] = 2097153;
        memset_0(v10, 0, 0x100uLL);
        FirstSetLeftAffinity = KeFindFirstSetLeftAffinityEx((__int16 *)(v3 + 128));
        KeAddProcessorAffinityEx((unsigned __int16 *)v9, FirstSetLeftAffinity);
        PopExecuteOnTargetProcessors((__int64)v9, (__int64)PdcCreateWatchdogAroundClientCall, 0LL, 0LL);
        return (unsigned int)updated;
      }
    }
  }
  KeReleaseSpinLock(&PpmIdleVetoLock, v4);
  return (unsigned int)updated;
}
