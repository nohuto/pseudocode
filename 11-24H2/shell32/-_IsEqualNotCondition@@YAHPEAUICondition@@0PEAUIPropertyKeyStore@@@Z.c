/*
 * XREFs of ?_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x18043B4EC
 * Callers:
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180439A80 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180439A80 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _IsEqualNotCondition(struct ICondition *a1, struct ICondition *a2, struct IPropertyKeyStore *a3)
{
  struct IConditionVtbl *lpVtbl; // rax
  unsigned int v6; // ebx
  struct IConditionVtbl *v7; // rax
  struct ICondition *v9; // [rsp+20h] [rbp-38h] BYREF
  struct ICondition *v10; // [rsp+28h] [rbp-30h] BYREF

  lpVtbl = a1->lpVtbl;
  v6 = 0;
  v10 = 0LL;
  if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))lpVtbl->GetSubConditions)(
         a1,
         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
         &v10) >= 0 )
  {
    v7 = a2->lpVtbl;
    v9 = 0LL;
    if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))v7->GetSubConditions)(
           a2,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &v9) >= 0 )
    {
      v6 = IsEqualCondition((struct IUnknown *)v10, v9, a3);
      ((void (__fastcall *)(struct ICondition *))v9->lpVtbl->Release)(v9);
    }
    ((void (__fastcall *)(struct ICondition *))v10->lpVtbl->Release)(v10);
  }
  return v6;
}
