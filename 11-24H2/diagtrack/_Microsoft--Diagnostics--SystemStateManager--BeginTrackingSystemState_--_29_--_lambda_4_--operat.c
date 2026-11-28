/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_29_::_lambda_4_::operator() @ 0x1801FFBFC
 * Callers:
 *     wistd::__function::__func__Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_29_::_lambda_4__void___cdecl(_PO_POWER_BUTTON_STATE_const_&)_::operator() @ 0x1801FFF30 (wistd--__function--__func__Microsoft--Diagnostics--SystemStateManager--BeginTrackin_ea_1801FFF30.c)
 * Callees:
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18001FDC0 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_29_::_lambda_4_::operator()(
        __int64 *a1,
        int *a2)
{
  int v2; // eax
  __int64 v3; // rdi
  char v4; // cl
  unsigned int v5; // esi
  unsigned int *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rdi
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  const char *v14; // [rsp+20h] [rbp-538h]
  char v15; // [rsp+40h] [rbp-518h] BYREF
  char v16; // [rsp+41h] [rbp-517h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-514h] BYREF
  int v18; // [rsp+48h] [rbp-510h] BYREF
  __int128 v19; // [rsp+50h] [rbp-508h]
  __m128i v20; // [rsp+60h] [rbp-4F8h]
  _QWORD v21[2]; // [rsp+70h] [rbp-4E8h] BYREF
  __int128 v22; // [rsp+80h] [rbp-4D8h] BYREF
  __m128i v23; // [rsp+90h] [rbp-4C8h] BYREF
  _BYTE v24[1128]; // [rsp+A0h] [rbp-4B8h] BYREF
  __int128 v25[3]; // [rsp+508h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+0h]

  v2 = *a2;
  v3 = *a1;
  v4 = *(_BYTE *)(*a1 + 424);
  v5 = (unsigned int)*a2 >> 1;
  v17 = v5;
  if ( (v2 & 1) != 0 )
  {
    if ( !v4 )
    {
      try
      {
        if ( v5 >= (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v3 + 568) )
        {
          *(_QWORD *)&v19 = L"PowerButtonFlush_0";
          *((_QWORD *)&v19 + 1) = 18LL;
          v22 = v19;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v24,
            &v22,
            0x1000000LL,
            0x400000000000LL,
            1,
            0,
            0);
          v20.m128i_i64[0] = (__int64)L"ButtonHoldMs";
          v20.m128i_i64[1] = 12LL;
          v23 = v20;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v24, v25, &v23, (char *)&v17);
          v15 = 0;
          v21[0] = &v15;
          v21[1] = &v16;
          v6 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                 &v18,
                 (unsigned __int64)v21);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v24,
            *v6);
          *(_BYTE *)(v3 + 424) = 1;
          EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v7,
                         v8,
                         v9);
          LOBYTE(v11) = 2;
          (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
            EventStore,
            v11);
          LOBYTE(v12) = 1;
          (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
            EventStore,
            v12);
          LOBYTE(v13) = 0;
          (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
            EventStore,
            v13);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtExceptionMsg(
          retaddr,
          (void *)0x144,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
          "Callback PowerButton",
          v14);
      }
    }
  }
  else
  {
    *(_BYTE *)(v3 + 424) = 0;
  }
}
