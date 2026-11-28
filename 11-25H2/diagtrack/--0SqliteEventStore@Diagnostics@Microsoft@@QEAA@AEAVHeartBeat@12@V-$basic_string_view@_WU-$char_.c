/*
 * XREFs of ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18030FEDC
 * Callers:
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKAEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@V?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33AEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1801E9C04 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basic_string@_WU-.c)
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@$$T$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33$$QEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x1802E5C08 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basi_ea_1802E5C08.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@XZ @ 0x180015A5C (--1-$_Tidy_guard@V-$vector@EV-$allocator@E@std@@@std@@@std@@QEAA@XZ.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180125FE0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180193A48 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ?_Buy_nonzero@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801F80D0 (-_Buy_nonzero@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::SqliteEventStore *__fastcall Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore(
        Microsoft::Diagnostics::SqliteEventStore *this,
        __int64 a2,
        _QWORD *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        _QWORD *a9)
{
  Microsoft::Diagnostics::SqliteEventStore *v12; // r14
  void (__fastcall ****v13)(_QWORD, __int64); // r15
  void **v14; // rsi
  size_t v15; // rdx
  char *v16; // rdi
  size_t v17; // rbx
  void (__fastcall ***v18)(_QWORD, __int64); // rax
  wil *v19; // rcx
  int v21; // eax
  unsigned int v22; // ebx
  Microsoft::Diagnostics::SqliteEventStore *v23; // rdi
  unsigned int *v24; // rax
  int v25; // eax
  __m128i v26; // [rsp+40h] [rbp-518h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-508h] BYREF
  Microsoft::Diagnostics::SqliteEventStore *v28; // [rsp+58h] [rbp-500h]
  _QWORD *v29; // [rsp+60h] [rbp-4F8h]
  __int128 v30; // [rsp+70h] [rbp-4E8h] BYREF
  _BYTE v31[1128]; // [rsp+80h] [rbp-4D8h] BYREF
  _OWORD v32[3]; // [rsp+4E8h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+0h]

  v12 = this;
  v28 = this;
  v13 = (void (__fastcall ****)(_QWORD, __int64))a9;
  v29 = a9;
  *(_QWORD *)this = &Microsoft::Diagnostics::SqliteEventStore::`vftable';
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8), 256);
  *((_QWORD *)v12 + 5) = a2;
  *((_QWORD *)v12 + 6) = 0LL;
  *((_QWORD *)v12 + 7) = 0LL;
  std::wstring::wstring((__int64)v12 + 64, a3);
  *((_DWORD *)v12 + 24) = a4;
  *((_DWORD *)v12 + 25) = a5;
  *((_DWORD *)v12 + 26) = a6;
  *((_DWORD *)v12 + 27) = a7;
  v14 = (void **)((char *)v12 + 112);
  *((_QWORD *)v12 + 14) = 0LL;
  *((_QWORD *)v12 + 15) = 0LL;
  *((_QWORD *)v12 + 16) = 0LL;
  v15 = *(_QWORD *)(a8 + 8) - *(_QWORD *)a8;
  if ( v15 )
  {
    std::vector<Microsoft::Diagnostics::StorageBufferType>::_Buy_nonzero((_QWORD *)v12 + 14, v15);
    v16 = (char *)*v14;
    v17 = *(_QWORD *)(a8 + 8) - *(_QWORD *)a8;
    memmove_0(*v14, *(const void **)a8, v17);
    *((_QWORD *)v12 + 15) = &v16[v17];
    v26.m128i_i64[0] = 0LL;
    std::_Tidy_guard<std::vector<unsigned char>>::~_Tidy_guard<std::vector<unsigned char>>(v26.m128i_i64);
  }
  try
  {
    v18 = (void (__fastcall ***)(_QWORD, __int64))*a9;
    *a9 = 0LL;
    *((_QWORD *)v12 + 17) = v18;
    Microsoft::Diagnostics::SqliteEventStore::Initialize(v12, 0);
  }
  catch ( ... )
  {
    v21 = wil::ResultFromCaughtException(v19);
    v22 = v21;
    v27 = v21;
    if ( v21 >= 0 || v21 == -2017123582 )
    {
      v23 = v28;
    }
    else
    {
      v26.m128i_i64[0] = (__int64)L"SqliteEventStore_StorageCreationFailed";
      v26.m128i_i64[1] = 38LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v31,
        (__int128 *)v26.m128i_i8,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0);
      v26.m128i_i64[0] = (__int64)L"Path";
      v26.m128i_i64[1] = 4LL;
      v23 = v28;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (__int64)v31,
        (__int64)v32,
        &v26,
        (char *)v28 + 64);
      v26.m128i_i64[0] = (__int64)L"ErrorCode";
      v26.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v31, v32, &v26, (char *)&v27);
      v30 = 0LL;
      v24 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v26,
              (unsigned __int64)&v30);
      v25 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v31,
              *v24);
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x40,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
          (const char *)(unsigned int)v25);
      v22 = v27;
      if ( v27 == -2018574323 )
      {
        v30 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v23 + 64);
        Microsoft::Diagnostics::HandleSqliteDbOrDiskFull_0(&v30);
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v31);
    }
    Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(v23, v22, 0);
    v12 = v28;
    v13 = (void (__fastcall ****)(_QWORD, __int64))v29;
  }
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(v13);
  return v12;
}
