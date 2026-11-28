/*
 * XREFs of ?StartConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@XZ @ 0x1801E60F8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z @ 0x1800FD11C (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?push_back@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@@Z @ 0x1801DC2E8 (-push_back@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TriggerListener::StartConsumerThreads(__int64 a1, _QWORD *a2)
{
  unsigned __int8 *v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  const char *v8; // r9
  __int64 v9; // rax
  void *v10; // rcx
  bool IsTestHookEnabled; // al
  const char *v12; // r9
  __int128 v14; // [rsp+30h] [rbp-58h] BYREF
  void *v15; // [rsp+40h] [rbp-48h] BYREF
  __int128 lpHandles; // [rsp+50h] [rbp-38h] BYREF
  __int64 v17; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v19; // [rsp+A0h] [rbp+18h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  lpHandles = 0LL;
  v17 = 0LL;
  v4 = (unsigned __int8 *)&unk_1803CB2C4;
  v5 = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  while ( v4 != (unsigned __int8 *)&unk_1803CB2C7 )
  {
    v6 = 2 * (*v4 + 37LL);
    v7 = *(_QWORD *)(a1 + 16 * (*v4 + 37LL));
    if ( !v7 )
      goto LABEL_10;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7) )
    {
      try
      {
        (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 8 * v6) + 24LL))(*(_QWORD *)(a1 + 8 * v6), &v14);
        std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::push_back(
          (__int64)a2,
          (__int64)&v14);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v15);
      }
      catch ( ... )
      {
        wil::details::in1diag3::FailFast_CaughtException(
          retaddr,
          (void *)0x62,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
          v8);
      }
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * v6) + 32LL))(*(_QWORD *)(a1 + 8 * v6)) )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * v6) + 40LL))(*(_QWORD *)(a1 + 8 * v6));
      v19 = v9;
      if ( *((_QWORD *)&lpHandles + 1) != v17 )
      {
        **((_QWORD **)&lpHandles + 1) = v9;
        v5 = *((_QWORD *)&lpHandles + 1) + 8LL;
        *((_QWORD *)&lpHandles + 1) += 8LL;
        goto LABEL_10;
      }
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
        (void **)&lpHandles,
        *((__int64 *)&lpHandles + 1),
        &v19);
    }
    v5 = *((_QWORD *)&lpHandles + 1);
LABEL_10:
    ++v4;
  }
  v10 = (void *)lpHandles;
  if ( (_QWORD)lpHandles != v5 )
  {
    v14 = *(_OWORD *)&off_1803AD1E0;
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v14);
    if ( WaitForMultipleObjects(
           (__int64)(*((_QWORD *)&lpHandles + 1) - lpHandles) >> 3,
           (const HANDLE *)lpHandles,
           1,
           IsTestHookEnabled ? -1 : 330000) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x76,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        v12);
    }
    v10 = (void *)lpHandles;
  }
  if ( v10 )
    std::_Deallocate<16>(v10, (struct std::nothrow_t *)((v17 - (_QWORD)v10) & 0xFFFFFFFFFFFFFFF8uLL));
  return a2;
}
