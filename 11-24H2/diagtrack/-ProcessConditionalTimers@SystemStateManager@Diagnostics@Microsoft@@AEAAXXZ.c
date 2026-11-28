/*
 * XREFs of ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EA664
 * Callers:
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_[::G]::_lambda_11_::operator() @ 0x1801FFAC8 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_[--G]--_lambda_11_--operat.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::_lambda_176___void_::_Do_call @ 0x180201DA0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--SystemStateManager--SystemStateMa_ea_180201DA0.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003A2A8 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18007A8C0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EAA90 (-CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$cha.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AXK@Z@0@QEAV10@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x1800EAB50 (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV-$function@$$A6AXK@.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800EAC9C (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$_Construct_in_place@V?$function@$$A6AXXZ@std@@V12@@std@@YAXAEAV?$function@$$A6AXXZ@0@$$QEAV10@@Z @ 0x180181B80 (--$_Construct_in_place@V-$function@$$A6AXXZ@std@@V12@@std@@YAXAEAV-$function@$$A6AXXZ@0@$$QEAV10.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x180186AAC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAPEAV?$function@$$A6AXXZ@1@QEAV21@$$QEAV21@@Z @ 0x1801FE5A0 (--$_Emplace_reallocate@V-$function@$$A6AXXZ@std@@@-$vector@V-$function@$$A6AXXZ@std@@V-$allocato.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  Microsoft::Diagnostics::SystemStateManager *v1; // r12
  __int64 v2; // r14
  __int64 v3; // rax
  __int64 v4; // r15
  __int64 v5; // r13
  __int64 v6; // rax
  __int64 v7; // rcx
  char *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // r13
  const char *v11; // r9
  __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, _BYTE *); // rcx
  _BYTE *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned int v24; // [rsp+30h] [rbp-158h]
  int v25; // [rsp+30h] [rbp-158h]
  __int64 v26; // [rsp+38h] [rbp-150h] BYREF
  __int128 v27; // [rsp+40h] [rbp-148h] BYREF
  __int64 v28; // [rsp+50h] [rbp-138h]
  __int128 v29; // [rsp+60h] [rbp-128h]
  Microsoft::Diagnostics::SystemStateManager *v30; // [rsp+70h] [rbp-118h]
  __int128 v31; // [rsp+80h] [rbp-108h]
  __int64 v32; // [rsp+90h] [rbp-F8h] BYREF
  __int16 v33; // [rsp+98h] [rbp-F0h]
  char *v34; // [rsp+A0h] [rbp-E8h]
  char v35; // [rsp+A8h] [rbp-E0h]
  __int64 v36; // [rsp+B0h] [rbp-D8h]
  __int16 v37; // [rsp+C8h] [rbp-C0h]
  __int128 v38; // [rsp+D0h] [rbp-B8h] BYREF
  __int128 v39; // [rsp+E0h] [rbp-A8h]
  __int128 v40; // [rsp+F0h] [rbp-98h] BYREF
  __int128 v41; // [rsp+100h] [rbp-88h]
  _BYTE v42[56]; // [rsp+110h] [rbp-78h] BYREF
  _BYTE *v43; // [rsp+148h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v1 = this;
  v30 = this;
  v24 = 0;
  LODWORD(v29) = 0;
  v27 = 0LL;
  v2 = 0LL;
  v28 = 0LL;
  v34 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  v35 = 1;
  v3 = **((_QWORD **)v1 + 5);
  v26 = v3;
  v4 = 0LL;
  while ( !*(_BYTE *)(v3 + 25) )
  {
    v5 = v3 + 32;
    if ( *(_BYTE *)(*(_QWORD *)(v3 + 64) + 68LL) )
    {
      v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
      v7 = *(_QWORD *)(v5 + 16);
      *(_QWORD *)&v31 = v6;
      *((_QWORD *)&v31 + 1) = v7;
      v29 = v31;
      if ( (unsigned __int8)Microsoft::Diagnostics::SystemStateManager::CheckTimerExpired(v1) )
      {
        *(_BYTE *)(*(_QWORD *)(v5 + 32) + 68LL) = 0;
        if ( (unsigned int)dword_180466348 > 5
          && (qword_180466358 & 0x200000400LL) != 0
          && (qword_180466360 & 0x200000400LL) == qword_180466360 )
        {
          std::wstring::operator std::wstring_view(*(_QWORD *)(v5 + 32) + 8LL);
          std::wstring::operator std::wstring_view(v21);
          v32 = v36;
          v33 = 2 * v37;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v36,
            (__int64)&unk_1803FACFF,
            v22,
            v23,
            &v32);
        }
        v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*(_QWORD *)(v5 + 32) + 8LL);
        v14 = *(_QWORD *)(v13 + 24);
        v38 = 0LL;
        v39 = 0uLL;
        std::wstring::_Construct<1,wchar_t *>((char **)&v38, L"TimerWake: ", 0xBuLL);
        v40 = v38;
        v41 = v39;
        *(_QWORD *)&v39 = 0LL;
        *((_QWORD *)&v39 + 1) = 7LL;
        LOWORD(v38) = 0;
        v25 = v24 | 2;
        LODWORD(v29) = v25;
        std::wstring::append(&v40, v12, v14);
        Microsoft::Diagnostics::BlackBox::LogStringEvent(v15, &v40, &unk_180474C80);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v40) )
          std::wstring::_Deallocate_for_capacity(v16, v40, *((_QWORD *)&v41 + 1));
        *(_QWORD *)&v41 = 0LL;
        *((_QWORD *)&v41 + 1) = 7LL;
        LOWORD(v40) = 0;
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v38) )
          std::wstring::_Deallocate_for_capacity(v17, v38, 7LL);
        v18 = *(_QWORD *)(v5 + 32);
        v43 = 0LL;
        v19 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(v18 + 136);
        if ( v19 )
          v43 = (_BYTE *)(**v19)(v19, v42);
        v24 = v25 & 0xFFFFFFF9 | 4;
        if ( v4 == v2 )
        {
          std::vector<std::function<void (void)>>::_Emplace_reallocate<std::function<void (void)>>(&v27, v4, v42);
          v2 = v28;
          v4 = *((_QWORD *)&v27 + 1);
        }
        else
        {
          std::_Construct_in_place<std::function<void (void)>,std::function<void (void)>>(v4, v42);
          v4 += 64LL;
          *((_QWORD *)&v27 + 1) = v4;
        }
        if ( v43 )
        {
          v20 = v42;
          LOBYTE(v20) = v43 != v42;
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v43 + 32LL))(v43, v20);
        }
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v26);
    v3 = v26;
  }
  _Mtx_unlock((Microsoft::Diagnostics::SystemStateManager *)((char *)v1 + 8));
  v8 = (char *)v27;
  v9 = v27;
  v10 = v4;
  *(_QWORD *)&v29 = v4;
  while ( 1 )
  {
    v26 = v9;
    if ( v9 == v10 )
      break;
    try
    {
      std::_Func_class<void,>::operator()(v9);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x423,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v11);
      v2 = v28;
      v4 = *((_QWORD *)&v27 + 1);
      v8 = (char *)v27;
      v9 = v26;
      v10 = v29;
      v1 = v30;
    }
    v9 += 64LL;
  }
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v1);
  if ( v8 )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(v8, v4);
    std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)((v2 - (_QWORD)v8) & 0xFFFFFFFFFFFFFFC0uLL));
  }
}
