/*
 * XREFs of WriteGenAddrMaybeHiddenEx
 * Callers:
 *     CpcReinitializeHandler
 *     CpcSetAutonomousActivityWindow
 *     CpcSetAutonomousMode
 *     CpcSetTimeWindow
 *     EnableCpcResourcePriorityRegisters
 *     InitAcpiCpc
 *     InitCpcStatesInternal
 * Callees:
 *     WriteGenAddrEx
 *     WriteGenAddrHiddenEx
 */

char __fastcall WriteGenAddrMaybeHiddenEx(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  if ( *(_DWORD *)(a1 + 80) )
  {
    return WriteGenAddrHiddenEx(*(_DWORD *)(a1 + 84), a2, a3);
  }
  else
  {
    return WriteGenAddrEx(a2, a3);
  }
}
