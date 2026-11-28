/*
 * XREFs of ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180252F4C
 * Callers:
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXW4TELLIB_TIMER_TYPE@@K@Z @ 0x180253008 (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXW4TELLIB_TIMER_TYPE@@K@Z.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1802957A0 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WUtagUTC_TIMER_CONFIGURA.c)
 * Callees:
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003C188 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CC25C (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800CC5CC (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@UConfig@ConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@UConfig@ConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180252520 (--1-$unique_ptr@UConfig@ConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@UConfig@Condit.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(
        Microsoft::Diagnostics::SystemStateManager *this,
        __int128 *a2,
        __int64 a3)
{
  Microsoft::Diagnostics::ConditionalTimer *Timer; // rbx
  _QWORD *v7; // rax
  void *v8; // rcx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[24]; // [rsp+30h] [rbp-18h] BYREF
  void *v12; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v11, (__int64)this + 8);
  v10 = *a2;
  Timer = (Microsoft::Diagnostics::ConditionalTimer *)Microsoft::Diagnostics::SystemStateManager::GetTimer(
                                                        (__int64)this,
                                                        &v10);
  v7 = operator new(0x1CuLL);
  *(_OWORD *)v7 = *(_OWORD *)a3;
  v7[2] = *(_QWORD *)(a3 + 16);
  *((_DWORD *)v7 + 6) = *(_DWORD *)(a3 + 24);
  v12 = 0LL;
  v8 = (void *)*((_QWORD *)Timer + 9);
  *((_QWORD *)Timer + 9) = v7;
  if ( v8 )
    operator delete(v8, (const struct std::nothrow_t *)0x1C);
  std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer::Config>::~unique_ptr<Microsoft::Diagnostics::ConditionalTimer::Config>(&v12);
  Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange(Timer);
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
}
