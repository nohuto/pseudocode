/*
 * XREFs of ?GetSerialNumbers@EventMonitor@Diagnostics@Microsoft@@QEAAXAEAK0@Z @ 0x18002A830
 * Callers:
 *     ?GetSerialNumbers@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK1@Z @ 0x18002A764 (-GetSerialNumbers@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x18002A86C (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

void __fastcall Microsoft::Diagnostics::EventMonitor::GetSerialNumbers(
        Microsoft::Diagnostics::EventMonitor *this,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 v3; // r8
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  *a2 = *((_DWORD *)this + 16);
  *a3 = (*((_DWORD *)this + 17))++;
  v3 = *((unsigned int *)this + 17);
  v4 = *(_OWORD *)&off_180390570;
  Microsoft::Diagnostics::EventMonitor::SaveValue(this, &v4, v3);
}
