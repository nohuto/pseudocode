/*
 * XREFs of ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805430D4
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E93F4 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180542F40 (-IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     ?IsNotConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805433FC (-IsNotConditionSubset@@YAHPEAUICondition@@0@Z.c)
 * Callees:
 *     ?IsLeafConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1801402B0 (-IsLeafConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180542F40 (-IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     ?IsNotConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805433FC (-IsNotConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsConditionSubset(struct ICondition *a1, struct ICondition *a2)
{
  struct IConditionVtbl *lpVtbl; // rax
  unsigned int v4; // ebx
  struct IConditionVtbl *v6; // rax
  unsigned int v9; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+24h] [rbp-14h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v9 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, unsigned int *))lpVtbl->GetConditionType)(a1, &v9) >= 0 )
  {
    v6 = a2->lpVtbl;
    v10 = 0;
    if ( ((int (__fastcall *)(struct ICondition *, int *))v6->GetConditionType)(a2, &v10) >= 0 && v9 == v10 )
    {
      if ( v9 < 2 )
        return (unsigned int)IsAndOrConditionSubset(a1, a2);
      if ( v9 == 2 )
        return (unsigned int)IsNotConditionSubset(a1, a2);
      if ( v9 == 3 )
        return (unsigned int)IsLeafConditionSubset(a1, a2);
    }
  }
  return v4;
}
