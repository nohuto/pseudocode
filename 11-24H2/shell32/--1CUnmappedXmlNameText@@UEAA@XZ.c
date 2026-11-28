/*
 * XREFs of ??1CUnmappedXmlNameText@@UEAA@XZ @ 0x18048DF04
 * Callers:
 *     ??_GCUnmappedXmlNameText@@UEAAPEAXI@Z @ 0x18048E2F0 (--_GCUnmappedXmlNameText@@UEAAPEAXI@Z.c)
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
