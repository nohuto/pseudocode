/*
 * XREFs of ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z
 * Callees:
 *     ?_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConditionEvaluator::FilterConditionCompareValues(
        CConditionEvaluator *a1,
        PROPVARIANT *a2,
        PROPVARIANT *a3,
        struct _tagpropertykey *a4,
        enum tagCONDITION_OPERATION a5,
        int a6,
        int a7,
        struct IPropertyInfoProvider *a8,
        int a9,
        __int64 a10,
        int a11,
        const WCHAR *pszStr1,
        LCID a13,
        int *a14,
        _DWORD *a15)
{
  HRESULT v19; // ebx
  PKA_FLAGS v21; // edi
  void *ppv; // [rsp+60h] [rbp-28h] BYREF

  if ( a5 == COP_IMPLICIT )
  {
    return 1;
  }
  if ( (unsigned int)(a5 - 7) <= 6 )
  {
    return (unsigned int)CConditionEvaluator::LikeOpCompareValues(a1, a2, a3, a5, a4, a6, a7, a8, a9, a13, a14);
  }
  if ( pszStr1 && !StrCmpICW(pszStr1, L"System.StructuredQueryType.SortKeyDescription") )
  {
    return (unsigned int)SortKeyCompareValues(a2, a3, a5, a9, a14);
  }
  if ( a11 )
  {
    return (unsigned int)BitwiseCompareValues((__int64)a2, (__int64)a3, a11, a9, a14);
  }
  v19 = _SimpleOpCompareValues(a2, a3, a5, a9, a14);
  if ( v19 >= 0 && !*a14 && a15 && a10 && (GetPropertyTypeFlags(a4, 2u) & 2) == 0 )
  {
    v21 = PKA_APPEND;
    if ( a9 )
    {
      if ( a5 != COP_NOTEQUAL )
      {
        return (unsigned int)v19;
      }
    }
    else if ( a5 != COP_EQUAL )
    {
      return (unsigned int)v19;
    }
    ppv = 0LL;
    if ( !(unsigned int)IsMultiValueProperty(a4) || !a2->vt )
    {
      v21 = PKA_SET;
    }
    v19 = PSCreateSimplePropertyChange(v21, a4, a2, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431, &ppv);
    if ( v19 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a10 + 48LL))(a10, ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    *a15 = v19 >= 0;
  }
  return (unsigned int)v19;
}
