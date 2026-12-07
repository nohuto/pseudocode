/*
 * XREFs of ?_AddFileCount@CPreviewTitleAreaWorkItem@@IEAAJK@Z
 * Callers:
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z
 *     ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z
 * Callees:
 *     ?_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::_AddFileCount(CPreviewTitleAreaWorkItem *this, unsigned int a2)
{
  unsigned int v2; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&pvar.vt = 21LL;
  *(_OWORD *)&pvar.decVal.Lo32 = a2;
  v2 = CPreviewTitleAreaWorkItem::_AddKeyAndValueToPropArray(this, &PKEY_FileCount, &pvar, 0LL);
  PropVariantClear(&pvar);
  return v2;
}
