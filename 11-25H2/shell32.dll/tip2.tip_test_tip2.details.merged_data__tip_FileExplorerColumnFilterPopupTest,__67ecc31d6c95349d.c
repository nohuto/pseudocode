/*
 * XREFs of ?complete@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 * Callers:
 *     ??1?$lambda_call@V_lambda_8d84f83060113bd6e88d46ef30054ba9_@@@details@wil@@QEAA@XZ
 *     ??1?$lambda_call@V_lambda_c87ed23df40c9f2ae4ddcfa24f41bf3c_@@@details@wil@@QEAA@XZ
 *     ??1CFSDropTarget@@EEAA@XZ
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z
 *     ?EndBatch@PaintBatch@@QEAAXXZ
 *     ?MigrateBeforeDefaultAssociationsOnCreate@HashRotationV2@AppDefaults@@YAJPEBG@Z
 *     ?OnDestroy@CFilterControl@@UEAAJXZ
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z
 *     ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 *     wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___
 *     wil::details::lambda_call__lambda_8ceda2b4285cc6b0eaa7c426dd05f328___::_lambda_call__lambda_8ceda2b4285cc6b0eaa7c426dd05f328___
 * Callees:
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 */

void __fastcall tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock(v1 + 8);
  }
}
