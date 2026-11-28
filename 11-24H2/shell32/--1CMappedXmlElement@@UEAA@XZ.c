/*
 * XREFs of ??1CMappedXmlElement@@UEAA@XZ @ 0x18048DCC4
 * Callers:
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x18048E140 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMappedXmlElement::~CMappedXmlElement(LPVOID *this)
{
  *this = &CMappedXmlElement::`vftable';
  CoTaskMemFree(this[5]);
  CXmlElement::~CXmlElement((CXmlElement *)this);
}
