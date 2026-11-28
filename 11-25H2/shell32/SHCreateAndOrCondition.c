/*
 * XREFs of SHCreateAndOrCondition @ 0x18053F6E0
 * Callers:
 *     ?SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFilterCondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180442C20 (-SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFi.c)
 * Callees:
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180190510 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCreateAndOrCondition(unsigned int a1, struct IObjectArray *a2, struct _GUID *a3, void **a4)
{
  int Instance; // ebx
  struct IConditionFactory2 *v10; // [rsp+30h] [rbp-18h] BYREF

  v10 = 0LL;
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v10);
  if ( Instance >= 0 )
  {
    Instance = SHCreateAndOrConditionEx(a1, a2, v10, a3, a4);
    ((void (__fastcall *)(struct IConditionFactory2 *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)Instance;
}
