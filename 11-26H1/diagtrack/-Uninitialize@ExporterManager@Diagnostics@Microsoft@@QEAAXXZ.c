/*
 * XREFs of ?Uninitialize@ExporterManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802EACE8
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18024C89C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?StopExporterQueue@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802EABEC (-StopExporterQueue@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnloadExporters@ExporterManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802EAE38 (-UnloadExporters@ExporterManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ExporterManager::Uninitialize(Microsoft::Diagnostics::ExporterManager *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::ExporterManager::StopExporterQueue(this);
    Microsoft::Diagnostics::ExporterManager::UnloadExporters(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x23,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
      v2);
  }
}
