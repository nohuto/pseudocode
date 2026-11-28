/*
 * XREFs of ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z @ 0x18049C044
 * Callers:
 *     ?Load@CPublishBase@@UEAAJPEAUIStream@@@Z @ 0x18049BB30 (-Load@CPublishBase@@UEAAJPEAUIStream@@@Z.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x180523AFC (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x18049BE94 (-Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall ProcessXmlToProps(struct IXmlReader *a1, __int64 a2, PCWSTR *a3, struct IUnknown *a4)
{
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  char v6; // [rsp+40h] [rbp-18h]

  v6 = 0;
  v5 = 0LL;
  return XmlToPropsEngine::Process((XmlToPropsEngine *)&v5, a1, (__int64)a3, a3, a4);
}
