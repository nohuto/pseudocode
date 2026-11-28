/*
 * XREFs of ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804DB2DC
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804D65E0 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180340B10 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804DB0A0 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComVariant::WriteToStream(VARIANTARG *pvarSrc, struct IStream *a2, VARTYPE a3)
{
  HRESULT v4; // ebx
  VARIANTARG pvargDest; // [rsp+20h] [rbp-38h] BYREF

  if ( !a3 || a3 == pvarSrc->vt )
    return ATL::CComVariant::WriteToStream(pvarSrc, a2);
  memset(&pvargDest, 0, sizeof(pvargDest));
  pvargDest.vt = 0;
  v4 = VariantChangeType(&pvargDest, pvarSrc, 0, a3);
  if ( v4 >= 0 )
    v4 = ATL::CComVariant::WriteToStream(&pvargDest, a2);
  ATL::CComVariant::Clear(&pvargDest);
  return (unsigned int)v4;
}
