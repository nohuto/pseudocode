/*
 * XREFs of ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x18058D384
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1800173B4 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 * Callees:
 *     ?_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180017730 (-_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x18058C8E8 (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     memcmp_0 @ 0x1805E6FA8 (memcmp_0.c)
 */

__int64 __fastcall SortKeyCompareValues(
        const struct tagPROPVARIANT *a1,
        const struct tagPROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        int a4,
        int *a5)
{
  unsigned int v5; // ebx
  bool v6; // zf
  WCHAR *v10; // rax
  __int64 v11; // rdx
  BYTE *pData; // r8
  unsigned int v13; // edx
  BYTE *v14; // rcx
  BYTE *v15; // rax
  unsigned int ulVal; // edi
  size_t v17; // r8
  int v18; // eax
  PROPVARIANT Size; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0;
  v6 = a1->vt == 65;
  *a5 = 0;
  if ( v6 )
  {
    if ( a1->lVal == 12 && (unsigned int)(a3 - 1) <= 5 )
    {
      v10 = (WCHAR *)PropVariantToStringWithDefault(a2, &pszStart);
      if ( *v10 )
      {
        memset(&pvar, 0, sizeof(pvar));
        v11 = -1LL;
        do
          ++v11;
        while ( v10[v11] );
        if ( (unsigned int)GenerateSortKeyForMatching(v10, v11, 0, (__int64)&pvar) )
        {
          pData = a1->bstrblobVal.pData;
          v13 = 0;
          if ( (pData[8] & 2) != 0 )
          {
            v14 = (BYTE *)L"0000000000000000000";
            v13 = 19;
          }
          else
          {
            v14 = a1->bstrblobVal.pData;
            v15 = v14;
            do
            {
              if ( !*(_WORD *)v15 )
                break;
              ++v13;
              v15 += 2;
            }
            while ( v13 < 2 );
          }
          memset(&Size, 0, sizeof(Size));
          if ( (unsigned int)GenerateSortKeyForMatching(v14, v13, *((_DWORD *)pData + 1), (__int64)&Size) )
          {
            ulVal = pvar.ulVal;
            v17 = pvar.ulVal;
            if ( pvar.lVal >= (unsigned int)Size.lVal )
              v17 = Size.ulVal;
            v18 = memcmp_0(pvar.bstrblobVal.pData, Size.bstrblobVal.pData, v17);
            if ( !v18 && Size.lVal != ulVal )
              v18 = Size.lVal < ulVal ? 1 : -1;
            v5 = _SimpleOpCompareResult(v18, a3, a4, a5);
            PropVariantClear(&Size);
          }
          PropVariantClear(&pvar);
        }
      }
    }
  }
  else if ( !a1->vt )
  {
    *a5 = 1;
  }
  return v5;
}
