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

  result = (_DWORD *)dword_140021DA8;
  if ( (dword_140021DA8 & 1) != 0 )
  {
    return DeactivateFixedFunctionCounters();
  }
  return result;
}
