/*
 * XREFs of ?bIs1@EFLOAT@@QEBAHXZ
 * Callers:
 *     ?vComputeAccelFlags@EXFORMOBJ@@QEAAXK@Z
 *     vConvertXformToMatrix
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall EFLOAT::bIs1(EFLOAT *this)
{
  return *(float *)this == 1.0;
}
