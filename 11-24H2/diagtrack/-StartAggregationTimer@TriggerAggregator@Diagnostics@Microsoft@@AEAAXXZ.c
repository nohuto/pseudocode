/*
 * XREFs of ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015113C
 * Callers:
 *     ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x180196E48 (-OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802D2B34 (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003A154 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x180045454 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180045720 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::StartAggregationTimer(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  char *v1; // rbx
  __int64 v2; // r8
  const char *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rax
  Microsoft::Diagnostics::SystemStateManager *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rax
  Microsoft::Diagnostics::SystemStateManager *v13; // r9
  __int128 v14; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v15[8]; // [rsp+30h] [rbp-20h] BYREF

  v1 = (char *)this + 312;
  v15[6] = 900000;
  v15[3] = -1;
  v15[4] = -1;
  v15[0] = 60000 * Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 136);
  v15[1] = v15[0];
  v15[2] = v15[0];
  v15[5] = v15[0];
  *(_QWORD *)&v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v1);
  *((_QWORD *)&v14 + 1) = *((_QWORD *)v1 + 2);
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v14, (__int64)v15, v2, v3);
  Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v4,
    v5,
    v6);
  v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v1);
  *((_QWORD *)&v14 + 1) = *((_QWORD *)v1 + 2);
  *(_QWORD *)&v14 = v7;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(v8, &v14, (__int64)v15);
  Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v9,
    v10,
    v11);
  v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v1);
  *((_QWORD *)&v14 + 1) = *((_QWORD *)v1 + 2);
  *(_QWORD *)&v14 = v12;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(v13, &v14, 1);
}
