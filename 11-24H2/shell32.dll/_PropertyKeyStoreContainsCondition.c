/*
 * XREFs of ?_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 * Callers:
 *     ?_PropertyKeyStoreContainsConditionAndOrNot@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 * Callees:
 *     ?_PropertyKeyStoreContainsConditionAndOrNot@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 *     ?_PropertyKeyStoreContainsConditionLeaf@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _PropertyKeyStoreContainsCondition(struct ICondition *a1, struct IPropertyKeyStore *a2)
{
  struct IConditionVtbl *lpVtbl; // rax
  unsigned int v4; // ebx
  unsigned int v8; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v8 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, unsigned int *))lpVtbl->GetConditionType)(a1, &v8) >= 0 )
  {
    if ( v8 <= 2 )
    {
      return (unsigned int)_PropertyKeyStoreContainsConditionAndOrNot(a1, a2);
    }
    if ( v8 == 3 )
    {
      return (unsigned int)_PropertyKeyStoreContainsConditionLeaf(a1, a2);
    }
  }
  return v4;
}
