/*
 * XREFs of KiIsInterruptTypeSecondary
 * Callers:
 *     KeConnectInterrupt
 *     KeDisconnectInterrupt
 *     KeMaskInterrupt
 *     KeUnmaskInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall KiIsInterruptTypeSecondary(_DWORD *a1)
{
  if ( KiSecondaryInterruptServicesEnabled && *a1 == 1 )
  {
    return guard_dispatch_icall_no_overrides((unsigned int)a1[2], (unsigned int)a1[16]);
  }
  else
  {
    return 0;
  }
}
