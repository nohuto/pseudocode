/*
 * XREFs of KiGetTr
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     sub_14050B700
 * Callees:
 *     <none>
 */

__int16 KiGetTr()
{
  __int16 result; // ax

  __asm { str     ax }
  return result;
}
