/*
 * XREFs of ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 * Callers:
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ
 *     ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 *     ?_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 * Callees:
 *     ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 *     ?_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 *     ?_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 *     ?_IsStarQuery@@YAHPEAUICondition@@@Z
 *     ?_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsEqualCondition(struct IUnknown *a1, struct ICondition *a2, struct IPropertyKeyStore *a3)
{
  struct IUnknown *v5; // rdi
  unsigned int v6; // esi
  struct IUnknown v7; // rcx
  struct IConditionVtbl *lpVtbl; // rax
  struct ICondition *v10; // rcx
  unsigned int v12; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+24h] [rbp-34h] BYREF

  v5 = a1;
  v6 = 0;
  if ( a1 && (unsigned int)_IsStarQuery((struct ICondition *)a1) )
  {
    v5 = 0LL;
  }
  if ( a2 && (unsigned int)_IsStarQuery(a2) )
  {
    a2 = 0LL;
  }
  if ( !v5 )
  {
    if ( !a2 )
    {
      return 1;
    }
    if ( !a3 )
    {
      return v6;
    }
    v10 = a2;
    return (unsigned int)_PropertyKeyStoreContainsCondition(v10, a3);
  }
  if ( !a2 )
  {
    if ( !a3 )
    {
      return v6;
    }
    v10 = (struct ICondition *)v5;
    return (unsigned int)_PropertyKeyStoreContainsCondition(v10, a3);
  }
  v6 = SHIsSameObject(v5, (struct IUnknown *)a2);
  if ( !v6 )
  {
    v7.lpVtbl = v5->lpVtbl;
    v12 = 0;
    if ( ((int (__fastcall *)(struct IUnknown *, unsigned int *))v7.lpVtbl[2].Release)(v5, &v12) >= 0 )
    {
      lpVtbl = a2->lpVtbl;
      v13 = 0;
      if ( ((int (__fastcall *)(struct ICondition *, int *))lpVtbl->GetConditionType)(a2, &v13) >= 0 && v12 == v13 )
      {
        if ( v12 < 2 )
        {
          return (unsigned int)_IsEqualAndOrCondition((struct ICondition *)v5, a2, a3);
        }
        if ( v12 == 2 )
        {
          return (unsigned int)_IsEqualNotCondition((struct ICondition *)v5, a2, a3);
        }
        if ( v12 == 3 )
        {
          return (unsigned int)_IsEqualLeafCondition((struct ICondition *)v5, a2, a3);
        }
      }
    }
  }
  return v6;
}
