/*
 * XREFs of PopPluginNotifyIdleState
 * Callers:
 *     PopPepStartComponentIdleStateChangeActivity
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopFxAddLogEntry
 */

bool __fastcall PopPluginNotifyIdleState(__int64 a1, char a2)
{
  bool v4; // cl

  v4 = (unsigned __int8)guard_dispatch_icall_no_overrides(19LL) == 0;
  if ( !v4 )
  {
    PopFxAddLogEntry(*(_QWORD *)(a1 + 48), a2, 18, 0LL);
    return 0;
  }
  return v4;
}
