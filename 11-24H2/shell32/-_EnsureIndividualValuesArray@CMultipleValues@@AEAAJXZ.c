/*
 * XREFs of ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x1801AE7E8
 * Callers:
 *     ?GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z @ 0x1801AE730 (-GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetCount@CMultipleValues@@UEAAJPEAH@Z @ 0x1801AE7A0 (-GetCount@CMultipleValues@@UEAAJPEAH@Z.c)
 *     ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802D2E50 (-AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x1802D33B0 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 * Callees:
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x18018F0B4 (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 */

__int64 __fastcall CMultipleValues::_EnsureIndividualValuesArray(CMultipleValues *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 7) )
    return PropVariantToPropVariantDSA((PROPVARIANT *)((char *)this + 32), (HDSA *)this + 7);
  return result;
}
