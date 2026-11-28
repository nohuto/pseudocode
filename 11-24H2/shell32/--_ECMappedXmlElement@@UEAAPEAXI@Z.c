/*
 * XREFs of ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x18048E140
 * Callers:
 *     ??1CUnmappedXmlStorage@@AEAA@XZ @ 0x18048DF50 (--1CUnmappedXmlStorage@@AEAA@XZ.c)
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x18048E430 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x1804947DC (-s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMappedXmlElement@@UEAA@XZ @ 0x18048DCC4 (--1CMappedXmlElement@@UEAA@XZ.c)
 */

LPVOID *__fastcall CMappedXmlElement::`vector deleting destructor'(LPVOID *this, char a2)
{
  CMappedXmlElement::~CMappedXmlElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
