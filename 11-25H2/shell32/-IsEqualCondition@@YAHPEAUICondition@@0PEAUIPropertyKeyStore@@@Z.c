/*
 * XREFs of ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180445950
 * Callers:
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x1804464C8 (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180447138 (-_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1804473BC (-_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18007F278 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180447138 (-_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180447288 (-_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1804473BC (-_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsStarQuery@@YAHPEAUICondition@@@Z @ 0x180447474 (-_IsStarQuery@@YAHPEAUICondition@@@Z.c)
 *     ?_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x1804477C4 (-_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    v5 = 0LL;
  if ( a2 && (unsigned int)_IsStarQuery(a2) )
    a2 = 0LL;
  if ( !v5 )
  {
    if ( !a2 )
      return 1;
    if ( !a3 )
      return v6;
    v10 = a2;
    return (unsigned int)_PropertyKeyStoreContainsCondition(v10, a3);
  }
  if ( !a2 )
  {
    if ( !a3 )
      return v6;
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
          return (unsigned int)_IsEqualAndOrCondition((struct ICondition *)v5, a2, a3);
        if ( v12 == 2 )
          return (unsigned int)_IsEqualNotCondition((struct ICondition *)v5, a2, a3);
        if ( v12 == 3 )
          return (unsigned int)_IsEqualLeafCondition((struct ICondition *)v5, a2, a3);
      }
    }
  }
  return v6;
}
