/*
 * XREFs of ??_GCUnmappedXmlElement@@UEAAPEAXI@Z @ 0x18048E2B0
 * Callers:
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x18048E4EC (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUnmappedXmlElement@@UEAA@XZ @ 0x18048DEBC (--1CUnmappedXmlElement@@UEAA@XZ.c)
 */

LPVOID *__fastcall CUnmappedXmlElement::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CUnmappedXmlElement::~CUnmappedXmlElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
