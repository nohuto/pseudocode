/*
 * XREFs of ??1CUnmappedXmlString@@UEAA@XZ @ 0x1804996FC
 * Callers:
 *     ??_ECUnmappedXmlString@@UEAAPEAXI@Z @ 0x180499AA0 (--_ECUnmappedXmlString@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUnmappedXmlString::~CUnmappedXmlString(LPVOID *this)
{
  *this = &CUnmappedXmlString::`vftable';
  CoTaskMemFree(this[2]);
  *this = &CComTaskContext::`vftable';
}
