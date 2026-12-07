/*
 * XREFs of HvlGetLpIndexFromApicId
 * Callers:
 *     PpmIdleUpdateHvStates
 * Callees:
 *     HvlpGetLpcbByApicId
 */

__int64 __fastcall HvlGetLpIndexFromApicId(int a1)
{
  _DWORD *LpcbByApicId; // rax

  if ( (HvlpFlags & 2) != 0 && (LpcbByApicId = HvlpGetLpcbByApicId(a1)) != 0LL )
  {
    return (unsigned int)LpcbByApicId[1];
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
