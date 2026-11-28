/*
 * XREFs of ?ReadNormalUploadTimerConfig@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1801E6E98
 * Callers:
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018CAD8 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800569B4 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ReadNormalUploadTimerConfig(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        struct Microsoft::Diagnostics::ConditionalTimer::Config *a2)
{
  __int64 v2; // rdx
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  *((_DWORD *)a2 + 4) = 86400000;
  *((_DWORD *)a2 + 2) = -1;
  *((_DWORD *)a2 + 5) = -1;
  *(_DWORD *)a2 = 900000;
  *(_QWORD *)&v3 = L"NormalTimer";
  *((_DWORD *)a2 + 1) = 14400000;
  *((_DWORD *)a2 + 3) = 14400000;
  *((_DWORD *)a2 + 6) = 900000;
  *((_QWORD *)&v3 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"NormalTimer");
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v3, v2);
}
