/*
 * XREFs of ?MemoryFree@@YAXPEAX@Z
 * Callers:
 *     ??1RawUsageIndex@details_abi@wil@@QEAA@XZ
 *     ??1UsageIndexes@details_abi@wil@@QEAA@XZ
 *     ??R_lambda_472df6ff52501759c6fbda191ba6be37_@@QEBA@XZ
 *     ??R_lambda_fe990823f78b875c41e1c4896de2e063_@@QEBA@XZ
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@_NI@Z
 *     ?IsCopilotSupportedOSEdition@AIAssistancePolicy@@YA_NXZ
 *     ?IsCortanaAllowedOnSKU@CortanaAvailability@@YAJPEAE@Z
 *     ?IsWindowTabHostEnabledOnSKU@@YA_NXZ
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 *     ?ShouldDeferWidgetsInitialization@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?SubscribeToServices@CDesktopPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     <none>
 */

void __fastcall MemoryFree(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, a1);
}
