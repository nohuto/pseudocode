/*
 * XREFs of ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 * Callers:
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z
 *     ??R_lambda_472df6ff52501759c6fbda191ba6be37_@@QEBA@XZ
 *     ??R_lambda_fe990823f78b875c41e1c4896de2e063_@@QEBA@XZ
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@_NI@Z
 *     ?IsCopilotSupportedOSEdition@AIAssistancePolicy@@YA_NXZ
 *     ?IsCortanaAllowedOnSKU@CortanaAvailability@@YAJPEAE@Z
 *     ?IsWindowTabHostEnabledOnSKU@@YA_NXZ
 *     ?ShouldDeferWidgetsInitialization@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?SubscribeToServices@CDesktopPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z
 */

void __fastcall SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    MemoryFree(v2);
    *a1 = 0LL;
  }
}
