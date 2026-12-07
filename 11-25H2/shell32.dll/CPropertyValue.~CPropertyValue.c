/*
 * XREFs of ??1CPropertyValue@@AEAA@XZ
 * Callers:
 *     ?Release@CPropertyValue@@UEAAKXZ
 * Callees:
 *     <none>
 */

void __fastcall CPropertyValue::~CPropertyValue(CPropertyValue *this)
{
  *(_QWORD *)this = &CPropertyValue::`vftable';
  PropVariantClear((PROPVARIANT *)((char *)this + 16));
}
