/*
 * XREFs of ??1CMultipleValues@@AEAA@XZ @ 0x180282A14
 * Callers:
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x180287A80 (-Release@CMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z @ 0x180283EA4 (-DestroyCallback@-$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z.c)
 */

void __fastcall CMultipleValues::~CMultipleValues(CMultipleValues *this)
{
  *(_QWORD *)this = &CMultipleValues::`vftable';
  CDSA_Base<tagPROPVARIANT>::DestroyCallback((char *)this + 56);
  PropVariantClear((PROPVARIANT *)((char *)this + 32));
  DllRelease();
}
