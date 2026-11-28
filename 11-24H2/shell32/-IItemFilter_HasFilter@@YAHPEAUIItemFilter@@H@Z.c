/*
 * XREFs of ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z @ 0x180185288
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x18009D81C (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x18018FA80 (-FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?OnGetEmptyText@CDefView@@UEAAJPEAGI@Z @ 0x1801C36B0 (-OnGetEmptyText@CDefView@@UEAAJPEAGI@Z.c)
 *     ?OnClearFilterPreview@CDefView@@UEAAJI@Z @ 0x1802E47E0 (-OnClearFilterPreview@CDefView@@UEAAJI@Z.c)
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x1802E4E60 (-OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z.c)
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802EE3E0 (-_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802EF700 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IItemFilter_HasFilter(struct IItemFilter *a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)a1;
  v4 = 0;
  (*(void (__fastcall **)(struct IItemFilter *, __int64, unsigned int *))(v2 + 24))(a1, a2, &v4);
  return v4;
}
