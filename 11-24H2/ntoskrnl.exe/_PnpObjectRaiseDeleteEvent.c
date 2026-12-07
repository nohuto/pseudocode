/*
 * XREFs of _PnpObjectRaiseDeleteEvent
 * Callers:
 *     _CmRaiseDeleteEvent
 *     _PnpDeleteObjectDispatch
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PnpObjectRaiseDeleteEvent(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 496);
  if ( result )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
