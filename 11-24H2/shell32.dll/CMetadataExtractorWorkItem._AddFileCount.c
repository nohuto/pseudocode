/*
 * XREFs of ?_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z
 * Callers:
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z
 * Callees:
 *     ?_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@H@Z
 *     __security_check_cookie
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
