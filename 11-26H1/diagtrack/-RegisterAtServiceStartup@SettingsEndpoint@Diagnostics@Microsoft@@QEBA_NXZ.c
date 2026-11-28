/*
 * XREFs of ?RegisterAtServiceStartup@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801F7EC0
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18001B570 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::SettingsEndpoint::RegisterAtServiceStartup(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  return *((_WORD *)this + 5) == 4 || *((_WORD *)this + 5) == 3;
}
