/*
 * XREFs of ?IsOfType@?$CRegionGeometryGeneratedT@VCRegionGeometry@@VCGeometry@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?IsSameGeometry@CRegionGeometry@@UEBA_NPEBVCGeometry@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CRegionGeometryGeneratedT<CRegionGeometry,CGeometry>::IsOfType(__int64 a1, int a2)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rcx
  bool result; // al

  v2 = (unsigned int)(a2 - 65);
  result = 0;
  if ( (unsigned int)v2 <= 0x3F )
  {
    v3 = 0x8100800000000001uLL;
    if ( _bittest64((const __int64 *)&v3, v2) )
    {
      return 1;
    }
  }
  return result;
}
