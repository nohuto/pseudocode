/*
 * XREFs of ??B?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 * Callers:
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 *     ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z
 * Callees:
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 */

bool __fastcall tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator bool(
        __int64 *a1)
{
  __int64 v1; // rcx
  bool result; // al

  v1 = *a1;
  result = 0;
  if ( v1 )
  {
    return tip2::details::shared_data<1,0,0>::is_running(v1 + 8);
  }
  return result;
}
