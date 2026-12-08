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

char __fastcall KiIsInterruptTypeSecondary(_KEVENT *a1)
{
  if ( KiSecondaryInterruptServicesEnabled && a1->Header.LockNV == 1 )
  {
    return guard_dispatch_icall_no_overrides(LODWORD(a1->Header.WaitListHead.Flink));
  }
  else
  {
    return 0;
  }
}
