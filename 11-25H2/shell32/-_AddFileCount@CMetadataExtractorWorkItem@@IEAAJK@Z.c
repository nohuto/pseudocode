/*
 * XREFs of ?_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z @ 0x180357F30
 * Callers:
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z @ 0x180358FDC (-_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z.c)
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x180359254 (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@H@Z @ 0x1801CE3B4 (-_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVAR.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddFileCount(CMetadataExtractorWorkItem *this, unsigned int a2)
{
  unsigned int v2; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)&pvar.vt = 21LL;
  *(_OWORD *)&pvar.decVal.Lo32 = a2;
  v2 = CMetadataExtractorWorkItem::_AddKeyAndValueToPropArray(this, &PKEY_FileCount, &pvar, 0LL, 1);
  PropVariantClear(&pvar);
  return v2;
}
