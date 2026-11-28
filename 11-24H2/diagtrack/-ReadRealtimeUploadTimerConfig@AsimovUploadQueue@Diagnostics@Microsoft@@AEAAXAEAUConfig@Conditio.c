/*
 * XREFs of ?ReadRealtimeUploadTimerConfig@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x180194ED8
 * Callers:
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014C6AC (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x180045454 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ReadRealtimeUploadTimerConfig(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        struct Microsoft::Diagnostics::ConditionalTimer::Config *a2,
        __int64 a3,
        const char *a4)
{
  bool v4; // cf
  __int128 v5; // xmm0
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  *((_QWORD *)&v6 + 1) = 13LL;
  *(_DWORD *)a2 = 1000;
  *((_DWORD *)a2 + 1) = 1000;
  *((_DWORD *)a2 + 2) = 1000;
  v4 = *((_BYTE *)this + 242) != 0;
  *((_DWORD *)a2 + 4) = 1000;
  *((_DWORD *)a2 + 6) = 200;
  *(_QWORD *)&v6 = L"RealtimeTimer";
  v5 = v6;
  *((_DWORD *)a2 + 5) = -1;
  *((_DWORD *)a2 + 3) = v4 ? 10000 : 3600000;
  v6 = v5;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v6, (__int64)a2, 1000LL, a4);
}
