/*
 * XREFs of ?OverrideClip@CCursorClip@@QEAAX_N@Z
 * Callers:
 *     DisableDelegation
 *     SetInputDelegationModeImpl
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CCursorClip::OverrideClip(CCursorClip *this, unsigned __int8 a2)
{
  int v3; // edi
  int v4; // eax
  bool v5; // sf

  v3 = a2;
  CPushLock::AcquireLockExclusive((PULONG_PTR)this + 4);
  v4 = 2 * v3 - 1;
  v5 = v4 + *((_DWORD *)this + 62) < 0;
  *((_DWORD *)this + 62) += v4;
  if ( v5 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 100);
  }
  CPushLock::ReleaseLock((PULONG_PTR)this + 4);
}
