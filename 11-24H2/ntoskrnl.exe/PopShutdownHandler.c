/*
 * XREFs of PopShutdownHandler
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BgDisplaySafeToPowerOffScreen
 *     InbvAcquireDisplayOwnership
 */

void __fastcall __noreturn PopShutdownHandler(__int64 a1)
{
  _disable();
  if ( !KeGetCurrentPrcb()->Number )
  {
    InbvAcquireDisplayOwnership(a1);
    BgDisplaySafeToPowerOffScreen();
  }
  while ( 1 )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
}
