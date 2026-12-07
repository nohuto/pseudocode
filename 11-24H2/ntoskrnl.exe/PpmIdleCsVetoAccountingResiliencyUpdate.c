/*
 * XREFs of PpmIdleCsVetoAccountingResiliencyUpdate
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PpmIdleCsVetoAccountingUpdateBlock
 */

void __fastcall PpmIdleCsVetoAccountingResiliencyUpdate(char a1)
{
  unsigned int v1; // ebx
  KIRQL v3; // al
  __int64 v4; // r9
  KIRQL v5; // di

  v1 = 0;
  if ( PpmPlatformStates )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
    v4 = PpmPlatformStates;
    v5 = v3;
    if ( *(_DWORD *)PpmPlatformStates )
    {
      do
      {
        PpmIdleCsVetoAccountingUpdateBlock(448LL * v1 + v4 + 80, 2, a1);
        v4 = PpmPlatformStates;
        ++v1;
      }
      while ( v1 < *(_DWORD *)PpmPlatformStates );
    }
    KeReleaseSpinLock(&PpmIdleVetoLock, v5);
  }
}
