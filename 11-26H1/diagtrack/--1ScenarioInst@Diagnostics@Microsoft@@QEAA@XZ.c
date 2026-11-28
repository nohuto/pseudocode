/*
 * XREFs of ??1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006CF30
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VScenarioInst@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18006CAC0 (-_Destroy@-$_Ref_count_obj2@VScenarioInst@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18006CA1C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@@Z @ 0x18006D128 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006D1CC (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??R?$default_delete@VJsonBuilder@@@std@@QEBAXPEAVJsonBuilder@@@Z @ 0x180169180 (--R-$default_delete@VJsonBuilder@@@std@@QEBAXPEAVJsonBuilder@@@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioInst::~ScenarioInst(Microsoft::Diagnostics::ScenarioInst *this)
{
  HANDLE **v2; // rsi
  HANDLE **i; // rbx
  __int64 v4; // rbx
  __int64 v5; // rsi
  std::_Ref_count_base *v6; // rcx
  __int64 v7; // rbx
  void *v8; // rcx
  volatile signed __int32 *v9; // rbx
  void *v10; // rbx
  __int64 v11; // rsi

  *(_QWORD *)this = &Microsoft::Diagnostics::ScenarioInst::`vftable';
  v2 = (HANDLE **)*((_QWORD *)this + 21);
  for ( i = (HANDLE **)*((_QWORD *)this + 20); i != v2; i += 2 )
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ(*i);
  if ( *((_QWORD *)this + 23) )
    std::default_delete<JsonBuilder>::operator()();
  v4 = *((_QWORD *)this + 20);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 21);
    while ( v4 != v5 )
    {
      v6 = *(std::_Ref_count_base **)(v4 + 8);
      if ( v6 )
        std::_Ref_count_base::_Decref(v6);
      v4 += 16LL;
    }
    std::_Deallocate<16>(
      *((_QWORD *)this + 20),
      (*((_QWORD *)this + 22) - *((_QWORD *)this + 20)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  v7 = *((_QWORD *)this + 17);
  if ( v7 )
  {
    v11 = *((_QWORD *)this + 18);
    while ( v7 != v11 )
    {
      std::wstring::_Tidy_deallocate(v7);
      v7 += 32LL;
    }
    std::_Deallocate<16>(
      *((_QWORD *)this + 17),
      (*((_QWORD *)this + 19) - *((_QWORD *)this + 17)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
  }
  std::wstring::_Tidy_deallocate((char *)this + 104);
  v8 = (void *)*((_QWORD *)this + 12);
  if ( v8 && v8 != (void *)-1LL )
    CloseHandle(v8);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
    (char *)this + 80,
    (char *)this + 80,
    *(_QWORD *)(*((_QWORD *)this + 10) + 8LL));
  std::_Deallocate<16>(*((_QWORD *)this + 10), 96LL);
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  v10 = (void *)*((_QWORD *)this + 6);
  if ( v10 )
  {
    Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(*((Microsoft::Diagnostics::ScenarioStateModelInst **)this
                                                                            + 6));
    operator delete(v10, (const struct std::nothrow_t *)0xC0);
  }
}
