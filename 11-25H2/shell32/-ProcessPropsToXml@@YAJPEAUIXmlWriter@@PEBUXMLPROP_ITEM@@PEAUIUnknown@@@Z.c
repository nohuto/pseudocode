/*
 * XREFs of ?ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x18049BFA0
 * Callers:
 *     ?Save@CPublishBase@@UEAAJPEAUIStream@@H@Z @ 0x18049CD40 (-Save@CPublishBase@@UEAAJPEAUIStream@@H@Z.c)
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x180524608 (-_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0CXPContext@@QEAA@PEAUIUnknown@@@Z @ 0x18049933C (--0CXPContext@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x180499738 (--1CXPContext@@QEAA@XZ.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18049F3D4 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ProcessPropsToXml(struct IXmlWriter *a1, const struct XMLPROP_ITEM *a2, struct IUnknown *a3)
{
  _BYTE v6[8]; // [rsp+30h] [rbp-78h] BYREF
  const struct XMLPROP_ITEM *v7; // [rsp+38h] [rbp-70h]
  _QWORD v8[2]; // [rsp+80h] [rbp-28h] BYREF

  CXPContext::CXPContext((CXPContext *)v6, a3);
  v7 = a2;
  v8[1] = a1;
  v8[0] = v6;
  LODWORD(a1) = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)v8, a2, 0LL, 0, 0LL, 0);
  CXPContext::~CXPContext((CXPContext *)v6);
  return (unsigned int)a1;
}
