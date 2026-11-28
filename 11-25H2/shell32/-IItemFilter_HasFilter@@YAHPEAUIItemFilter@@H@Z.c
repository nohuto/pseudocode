/*
 * XREFs of ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z @ 0x18017D668
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x18001238C (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x180188D90 (-FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?OnGetEmptyText@CDefView@@UEAAJPEAGI@Z @ 0x1801BD870 (-OnGetEmptyText@CDefView@@UEAAJPEAGI@Z.c)
 *     ?OnClearFilterPreview@CDefView@@UEAAJI@Z @ 0x1802EA5A0 (-OnClearFilterPreview@CDefView@@UEAAJI@Z.c)
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x1802EAD10 (-OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z.c)
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802F5368 (-_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802F6838 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
