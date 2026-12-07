/*
 * XREFs of ?bIs1Over16@EFLOAT@@QEBAHXZ
 * Callers:
 *     ?vComputeAccelFlags@EXFORMOBJ@@QEAAXK@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall EFLOAT::bIs1Over16(EFLOAT *this)
{
  return *(float *)this == 0.0625;
}
