/*
 * XREFs of ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x1802D2B20
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801F6CCC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18002ADDC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Emplace_one_at_back@PEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAAEAPEAX$$QEAPEAX@Z @ 0x18018D2A4 (--$_Emplace_one_at_back@PEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAAEAPEAX$$QEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void *__fastcall Microsoft::Diagnostics::TriggerListener::ShutdownConsumerThreads(__int64 a1, __int64 *a2)
{
  unsigned __int8 *v4; // rbx
  __int64 v5; // rcx
  void *result; // rax
  __int64 v7; // rbx
  __int64 v8; // rsi
  const char *v9; // r9
  __int64 v10; // rsi
  __int64 i; // rbx
  HANDLE *lpHandles[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF

  v4 = (unsigned __int8 *)&unk_1803DBD1C;
  do
  {
    v5 = *(_QWORD *)(a1 + 16 * (*v4 + 25LL));
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    ++v4;
    result = &unk_1803DBD1F;
  }
  while ( v4 != (unsigned __int8 *)&unk_1803DBD1F );
  v7 = *a2;
  v8 = a2[1];
  if ( *a2 != v8 )
  {
    *(_OWORD *)lpHandles = 0LL;
    v13 = 0LL;
    do
    {
      v15 = *(_QWORD *)(v7 + 16);
      std::vector<void *>::_Emplace_one_at_back<void *>((__int64)lpHandles, &v15);
      v7 += 24LL;
    }
    while ( v7 != v8 );
    if ( WaitForMultipleObjects(lpHandles[1] - lpHandles[0], lpHandles[0], 1, 0xFFFFFFFF) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x94,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        v9);
    result = (void *)std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)lpHandles);
  }
  v10 = a2[1];
  for ( i = *a2; i != v10; i += 24LL )
    result = (void *)wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
                       (void **)(i + 16),
                       0LL);
  return result;
}
