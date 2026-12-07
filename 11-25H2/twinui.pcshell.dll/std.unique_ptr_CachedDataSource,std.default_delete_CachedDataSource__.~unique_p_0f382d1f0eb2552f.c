/*
 * XREFs of ??1?$unique_ptr@VCachedDataSource@@U?$default_delete@VCachedDataSource@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?RuntimeClassInitialize@XamlAltTabViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??R?$default_delete@VCachedDataSource@@@std@@QEBAXPEAVCachedDataSource@@@Z
 */

void __fastcall std::unique_ptr<CachedDataSource>::~unique_ptr<CachedDataSource>(CachedDataSource **a1)
{
  if ( *a1 )
  {
    std::default_delete<CachedDataSource>::operator()((__int64)a1, *a1);
  }
}
