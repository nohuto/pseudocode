/*
 * XREFs of ??1CPropertyValue@@AEAA@XZ @ 0x1800F2F60
 * Callers:
 *     ?Release@CPropertyValue@@UEAAKXZ @ 0x1800F2E90 (-Release@CPropertyValue@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPropertyValue::~CPropertyValue(CPropertyValue *this)
{
  *(_QWORD *)this = &CPropertyValue::`vftable';
  PropVariantClear((PROPVARIANT *)((char *)this + 16));
}
