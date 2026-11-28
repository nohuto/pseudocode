/*
 * XREFs of ?_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1800F3CF4
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1800F3AB4 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 * Callees:
 *     ?_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1800F3E30 (-_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z.c)
 */

__int64 __fastcall _SimpleOpCompareValues(
        PROPVARIANT *propvarSrc,
        PROPVARIANT *propvar1,
        enum tagCONDITION_OPERATION a3,
        int a4,
        int *a5)
{
  VARTYPE vt; // cx
  unsigned int v7; // ebx
  PROPVARIANT *v10; // rdi
  int v11; // eax
  HRESULT v13; // eax
  PROPVARIANT *p_pvar; // r8
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  vt = propvar1->vt;
  v7 = 0;
  v10 = propvar1;
  *a5 = 0;
  if ( propvarSrc->vt == vt || propvarSrc->vt && vt )
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( propvarSrc->vt != vt && propvarSrc->vt != 1 && vt != 1 )
    {
      if ( PropVariantChangeType(&pvar, propvar1, 0, propvarSrc->vt) < 0 )
      {
        v13 = PropVariantChangeType(&pvar, propvarSrc, 0, v10->vt);
        p_pvar = &pvar;
        if ( v13 < 0 )
          p_pvar = propvarSrc;
        propvarSrc = p_pvar;
      }
      else
      {
        v10 = &pvar;
      }
    }
    v11 = PropVariantCompareEx(v10, propvarSrc, PVCU_DEFAULT, 0);
    v7 = _SimpleOpCompareResult(v11, a3, a4, a5);
    PropVariantClear(&pvar);
  }
  else
  {
    if ( a4 )
    {
      if ( a3 != COP_EQUAL )
        return v7;
      goto LABEL_11;
    }
    if ( a3 == COP_NOTEQUAL )
LABEL_11:
      *a5 = 1;
  }
  return v7;
}
