/*
 * XREFs of ?ReadRealtimeUploadTimerConfig@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1801EB3D0
 * Callers:
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018CD58 (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800569B4 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ReadRealtimeUploadTimerConfig(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        struct Microsoft::Diagnostics::ConditionalTimer::Config *a2)
{
  bool v2; // cf
  __int64 v3; // rdx
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)a2 = 1000;
  *((_DWORD *)a2 + 1) = 1000;
  *((_DWORD *)a2 + 2) = 1000;
  v2 = *((_BYTE *)this + 386) != 0;
  *((_DWORD *)a2 + 4) = 1000;
  *((_DWORD *)a2 + 6) = 200;
  *((_DWORD *)a2 + 5) = -1;
  *((_DWORD *)a2 + 3) = v2 ? 10000 : 3600000;
  *(_QWORD *)&v4 = L"RealtimeTimer";
  *((_QWORD *)&v4 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"RealtimeTimer");
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v4, v3);
}
