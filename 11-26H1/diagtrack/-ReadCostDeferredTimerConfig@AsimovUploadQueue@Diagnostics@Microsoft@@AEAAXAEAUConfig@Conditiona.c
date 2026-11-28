/*
 * XREFs of ?ReadCostDeferredTimerConfig@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x18018CD00
 * Callers:
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018CC74 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800569B4 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ReadCostDeferredTimerConfig(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        struct Microsoft::Diagnostics::ConditionalTimer::Config *a2)
{
  __int64 v2; // rdx
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  *((_DWORD *)a2 + 4) = 86400000;
  *((_DWORD *)a2 + 1) = 14400000;
  *(_DWORD *)a2 = 900000;
  *((_DWORD *)a2 + 6) = 900000;
  *(_QWORD *)&v3 = L"CostDeferredTimer";
  *((_DWORD *)a2 + 2) = 14400000;
  *((_DWORD *)a2 + 3) = 14400000;
  *((_DWORD *)a2 + 5) = -1;
  *((_QWORD *)&v3 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"CostDeferredTimer");
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v3, v2);
}
