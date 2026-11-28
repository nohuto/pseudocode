/*
 * XREFs of ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18058D6B8
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18058CAA8 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     GetLocaleFromCondition @ 0x1800172C8 (GetLocaleFromCondition.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1800177A0 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180018F90 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CGrep::_DoesTextPropertyMatchCondition(
        CGrep *this,
        struct ICondition *a2,
        struct tagPROPVARIANT *a3,
        struct CConditionEvaluator *a4,
        int *a5)
{
  int v8; // ebx
  int LocaleFromCondition; // eax
  unsigned int v10; // edx
  unsigned int v12; // [rsp+60h] [rbp-21h] BYREF
  enum tagCONDITION_OPERATION v13; // [rsp+64h] [rbp-1Dh] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-19h] BYREF
  PROPERTYKEY propkey; // [rsp+80h] [rbp-1h] BYREF

  propkey.pid = 0;
  pvar.bstrblobVal.pData = 0LL;
  *a5 = 0;
  v13 = COP_IMPLICIT;
  propkey.fmtid = 0LL;
  *(_OWORD *)&pvar.vt = 0LL;
  v8 = SHGetComparisonInfo(a2, &propkey, &v13, &pvar);
  if ( v8 >= 0 )
  {
    v12 = 0;
    LocaleFromCondition = GetLocaleFromCondition(a2, (int *)&v12);
    v10 = v12;
    if ( LocaleFromCondition < 0 )
      v10 = 0;
    v8 = CConditionEvaluator::LikeOpCompareValues(a4, &pvar, a3, v13, &propkey, 0, 0, 0LL, 0, v10, a5);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v8;
}
