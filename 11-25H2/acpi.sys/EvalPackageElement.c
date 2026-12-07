/*
 * XREFs of EvalPackageElement
 * Callers:
 *     AMLIEvalPackageElement
 *     AMLIEvalPkgDataElement
 * Callees:
 *     DupObjData
 */

__int64 __fastcall EvalPackageElement(unsigned int *a1, unsigned int a2, __int64 a3)
{
  if ( a2 >= *a1 )
  {
    return 3222536196LL;
  }
  else
  {
    return DupObjData(gpheapGlobal, a3, (__int64)&a1[8 * a2 + 2 + 2 * a2]);
  }
}
