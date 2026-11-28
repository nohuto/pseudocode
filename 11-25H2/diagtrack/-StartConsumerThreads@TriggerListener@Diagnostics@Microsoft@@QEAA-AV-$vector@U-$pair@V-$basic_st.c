/*
 * XREFs of ?StartConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@XZ @ 0x1802D2C28
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18002ADDC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??$_Emplace_reallocate@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAPEAPEAXQEAPEAXAEBQEAX@Z @ 0x180130ADC (--$_Emplace_reallocate@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAPEAPEAXQEAPEAXAEBQE.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?push_back@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@@Z @ 0x18021EBE4 (-push_back@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TriggerListener::StartConsumerThreads(__int64 a1, _QWORD *a2)
{
  _BYTE *v4; // r12
  unsigned __int8 *v5; // r14
  _BYTE *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rcx
  const char *v9; // r9
  __int64 v10; // rax
  const HANDLE *v11; // rdi
  __int64 v12; // rbx
  bool IsTestHookEnabled; // al
  const char *v14; // r9
  __int128 v16; // [rsp+30h] [rbp-68h] BYREF
  void *v17; // [rsp+40h] [rbp-58h] BYREF
  __int128 lpHandles; // [rsp+50h] [rbp-48h] BYREF
  _BYTE *v19; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v21; // [rsp+B0h] [rbp+18h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  lpHandles = 0LL;
  v4 = 0LL;
  v19 = 0LL;
  v5 = (unsigned __int8 *)&unk_1803DBD1C;
  v6 = (_BYTE *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  while ( v5 != (unsigned __int8 *)&unk_1803DBD1F )
  {
    v7 = 2 * (*v5 + 25LL);
    v8 = *(_QWORD *)(a1 + 16 * (*v5 + 25LL));
    if ( v8 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8) )
      {
        try
        {
          (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 8 * v7) + 24LL))(
            *(_QWORD *)(a1 + 8 * v7),
            &v16);
          std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::push_back(
            (__int64)a2,
            (__int64)&v16);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v17);
        }
        catch ( ... )
        {
          wil::details::in1diag3::FailFast_CaughtException(
            retaddr,
            (void *)0x62,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
            v9);
        }
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * v7) + 32LL))(*(_QWORD *)(a1 + 8 * v7)) )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * v7) + 40LL))(*(_QWORD *)(a1 + 8 * v7));
        v21 = v10;
        if ( v6 == v4 )
        {
          std::vector<void *>::_Emplace_reallocate<void * const &>((const void **)&lpHandles, v6, &v21);
          v4 = v19;
          v6 = (_BYTE *)*((_QWORD *)&lpHandles + 1);
        }
        else
        {
          *(_QWORD *)v6 = v10;
          v6 += 8;
          *((_QWORD *)&lpHandles + 1) = v6;
        }
      }
    }
    ++v5;
  }
  v11 = (const HANDLE *)lpHandles;
  if ( (_BYTE *)lpHandles != v6 )
  {
    v16 = *(_OWORD *)&off_18039D070;
    v12 = (__int64)&v6[-lpHandles] >> 3;
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v16);
    if ( WaitForMultipleObjects(v12, v11, 1, IsTestHookEnabled ? -1 : 330000) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x76,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        v14);
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)&lpHandles);
  return a2;
}
