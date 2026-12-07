/*
 * XREFs of UnInitEnergyCounters
 * Callers:
 *     <none>
 * Callees:
 *     DeactivateFixedFunctionCounters
 */

_DWORD *UnInitEnergyCounters()
{
  _DWORD *result; // rax

  result = (_DWORD *)dword_140021C68;
  if ( (dword_140021C68 & 1) != 0 )
  {
    return DeactivateFixedFunctionCounters();
  }
  return result;
}
