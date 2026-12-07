/*
 * XREFs of ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z
 * Callees:
 *     ?Clear@CComVariant@ATL@@QEAAJXZ
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComVariant::WriteToStream(VARIANTARG *pvarSrc, struct IStream *a2, VARTYPE a3)
{
  HRESULT v4; // ebx
  VARIANTARG pvargDest; // [rsp+20h] [rbp-38h] BYREF

  if ( !a3 || a3 == pvarSrc->vt )
  {
    return ATL::CComVariant::WriteToStream(pvarSrc, a2);
  }
  memset(&pvargDest, 0, sizeof(pvargDest));
  pvargDest.vt = 0;
  v4 = VariantChangeType(&pvargDest, pvarSrc, 0, a3);
  if ( v4 >= 0 )
  {
    v4 = ATL::CComVariant::WriteToStream(&pvargDest, a2);
  }
  ATL::CComVariant::Clear(&pvargDest);
  return (unsigned int)v4;
}
