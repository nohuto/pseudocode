/*
 * XREFs of ?Initialize@ExporterManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BF1C4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?LoadExporters@ExporterManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802BF430 (-LoadExporters@ExporterManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartExporterQueue@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BF610 (-StartExporterQueue@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ExporterManager::Initialize(Microsoft::Diagnostics::ExporterManager *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::ExporterManager::LoadExporters(this);
    Microsoft::Diagnostics::ExporterManager::StartExporterQueue(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x16,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
      v2);
  }
}
