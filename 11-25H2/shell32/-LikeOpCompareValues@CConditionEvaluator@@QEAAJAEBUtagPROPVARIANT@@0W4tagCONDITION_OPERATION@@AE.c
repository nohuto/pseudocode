/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1800F3EA0
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1800F3AB4 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x1805A07A8 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 * Callees:
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x1800F2ED8 (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801DA460 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x1805A0998 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
        unsigned int InputLocale,
        int *a11)
{
  int v11; // edi
  int v14; // r9d
  bool v15; // zf
  HRESULT v16; // ebx
  HRESULT v17; // eax
  int v18; // r15d
  int v19; // esi
  PROPDESC_FORMAT_FLAGS v20; // r8d
  __int64 v21; // rax
  SIZE_T v22; // rbx
  void *v23; // rax
  int v24; // r9d
  HRESULT v25; // eax
  PROPVARIANT *p_pvar; // r9
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  enum tagCONDITION_OPERATION v29; // [rsp+34h] [rbp-CCh]
  PROPVARIANT pvar; // [rsp+38h] [rbp-C8h] BYREF
  CConditionEvaluator *v31; // [rsp+50h] [rbp-B0h]
  int *v32; // [rsp+58h] [rbp-A8h]
  PROPVARIANT ppropvarDest; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszText[1024]; // [rsp+80h] [rbp-80h] BYREF

  v11 = (int)a8;
  v31 = this;
  v29 = a4;
  v14 = 0;
  v32 = a11;
  *a11 = 0;
  if ( !InputLocale )
  {
    InputLocale = CConditionEvaluator::_GetInputLocale(this);
    v14 = 0;
  }
  v15 = propvarIn->vt == 8;
  v16 = 0;
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  if ( !v15 && propvarIn->vt != 31 )
  {
    v17 = PropVariantChangeType(&ppropvarDest, propvarIn, 0, 0x1Fu);
    v14 = 0;
    propvarIn = &ppropvarDest;
    v16 = v17;
    if ( v17 < 0 )
      goto LABEL_47;
  }
  v18 = 0;
  v19 = 1;
  if ( !a6 || !a7 && (unsigned int)operator==(propkey, &DEVPKEY_NAME) )
  {
LABEL_23:
    v11 = v14;
    if ( v16 < 0 )
      goto LABEL_31;
    goto LABEL_24;
  }
  v28 = v14;
  if ( a8
    && (v11 = 0,
        (*(int (__fastcall **)(struct IPropertyInfoProvider *, PROPERTYKEY *, int *))(*(_QWORD *)a8 + 24LL))(
          a8,
          propkey,
          &v28) >= 0) )
  {
    v20 = v28;
  }
  else
  {
    v20 = PDFF_ALWAYSKB;
    v28 = 4;
  }
  v16 = PSFormatForDisplay(propkey, a3, v20, pwszText, 0x400u);
  if ( (int)(v16 + 0x80000000) >= 0 && v16 != -2147024774 )
  {
    v14 = 0;
    goto LABEL_23;
  }
  v21 = -1LL;
  memset(&pvar, 0, sizeof(pvar));
  do
    ++v21;
  while ( pwszText[v21] != (_WORD)v11 );
  v22 = 2 * v21 + 2;
  v23 = CoTaskMemAlloc(v22);
  pvar.hVal.QuadPart = (LONGLONG)v23;
  if ( !v23 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v16 = -2147024882;
    goto LABEL_31;
  }
  if ( v22 )
    memcpy_0(v23, pwszText, v22);
  pvar.vt = 31;
  v16 = v11;
  v18 = _LikeOpCompareValuesWorker(propvarIn, &pvar, v29, InputLocale, *((_DWORD *)v31 + 18));
  PropVariantClear(&pvar);
  v14 = 0;
  v11 = 0;
LABEL_24:
  if ( v18 )
    goto LABEL_31;
  if ( a6 == v14 )
    goto LABEL_30;
  if ( a7 != v14 && (unsigned int)operator==(propkey, &DEVPKEY_NAME) )
  {
    v11 = v24;
    goto LABEL_31;
  }
  if ( (GetPropertyTypeFlags(propkey, 0x400u) & 0x400) != 0 )
LABEL_30:
    v11 = 1;
LABEL_31:
  if ( v11 )
  {
    v15 = a3->vt == 8;
    memset(&pvar, 0, sizeof(pvar));
    if ( !v15 && a3->vt != 31 )
    {
      v25 = PropVariantChangeType(&pvar, a3, 0, 0x1Fu);
      p_pvar = &pvar;
      if ( v25 < 0 )
        p_pvar = a3;
      a3 = p_pvar;
    }
    if ( v16 >= 0 )
      v18 = _LikeOpCompareValuesWorker(propvarIn, a3, v29, InputLocale, *((_DWORD *)v31 + 18));
    PropVariantClear(&pvar);
  }
  if ( v16 >= 0 )
  {
    if ( v18 )
    {
      if ( !a9 )
        goto LABEL_46;
    }
    else if ( a9 )
    {
LABEL_46:
      *v32 = v19;
      goto LABEL_47;
    }
    v19 = 0;
    goto LABEL_46;
  }
LABEL_47:
  PropVariantClear(&ppropvarDest);
  return (unsigned int)v16;
}
