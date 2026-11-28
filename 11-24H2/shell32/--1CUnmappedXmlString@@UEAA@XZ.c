/*
 * XREFs of ??1CUnmappedXmlString@@UEAA@XZ @ 0x18048DF8C
 * Callers:
 *     ??_ECUnmappedXmlString@@UEAAPEAXI@Z @ 0x18048E330 (--_ECUnmappedXmlString@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUnmappedXmlString::~CUnmappedXmlString(LPVOID *this)
{
  *this = &CUnmappedXmlString::`vftable';
  CoTaskMemFree(this[2]);
  *this = &CComTaskContext::`vftable';
}
