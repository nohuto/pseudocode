/*
 * XREFs of ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 * Callers:
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 * Callees:
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 */

void __fastcall tip2::details::shared_data<1,0,0>::complete_without_lock(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rdi

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  *(_DWORD *)(a1 + 64) |= 0x300u;
  if ( *(_QWORD *)(a1 + 240) )
  {
    tip2::details::shared_data<1,0,0>::complete_helper(a1, 2u);
  }
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}
