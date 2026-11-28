/*
 * XREFs of ?IsClosed@TpSerialWork@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18009E088
 * Callers:
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x18009DF84 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V-$optional@K@std@@@.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x18023E344 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@UDownl.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::TpSerialWork::IsClosed(_Mtx_t this)
{
  char v2; // bl

  std::_Mutex_base::lock(this);
  v2 = *((_BYTE *)this + 48);
  _Mtx_unlock(this);
  return v2;
}
