/*
 * XREFs of PopShutdownHandler
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BgDisplaySafeToPowerOffScreen
 *     InbvAcquireDisplayOwnership
 */

void __fastcall __noreturn PopShutdownHandler(__int64 a1, __int64 a2, __int64 a3)
{
  _disable();
  if ( !KeGetCurrentPrcb()->Number )
  {
    InbvAcquireDisplayOwnership(a1, a2, a3);
    BgDisplaySafeToPowerOffScreen();
  }
  while ( 1 )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
}
