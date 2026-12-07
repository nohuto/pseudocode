/*
 * XREFs of ??1CUnmappedXmlElement@@UEAA@XZ
 * Callers:
 *     ??_GCUnmappedXmlElement@@UEAAPEAXI@Z
 * Callees:
 *     ??1CXmlElement@@UEAA@XZ
 */

void __fastcall CUnmappedXmlElement::~CUnmappedXmlElement(LPVOID *this)
{
  *this = &CUnmappedXmlElement::`vftable';
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[5]);
  CXmlElement::~CXmlElement((struct _DPA **)this);
}
