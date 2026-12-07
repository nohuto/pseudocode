/*
 * XREFs of ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z
 *     ?OnClearFilterPreview@CDefView@@UEAAJI@Z
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z
 *     ?OnGetEmptyText@CDefView@@UEAAJPEAGI@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
