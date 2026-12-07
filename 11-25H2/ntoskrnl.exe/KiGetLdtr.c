/*
 * XREFs of KiGetLdtr
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     sub_14050B700
 * Callees:
 *     <none>
 */

__int16 KiGetLdtr()
{
  __int16 result; // ax

  __asm { sldt    ax }
  return result;
}
