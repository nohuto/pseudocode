/*
 * XREFs of ?bIsZero@EFLOAT@@QEBAHXZ
 * Callers:
 *     ?bComputeUnits@EXFORMOBJ@@QEBA_NJPEAVPOINTFL@@PEAVEFLOAT@@1@Z
 *     ?vUpdateWtoDXform@DC@@QEAAXXZ
 *     vConvertXformToMatrix
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall EFLOAT::bIsZero(EFLOAT *this)
{
  return *(float *)this == 0.0;
}
