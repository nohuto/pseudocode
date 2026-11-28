/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor$3 @ 0x18035F8C9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 384);
}
