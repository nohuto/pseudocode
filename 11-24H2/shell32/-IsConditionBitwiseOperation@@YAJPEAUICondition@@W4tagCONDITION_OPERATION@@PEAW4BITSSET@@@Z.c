/*
 * XREFs of ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x1800171EC
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180016F2C (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18019B0C0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsConditionBitwiseOperation(struct ICondition *a1, enum tagCONDITION_OPERATION a2, enum BITSSET *a3)
{
  int v4; // esi
  struct IConditionVtbl *lpVtbl; // rax
  __int64 v7; // rbx
  __int64 v8; // r8
  LPCWSTR pszStr1; // [rsp+40h] [rbp+18h] BYREF

  *(_DWORD *)a3 = 0;
  v4 = 0;
  if ( a2 == COP_APPLICATION_SPECIFIC )
  {
    lpVtbl = a1->lpVtbl;
    pszStr1 = 0LL;
    v4 = ((__int64 (__fastcall *)(struct ICondition *, LPCWSTR *))lpVtbl->GetValueType)(a1, &pszStr1);
    if ( v4 >= 0 )
    {
      if ( pszStr1 )
      {
        v7 = -1LL;
        v8 = -1LL;
        do
          ++v8;
        while ( pszStr1[v8] );
        if ( StrCmpNICW(pszStr1, L"System.StructuredQueryType.AnyBitsSet", v8) )
        {
          do
            ++v7;
          while ( pszStr1[v7] );
          if ( !StrCmpNICW(pszStr1, L"System.StructuredQueryType.AllBitsSet", v7) )
            *(_DWORD *)a3 = 2;
        }
        else
        {
          *(_DWORD *)a3 = 3;
        }
        CoTaskMemFree((LPVOID)pszStr1);
      }
    }
  }
  return (unsigned int)v4;
}
