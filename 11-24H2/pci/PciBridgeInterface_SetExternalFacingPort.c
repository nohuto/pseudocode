/*
 * XREFs of PciBridgeInterface_SetExternalFacingPort @ 0x1400235E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBridgeInterface_SetExternalFacingPort(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 216) || *(_QWORD *)(a1 + 208) )
  {
    result = 0x10000000000LL;
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x10000000000uLL);
  }
  return result;
}
