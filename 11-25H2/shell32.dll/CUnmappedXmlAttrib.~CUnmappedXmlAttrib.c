/*
 * XREFs of ??1CUnmappedXmlAttrib@@UEAA@XZ
 * Callers:
 *     ??_GCUnmappedXmlAttrib@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CUnmappedXmlAttrib::~CUnmappedXmlAttrib(LPVOID *this)
{
  *this = &CUnmappedXmlAttrib::`vftable';
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  *this = &CComTaskContext::`vftable';
}
