/*
 * XREFs of ??1CUnmappedXmlNameText@@UEAA@XZ
 * Callers:
 *     ??_GCUnmappedXmlNameText@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CUnmappedXmlNameText::~CUnmappedXmlNameText(LPVOID *this)
{
  *this = &CUnmappedXmlNameText::`vftable';
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  *this = &CComTaskContext::`vftable';
}
