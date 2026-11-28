/*
 * XREFs of ?IsNotConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805433FC
 * Callers:
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805430D4 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805430D4 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsNotConditionSubset(struct ICondition *a1, struct ICondition *a2)
{
  struct IConditionVtbl *lpVtbl; // rax
  unsigned int v4; // ebx
  struct IConditionVtbl *v6; // rax
  struct IConditionVtbl *v7; // rax
  struct IConditionVtbl *v8; // rax
  struct ICondition *v10; // [rsp+20h] [rbp-20h] BYREF
  struct ICondition *v11; // [rsp+28h] [rbp-18h] BYREF
  int v12; // [rsp+30h] [rbp-10h] BYREF
  int v13; // [rsp+34h] [rbp-Ch] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v13 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))lpVtbl->GetConditionType)(a1, &v13) >= 0 )
  {
    v6 = a2->lpVtbl;
    v12 = 0;
    if ( ((int (__fastcall *)(struct ICondition *, int *))v6->GetConditionType)(a2, &v12) >= 0 && v13 == v12 )
    {
      v7 = a1->lpVtbl;
      v11 = 0LL;
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))v7->GetSubConditions)(
             a1,
             &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             &v11) >= 0 )
      {
        v8 = a2->lpVtbl;
        v10 = 0LL;
        if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))v8->GetSubConditions)(
               a2,
               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               &v10) >= 0 )
        {
          v4 = IsConditionSubset(v11, v10);
          ((void (__fastcall *)(struct ICondition *))v10->lpVtbl->Release)(v10);
        }
        ((void (__fastcall *)(struct ICondition *))v11->lpVtbl->Release)(v11);
      }
    }
  }
  return v4;
}
