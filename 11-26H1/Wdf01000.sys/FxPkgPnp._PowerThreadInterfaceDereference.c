/*
 * XREFs of ?_PowerThreadInterfaceDereference@FxPkgPnp@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FxPkgPnp::_PowerThreadInterfaceDereference(void *Context)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 314, 0xFFFFFFFF) == 1 )
  {
    KeSetEvent(*((PRKEVENT *)Context + 158), 0, 0);
  }
}
