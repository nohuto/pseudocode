/*
 * XREFs of ?UnloadNotifyConfig@CGlobalStore@@QEAAXXZ @ 0x1400757FC
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x14003B0CC (--1CGlobalStore@@UEAA@XZ.c)
 * Callees:
 *     NotifyUnloadConfiguration @ 0x140011944 (NotifyUnloadConfiguration.c)
 */

void __fastcall CGlobalStore::UnloadNotifyConfig(CGlobalStore *this)
{
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  NotifyUnloadConfiguration((__int64 *)this + 24);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
