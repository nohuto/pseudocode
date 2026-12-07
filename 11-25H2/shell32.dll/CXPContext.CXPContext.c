/*
 * XREFs of ??0CXPContext@@QEAA@PEAUIUnknown@@@Z
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z
 *     ?ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z
 * Callees:
 *     memset_0
 */

CXPContext *__fastcall CXPContext::CXPContext(CXPContext *this, struct IUnknown *a2)
{
  memset_0(this, 0, 0x48uLL);
  IUnknown_Set((IUnknown **)this + 7, a2);
  return this;
}
