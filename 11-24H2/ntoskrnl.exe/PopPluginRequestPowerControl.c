/*
 * XREFs of PopPluginRequestPowerControl
 * Callers:
 *     PoFxPowerControl
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PopPluginRequestPowerControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  unsigned int v7; // ebx

  v7 = -1073741822;
  if ( (unsigned __int8)guard_dispatch_icall_no_overrides(14LL) == 1 )
  {
    if ( a7 )
    {
      *a7 = 0LL;
    }
    return 0;
  }
  return v7;
}
