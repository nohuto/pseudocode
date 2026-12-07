/*
 * XREFs of ?flComputeWtoDAccelFlags@EXFORMOBJ@@SAKPEBUMATRIX@@@Z
 * Callers:
 *     ?vInitPageToDevice@DC@@QEAAXPEAUMATRIX@@@Z
 * Callees:
 *     ?bIs16@EFLOAT@@QEBAHXZ
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 */

__int64 __fastcall EXFORMOBJ::flComputeWtoDAccelFlags(const struct MATRIX *a1)
{
  unsigned int v1; // edx
  __int64 v2; // r8
  EFLOAT *v3; // r8
  __int64 v4; // r8

  if ( EFLOAT::bIsZero((const struct MATRIX *)((char *)a1 + 4))
    && EFLOAT::bIsZero((EFLOAT *)(v2 + 8))
    && EFLOAT::bIs16(v3)
    && EFLOAT::bIs16((EFLOAT *)(v4 + 12)) )
  {
    v1 |= 2u;
  }
  return v1;
}
