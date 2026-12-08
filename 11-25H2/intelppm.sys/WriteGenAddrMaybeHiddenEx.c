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

void __fastcall WriteGenAddrMaybeHiddenEx(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  if ( *(_DWORD *)(a1 + 80) )
  {
    WriteGenAddrHiddenEx(*(_DWORD *)(a1 + 84), a2, a3);
  }
  else
  {
    WriteGenAddrEx(a2, a3);
  }
}
