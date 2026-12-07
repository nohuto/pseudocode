/*
 * XREFs of MiTracingEnabledCallback
 * Callers:
 *     <none>
 * Callees:
 *     MiLogHotPatchRundown
 */

_EX_RUNDOWN_REF *__fastcall MiTracingEnabledCallback(__int64 a1, int a2, __int64 a3, char a4)
{
  _EX_RUNDOWN_REF *result; // rax

  result = (_EX_RUNDOWN_REF *)(unsigned int)(a2 - 1);
  if ( (unsigned int)result <= 1 && (a4 & 0x20) != 0 )
  {
    return MiLogHotPatchRundown();
  }
  return result;
}
