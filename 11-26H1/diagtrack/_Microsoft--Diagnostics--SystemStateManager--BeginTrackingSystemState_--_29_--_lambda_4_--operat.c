/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_29_::_lambda_4_::operator() @ 0x1801A7F84
 * Callers:
 *     wistd::__function::__func__Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_29_::_lambda_4__void___cdecl(_PO_POWER_BUTTON_STATE_const_&)_::operator() @ 0x180252E90 (wistd--__function--__func__Microsoft--Diagnostics--SystemStateManager--BeginTrackin_ea_180252E90.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18002A1BC (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_29_::_lambda_4_::operator()(
        __int64 a1)
{
  char v2; // al
  _DWORD *v3; // r8
  unsigned int v4; // esi
  _DWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rdi
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  const char *v13; // [rsp+20h] [rbp-508h]
  char v14; // [rsp+40h] [rbp-4E8h] BYREF
  char v15; // [rsp+41h] [rbp-4E7h] BYREF
  _DWORD v16[3]; // [rsp+44h] [rbp-4E4h] BYREF
  __m128i v17; // [rsp+50h] [rbp-4D8h] BYREF
  _BYTE v18[1128]; // [rsp+60h] [rbp-4C8h] BYREF
  __m128i v19[3]; // [rsp+4C8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+0h]

  v2 = std::_Atomic_storage<bool,1>::load(*(_QWORD *)a1 + 664LL);
  v4 = *v3 >> 1;
  v16[0] = v4;
  if ( (*(_BYTE *)v3 & 1) != 0 )
  {
    if ( !v2 )
    {
      try
      {
        if ( v4 >= (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(*(_QWORD *)a1 + 856LL) )
        {
          v17.m128i_i64[0] = (__int64)L"PowerButtonFlush_0";
          v17.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"PowerButtonFlush_0");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v18,
            (__int64)&v17,
            0x1000000LL,
            0x400000000000LL,
            1,
            0,
            0);
          v17.m128i_i64[0] = (__int64)L"ButtonHoldMs";
          v17.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ButtonHoldMs");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v18, v19, &v17, v16);
          v14 = 0;
          v17.m128i_i64[0] = (__int64)&v14;
          v17.m128i_i64[1] = (__int64)&v15;
          v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                 v16,
                 (__int64)&v17);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
            *v5);
          *(_BYTE *)(*(_QWORD *)a1 + 664LL) = 1;
          EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v6,
                         v7,
                         v8);
          LOBYTE(v10) = 2;
          (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
            EventStore,
            v10);
          LOBYTE(v11) = 1;
          (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
            EventStore,
            v11);
          LOBYTE(v12) = 0;
          (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
            EventStore,
            v12);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtExceptionMsg(
          retaddr,
          (void *)0x144,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
          "Callback PowerButton",
          v13);
      }
    }
  }
  else
  {
    *(_BYTE *)(*(_QWORD *)a1 + 664LL) = 0;
  }
}
