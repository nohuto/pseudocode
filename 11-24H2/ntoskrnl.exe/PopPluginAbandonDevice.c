/*
 * XREFs of PopPluginAbandonDevice
 * Callers:
 *     PoFxAbandonDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopFxBugCheck
 */

char __fastcall PopPluginAbandonDevice(ULONG_PTR BugCheckParameter3)
{
  if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(2LL) )
  {
    PopFxBugCheck(0x605uLL, 2uLL, BugCheckParameter3, 0LL);
  }
  return 0;
}
