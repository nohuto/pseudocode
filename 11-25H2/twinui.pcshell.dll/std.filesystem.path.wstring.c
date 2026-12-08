/*
 * XREFs of ?wstring@path@filesystem@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@XZ
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 */

__int64 __fastcall std::filesystem::path::wstring(__int64 a1, __int64 a2)
{
  std::wstring::wstring(a2, (_RTL_CRITICAL_SECTION *)a1);
  return a2;
}
