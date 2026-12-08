/*
 * XREFs of ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 * Callers:
 *     ?BackupAppCompatInfoOnStart@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 *     ?GetLastCompatBackupTime@implementation@Shell@Internal@Windows@winrt@@YA_KXZ
 *     _anonymous_namespace_::CreateTemporaryFile
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 */

// Hidden C++ exception states: #wind=1
std::filesystem *__fastcall std::filesystem::operator/(std::filesystem *a1, __int64 a2, std::filesystem::path *a3)
{
  std::wstring::wstring((__int64)a1, (_RTL_CRITICAL_SECTION *)a2);
  std::filesystem::path::operator/=(a1, a3);
  return a1;
}
