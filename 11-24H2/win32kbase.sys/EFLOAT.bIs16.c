/*
 * XREFs of ?bIs16@EFLOAT@@QEBAHXZ
 * Callers:
 *     ?vComputeAccelFlags@EXFORMOBJ@@QEAAXK@Z
 *     ?vUpdateWtoDXform@DC@@QEAAXXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall EFLOAT::bIs16(EFLOAT *this)
{
  return *(float *)this == 16.0;
}
