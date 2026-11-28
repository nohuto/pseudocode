/*
 * XREFs of ??1CPropertyValue@@AEAA@XZ @ 0x180016860
 * Callers:
 *     ?Release@CPropertyValue@@UEAAKXZ @ 0x180016790 (-Release@CPropertyValue@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPropertyValue::~CPropertyValue(CPropertyValue *this)
{
  *(_QWORD *)this = &CPropertyValue::`vftable';
  PropVariantClear((PROPVARIANT *)((char *)this + 16));
}
