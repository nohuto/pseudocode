/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x180290AB0
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18009CAF8 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1800A8E88 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18029552C (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800D8D8C (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x18028DF88 (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18028FCB8 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x180295BB8 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1802964AC (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConditionEvaluator::LikeOpCompareValues(
        CConditionEvaluator *this,
        PROPVARIANT *propvarIn,
        PROPVARIANT *a3,
        enum tagCONDITION_OPERATION a4,
        PROPERTYKEY *propkey,
        int a6,
        int a7,
        struct IPropertyInfoProvider *a8,
        int a9,
        LCID Locale,
        int *a11)
{
  HRESULT inited; // ebx
  bool v14; // zf
  HRESULT v15; // eax
  int v16; // r15d
  int v17; // esi
  PROPDESC_FORMAT_FLAGS v18; // r8d
  int v19; // edi
  HRESULT v20; // eax
  PROPVARIANT *p_pvar; // r9
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  enum tagCONDITION_OPERATION v24; // [rsp+34h] [rbp-CCh]
  PROPVARIANT pvar; // [rsp+38h] [rbp-C8h] BYREF
  CConditionEvaluator *v26; // [rsp+50h] [rbp-B0h]
  int *v27; // [rsp+58h] [rbp-A8h]
  PROPVARIANT ppropvarDest; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszText[1024]; // [rsp+80h] [rbp-80h] BYREF

  v26 = this;
  v24 = a4;
  v27 = a11;
  *a11 = 0;
  if ( !Locale )
    Locale = CConditionEvaluator::_GetInputLocale(this);
  inited = 0;
  v14 = propvarIn->vt == 8;
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  if ( !v14 && propvarIn->vt != 31 )
  {
    v15 = PropVariantChangeType(&ppropvarDest, propvarIn, 0, 0x1Fu);
    propvarIn = &ppropvarDest;
    inited = v15;
    if ( v15 < 0 )
      goto LABEL_41;
  }
  v16 = 0;
  v17 = 1;
  if ( a6
    && (a7 || !(unsigned int)operator==((__int64)propkey, (__int64)&DEVPKEY_NAME))
    && ((v23 = 0, !a8)
     || (*(int (__fastcall **)(struct IPropertyInfoProvider *, PROPERTYKEY *, int *))(*(_QWORD *)a8 + 24LL))(
          a8,
          propkey,
          &v23) < 0
      ? (v18 = PDFF_ALWAYSKB, v23 = 4)
      : (v18 = v23),
        ((inited = PSFormatForDisplay(propkey, a3, v18, pwszText, 0x400u), (int)(inited + 0x80000000) < 0)
      || inited == -2147024774)
     && (memset(&pvar, 0, sizeof(pvar)),
         inited = InitPropVariantFromString((const unsigned __int16 *)pwszText, &pvar),
         inited >= 0)) )
  {
    v16 = _LikeOpCompareValuesWorker(propvarIn, &pvar, v24, Locale, *((_DWORD *)v26 + 18));
    PropVariantClear(&pvar);
    v19 = 0;
  }
  else
  {
    v19 = 0;
    if ( inited < 0 )
      goto LABEL_25;
  }
  if ( !v16 )
  {
    if ( !a6 )
      goto LABEL_24;
    if ( a7 && (unsigned int)operator==((__int64)propkey, (__int64)&DEVPKEY_NAME) )
    {
      v19 = 0;
      goto LABEL_25;
    }
    if ( (GetPropertyTypeFlags(propkey, 0x400u) & 0x400) != 0 )
LABEL_24:
      v19 = 1;
  }
LABEL_25:
  if ( v19 )
  {
    v14 = a3->vt == 8;
    memset(&pvar, 0, sizeof(pvar));
    if ( !v14 && a3->vt != 31 )
    {
      v20 = PropVariantChangeType(&pvar, a3, 0, 0x1Fu);
      p_pvar = &pvar;
      if ( v20 < 0 )
        p_pvar = a3;
      a3 = p_pvar;
    }
    if ( inited >= 0 )
      v16 = _LikeOpCompareValuesWorker(propvarIn, a3, v24, Locale, *((_DWORD *)v26 + 18));
    PropVariantClear(&pvar);
  }
  if ( inited >= 0 )
  {
    if ( v16 )
    {
      if ( a9 )
        goto LABEL_39;
    }
    else if ( !a9 )
    {
LABEL_39:
      v17 = 0;
    }
    *v27 = v17;
  }
LABEL_41:
  PropVariantClear(&ppropvarDest);
  return (unsigned int)inited;
}
