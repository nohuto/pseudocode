/*
 * XREFs of ?ProcessETagAndRefreshInterval@SettingsDownloader@Diagnostics@Microsoft@@SAXKKAEAVSettingsEndpoint@23@@Z @ 0x1801F995C
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18001B570 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SettingsDownloader::ProcessETagAndRefreshInterval(
        unsigned int a1,
        unsigned int a2,
        struct Microsoft::Diagnostics::SettingsEndpoint *a3)
{
  unsigned int v3; // r9d

  if ( a1 )
  {
    v3 = a2;
    if ( a1 >= a2 )
      v3 = a1;
    if ( v3 > 0x1C20 )
      v3 = 7200;
    if ( v3 % a2 )
      v3 = a2 + v3 - v3 % a2;
    *((_DWORD *)a3 + 4) = v3;
  }
}
