/*
 * XREFs of ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013C934
 * Callers:
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_[::G]::_lambda_11_::operator() @ 0x1802527F4 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_[--G]--_lambda_11_--operat.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::_lambda_176___void_::_Do_call @ 0x180254870 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--SystemStateManager--SystemStateMa_ea_180254870.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003C188 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18003C5D8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013CCB0 (-CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$cha.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AXK@Z@0@QEAV10@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x18013CD5C (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV-$function@$$A6AXK@.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x18013CED4 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAAEAV?$function@$$A6AXXZ@1@$$QEAV21@@Z @ 0x1802520A4 (--$emplace_back@V-$function@$$A6AXXZ@std@@@-$vector@V-$function@$$A6AXXZ@std@@V-$allocator@V-$fu.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  Microsoft::Diagnostics::SystemStateManager *v1; // r14
  int v2; // r15d
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 i; // rbx
  unsigned __int128 v9; // kr10_16
  const char *v10; // r9
  _QWORD *v11; // rbx
  _QWORD *v12; // r12
  __int64 v13; // rbx
  unsigned __int64 v14; // r8
  int v15; // r15d
  __int64 v16; // rcx
  unsigned int v17; // r15d
  __int64 v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, _BYTE *); // rcx
  _BYTE *v20; // rdx
  _QWORD *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // [rsp+30h] [rbp-138h] BYREF
  __int64 v25; // [rsp+38h] [rbp-130h]
  unsigned __int128 v26; // [rsp+40h] [rbp-128h] BYREF
  __int64 v27; // [rsp+50h] [rbp-118h]
  Microsoft::Diagnostics::SystemStateManager *v28; // [rsp+58h] [rbp-110h]
  __int64 v29; // [rsp+60h] [rbp-108h]
  __int64 v30; // [rsp+68h] [rbp-100h]
  __int64 v31; // [rsp+70h] [rbp-F8h] BYREF
  __int16 v32; // [rsp+78h] [rbp-F0h]
  __int128 v33; // [rsp+80h] [rbp-E8h] BYREF
  _Mtx_t v34; // [rsp+90h] [rbp-D8h] BYREF
  char v35; // [rsp+98h] [rbp-D0h]
  __int64 v36; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-B8h] BYREF
  __int16 v38; // [rsp+B8h] [rbp-B0h]
  _OWORD Src[2]; // [rsp+C0h] [rbp-A8h] BYREF
  _OWORD v40[2]; // [rsp+E0h] [rbp-88h] BYREF
  _BYTE v41[56]; // [rsp+100h] [rbp-68h] BYREF
  _BYTE *v42; // [rsp+138h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v1 = this;
  v28 = this;
  v2 = 0;
  LODWORD(v25) = 0;
  v26 = 0LL;
  v27 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v34, (__int64)this + 8);
  v4 = **((_QWORD **)v1 + 11);
  v24 = v4;
  while ( !*(_BYTE *)(v4 + 25) )
  {
    v5 = (__int64 *)(v4 + 32);
    if ( *(_BYTE *)(*(_QWORD *)(v4 + 64) + 68LL) )
    {
      v6 = v4 + 32;
      if ( (unsigned __int64)v5[3] > 7 )
        v6 = *v5;
      v29 = v6;
      v30 = v5[2];
      if ( (unsigned __int8)Microsoft::Diagnostics::SystemStateManager::CheckTimerExpired(v1) )
      {
        *(_BYTE *)(v5[4] + 68) = 0;
        if ( (unsigned int)dword_1804793B8 > 5
          && (qword_1804793C8 & 0x200000400LL) != 0
          && (qword_1804793D0 & 0x200000400LL) == qword_1804793D0 )
        {
          std::wstring::operator std::wstring_view((_QWORD *)(v5[4] + 8), &v37);
          std::wstring::operator std::wstring_view(v21, &v36);
          v31 = v36;
          v32 = 2 * v38;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v36,
            (__int64)&unk_180409968,
            v22,
            v23,
            (__int64)&v31);
        }
        v11 = (_QWORD *)v5[4];
        v12 = v11 + 1;
        if ( v11[4] > 7uLL )
          v12 = (_QWORD *)*v12;
        v13 = v11[3];
        memset(v40, 0, sizeof(v40));
        v14 = std::_WChar_traits<wchar_t>::length((__int64)L"TimerWake: ");
        std::wstring::_Construct<1,wchar_t *>(v40, L"TimerWake: ", v14);
        *(_QWORD *)&v33 = v12;
        *((_QWORD *)&v33 + 1) = v13;
        memset(Src, 0, sizeof(Src));
        std::wstring::_Take_contents(Src, (__int64)v40);
        v15 = v2 | 1;
        LODWORD(v25) = v15;
        std::wstring::append<std::wstring_view,0>(Src, &v33);
        Microsoft::Diagnostics::BlackBox::LogStringEvent(v16, (__int64)Src, (__int64)&unk_180487C90);
        v17 = v15 & 0xFFFFFFFE;
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)v40);
        v18 = v5[4];
        v42 = 0LL;
        v19 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(v18 + 136);
        if ( v19 )
          v42 = (_BYTE *)(**v19)(v19, v41);
        v2 = v17 | 2;
        std::vector<std::function<void (void)>>::emplace_back<std::function<void (void)>>(&v26, v41);
        if ( v42 )
        {
          v20 = v41;
          LOBYTE(v20) = v42 != v41;
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v42 + 32LL))(v42, v20);
        }
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
      &v24,
      v3);
    v4 = v24;
  }
  if ( v35 )
    _Mtx_unlock(v34);
  v7 = *((_QWORD *)&v26 + 1);
  v9 = v26;
  v25 = v9 >> 64;
  for ( i = v9; ; i += 64LL )
  {
    v24 = i;
    if ( i == v7 )
      break;
    try
    {
      std::_Func_class<void,>::operator()(i);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x423,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v10);
      i = v24;
      v7 = v25;
      v1 = v28;
      continue;
    }
  }
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v1);
  if ( (_QWORD)v26 )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(v26, *((_QWORD *)&v26 + 1));
    std::_Deallocate<16>(v26, (v27 - v26) & 0xFFFFFFFFFFFFFFC0uLL);
  }
}
