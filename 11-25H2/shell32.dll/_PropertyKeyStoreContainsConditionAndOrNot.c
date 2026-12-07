/*
 * XREFs of ?_PropertyKeyStoreContainsConditionAndOrNot@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 * Callers:
 *     ?_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 * Callees:
 *     ?_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _PropertyKeyStoreContainsConditionAndOrNot(struct ICondition *a1, struct IPropertyKeyStore *a2)
{
  struct IConditionVtbl *lpVtbl; // rax
  unsigned int v4; // ebx
  struct ICondition *v6; // [rsp+20h] [rbp-28h] BYREF
  struct IEnumUnknown *v7; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v7 = 0LL;
  v4 = 1;
  if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))lpVtbl->GetSubConditions)(
         a1,
         &GUID_00000100_0000_0000_c000_000000000046,
         &v7) >= 0 )
  {
    while ( v4 )
    {
      v6 = 0LL;
      if ( (int)SHNextObjectFromEnumUnknown(v7, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v6) < 0 )
      {
        break;
      }
      v4 = _PropertyKeyStoreContainsCondition(v6, a2);
      ((void (__fastcall *)(struct ICondition *))v6->lpVtbl->Release)(v6);
    }
    ((void (__fastcall *)(struct IEnumUnknown *))v7->lpVtbl->Release)(v7);
  }
  return v4;
}
