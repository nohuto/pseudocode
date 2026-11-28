/*
 * XREFs of ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019A720
 * Callers:
 *     ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019A690 (-OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E1B7C (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003C014 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800569B4 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800CB368 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::StartAggregationTimer(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  int v2; // edx
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  bool v5; // cc
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  _QWORD *v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  Microsoft::Diagnostics::SystemStateManager *v15; // rax
  __int128 v16; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v17[8]; // [rsp+30h] [rbp-20h] BYREF

  v2 = 60000 * Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 184);
  v3 = (_QWORD *)((char *)this + 408);
  v17[6] = 900000;
  v17[3] = -1;
  v17[4] = -1;
  v4 = v3;
  v5 = v3[3] <= 7uLL;
  v17[0] = v2;
  v17[1] = v2;
  v17[2] = v2;
  v17[5] = v2;
  if ( !v5 )
    v4 = (_QWORD *)*v3;
  *(_QWORD *)&v16 = v4;
  v6 = v3 + 2;
  *((_QWORD *)&v16 + 1) = v3[2];
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v16, (__int64)v17);
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v7,
                         v8,
                         v9);
  v11 = v3;
  if ( v3[3] > 7uLL )
    v11 = (_QWORD *)*v3;
  *(_QWORD *)&v16 = v11;
  *((_QWORD *)&v16 + 1) = *v6;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(SystemStateManager, &v16, (__int64)v17);
  v15 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v12,
          v13,
          v14);
  if ( v3[3] > 7uLL )
    v3 = (_QWORD *)*v3;
  *((_QWORD *)&v16 + 1) = *v6;
  *(_QWORD *)&v16 = v3;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(v15, &v16, 1);
}
