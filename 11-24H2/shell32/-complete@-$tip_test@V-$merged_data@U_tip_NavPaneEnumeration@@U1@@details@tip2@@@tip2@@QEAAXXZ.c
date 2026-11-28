/*
 * XREFs of ?complete@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800FC418
 * Callers:
 *     ?EndBatch@PaintBatch@@QEAAXXZ @ 0x18003D440 (-EndBatch@PaintBatch@@QEAAXXZ.c)
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x1800DF5A4 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800FAD00 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x18011624C (--1CFSDropTarget@@EEAA@XZ.c)
 *     wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___ @ 0x1802315C8 (wil--details--lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___--_lambda_call__lambda_6dd8.c)
 *     ??1?$lambda_call@V_lambda_8d84f83060113bd6e88d46ef30054ba9_@@@details@wil@@QEAA@XZ @ 0x1802B2C70 (--1-$lambda_call@V_lambda_8d84f83060113bd6e88d46ef30054ba9_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$lambda_call@V_lambda_c87ed23df40c9f2ae4ddcfa24f41bf3c_@@@details@wil@@QEAA@XZ @ 0x1802B2CC4 (--1-$lambda_call@V_lambda_c87ed23df40c9f2ae4ddcfa24f41bf3c_@@@details@wil@@QEAA@XZ.c)
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z @ 0x1802B989C (-TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z.c)
 *     ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ @ 0x1802B9D48 (-TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA-AUClipboardScanResul.c)
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x18036A2A0 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 *     wil::details::lambda_call__lambda_8ceda2b4285cc6b0eaa7c426dd05f328___::_lambda_call__lambda_8ceda2b4285cc6b0eaa7c426dd05f328___ @ 0x1805E10CC (wil--details--lambda_call__lambda_8ceda2b4285cc6b0eaa7c426dd05f328___--_lambda_call__lambda_8ced.c)
 *     ?MigrateBeforeDefaultAssociationsOnCreate@HashRotationV2@AppDefaults@@YAJPEBG@Z @ 0x1805E182C (-MigrateBeforeDefaultAssociationsOnCreate@HashRotationV2@AppDefaults@@YAJPEBG@Z.c)
 * Callees:
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800FC43C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 */

__int64 __fastcall tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::complete(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::shared_data<0,0,0>::complete_without_lock(v1 + 8);
  return result;
}
