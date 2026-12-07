/*
 * XREFs of ??1CUnmappedXmlString@@UEAA@XZ
 * Callers:
 *     ??_ECUnmappedXmlString@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CUnmappedXmlString::~CUnmappedXmlString(LPVOID *this)
{
  *this = &CUnmappedXmlString::`vftable';
  CoTaskMemFree(this[2]);
  *this = &CComTaskContext::`vftable';
}
