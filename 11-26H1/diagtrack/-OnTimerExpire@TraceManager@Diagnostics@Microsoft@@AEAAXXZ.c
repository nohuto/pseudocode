/*
 * XREFs of ?OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180125BC8
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTraceManager@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTraceManager@23@@Z @ 0x180124B9C (--$MethodToTpCallbackAdapterInternal@VTraceManager@Diagnostics@Microsoft@@$1-OnTimerExpire@123@A.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180072590 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18012608C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_18012608C.c)
 *     ?RearmTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801260E4 (-RearmTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetExcessiveEventCheckTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801261C8 (-GetExcessiveEventCheckTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ShouldThrottleBasedOnTraceSessionUsage@TraceSlot@Diagnostics@Microsoft@@QEAA_NAEAUTraceSessionDetails@23@K@Z @ 0x18012624C (-ShouldThrottleBasedOnTraceSessionUsage@TraceSlot@Diagnostics@Microsoft@@QEAA_NAEAUTraceSessionD.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180126450 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_180126450.c)
 *     ?ShouldReceiveTraceSessionUsage@TraceManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801264C4 (-ShouldReceiveTraceSessionUsage@TraceManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180126870 (-UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV-$map@V-$basic_stri.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetUnthrottleTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802D9CF4 (-GetUnthrottleTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1802DC7A4 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::TraceManager::OnTimerExpire(Microsoft::Diagnostics::TraceManager *this)
{
  Microsoft::Diagnostics::TraceManager *v1; // rbx
  unsigned int v2; // r15d
  __int64 v3; // rax
  __int64 v4; // rcx
  wchar_t **v5; // rcx
  __int128 v6; // xmm6
  unsigned __int64 v7; // rax
  int v8; // r15d
  Microsoft::Diagnostics::TraceManager *v9; // rcx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r13
  __int64 v13; // rdi
  __int128 *p_Src; // rdx
  __int64 v15; // rcx
  char v16; // r12
  Microsoft::Diagnostics::TraceManager *v17; // rcx
  GUID *i; // rsi
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  _FILETIME v25; // rsi
  Microsoft::Diagnostics::TraceSlot *v26; // rdi
  unsigned int v27; // eax
  __int64 v28; // rdx
  char *v29; // rsi
  _QWORD *v30; // rdi
  __int64 v31; // rcx
  const char *v32; // r9
  char v33; // [rsp+20h] [rbp-F8h]
  char v34; // [rsp+21h] [rbp-F7h]
  __int128 v35; // [rsp+28h] [rbp-F0h] BYREF
  int v36; // [rsp+38h] [rbp-E0h]
  _FILETIME pftDueTime; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int64 v38; // [rsp+48h] [rbp-D0h] BYREF
  unsigned __int64 v39; // [rsp+50h] [rbp-C8h]
  unsigned __int64 v40; // [rsp+58h] [rbp-C0h]
  unsigned __int64 v41; // [rsp+60h] [rbp-B8h]
  GUID *v42; // [rsp+68h] [rbp-B0h]
  __int128 v43; // [rsp+70h] [rbp-A8h] BYREF
  _Mtx_t v44; // [rsp+80h] [rbp-98h] BYREF
  char v45; // [rsp+88h] [rbp-90h]
  __int64 v46; // [rsp+90h] [rbp-88h] BYREF
  Microsoft::Diagnostics::TraceManager *v47; // [rsp+98h] [rbp-80h]
  char v48; // [rsp+A0h] [rbp-78h]
  __int128 Src; // [rsp+A8h] [rbp-70h] BYREF
  unsigned __int64 v50; // [rsp+B8h] [rbp-60h]
  unsigned __int64 v51; // [rsp+C0h] [rbp-58h]
  _OWORD v52[2]; // [rsp+C8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v1 = this;
  v2 = 0;
  v36 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v44, (__int64)this + 272);
  v47 = v1;
  v48 = 1;
  if ( Microsoft::Diagnostics::TraceManager::ShouldReceiveTraceSessionUsage(v1) )
  {
    try
    {
      v35 = 0LL;
      v3 = std::_Allocate<16,std::_Default_allocate_traits>(96LL);
      *(_QWORD *)v3 = v3;
      *(_QWORD *)(v3 + 8) = v3;
      *(_QWORD *)(v3 + 16) = v3;
      *(_WORD *)(v3 + 24) = 257;
      *(_QWORD *)&v35 = v3;
      Microsoft::Diagnostics::TraceSessionUsage::UpdateTraceSessionDetails(v4, &v35);
      v16 = 0;
      v33 = 0;
      for ( i = (GUID *)&unk_1803C377C; ; i = (GUID *)((char *)&v42->Data1 + 1) )
      {
        v42 = i;
        if ( i == &Microsoft::Diagnostics::TraceSessionUsage::k_EventTracingSessionCounterSetGuid )
          break;
        pftDueTime = (_FILETIME)LOBYTE(i->Data1);
        v5 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
        if ( (((_WORD)qword_180488482 - 2) & 0xFFFD) != 0 )
          v5 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
        v6 = *(_OWORD *)&v5[2 * *(unsigned __int8 *)(*((_QWORD *)v1 + *(_QWORD *)&pftDueTime + 2) + 360LL)];
        memset(v52, 0, sizeof(v52));
        v7 = std::_WChar_traits<wchar_t>::length((__int64)L"WPR_initiated_");
        std::wstring::_Construct<1,wchar_t *>(v52, L"WPR_initiated_", v7);
        v43 = v6;
        Src = 0LL;
        v50 = 0LL;
        v51 = 0LL;
        std::wstring::_Take_contents(&Src, (__int64)v52);
        v8 = v2 | 1;
        v36 = v8;
        std::wstring::append<std::wstring_view,0>(&Src, &v43);
        std::wstring::_Tidy_deallocate((__int64)v52);
        v34 = 0;
        v10 = 0LL;
        v38 = 0LL;
        v39 = 0LL;
        v11 = 0LL;
        v40 = 0LL;
        v12 = 0LL;
        v41 = 0LL;
        v13 = *(_QWORD *)v35;
        *(_QWORD *)&v43 = *(_QWORD *)v35;
        while ( v13 != (_QWORD)v35 )
        {
          p_Src = &Src;
          if ( v51 > 7 )
            p_Src = (__int128 *)Src;
          v15 = v13 + 32;
          if ( *(_QWORD *)(v13 + 56) > 7uLL )
            v15 = *(_QWORD *)(v13 + 32);
          if ( *(_QWORD *)(v13 + 48) >= v50 && !(unsigned int)_o__wcsnicmp(v15, p_Src, v50) )
          {
            v34 = 1;
            v19 = v39 + *(_QWORD *)(v13 + 72);
            if ( v19 < v39 )
              v19 = -1LL;
            v39 = v19;
            v20 = v10 + *(_QWORD *)(v13 + 64);
            if ( v20 < v10 )
              v20 = -1LL;
            v38 = v20;
            v21 = v11 + *(_QWORD *)(v13 + 80);
            if ( v21 < v11 )
              v21 = -1LL;
            v11 = v21;
            v40 = v21;
            v22 = v12 + *(_QWORD *)(v13 + 88);
            if ( v22 < v12 )
              v22 = -1LL;
            v12 = v22;
            v41 = v22;
            std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::find(
              (__int64 *)v1 + 50,
              &v46,
              (const wchar_t *)(v13 + 32));
            if ( v46 == *((_QWORD *)v1 + 50) || (v23 = *(_QWORD *)(v46 + 80), v23 > *(_QWORD *)(v13 + 80)) )
            {
              v10 = v38;
            }
            else
            {
              v24 = *(_QWORD *)(v46 + 88);
              v10 = v38;
              if ( v24 <= *(_QWORD *)(v13 + 88) )
              {
                v11 = (v11 - v23) & -(__int64)(v23 < v11);
                v40 = v11;
                v12 = (v12 - v24) & -(__int64)(v24 < v12);
                v41 = v12;
              }
            }
          }
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>>,std::_Iterator_base0>::operator++(&v43);
          v13 = v43;
        }
        if ( v34
          && (v25 = pftDueTime,
              v26 = (Microsoft::Diagnostics::TraceSlot *)*((_QWORD *)v1 + *(_QWORD *)&pftDueTime + 2),
              v27 = Microsoft::Diagnostics::TraceManager::GetExcessiveEventCheckTimerPeriodMillis(v9),
              Microsoft::Diagnostics::TraceSlot::ShouldThrottleBasedOnTraceSessionUsage(
                v26,
                (struct Microsoft::Diagnostics::TraceSessionDetails *)&v38,
                v27)) )
        {
          v16 = 1;
          v33 = 1;
          LOBYTE(v28) = 2;
          Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*((_QWORD *)v1 + *(_QWORD *)&v25 + 2), v28);
        }
        else
        {
          v16 = v33;
        }
        v2 = v8 & 0xFFFFFFFE;
        std::wstring::_Tidy_deallocate((__int64)&Src);
      }
      v29 = (char *)v1 + 400;
      if ( (__int128 *)((char *)v1 + 400) != &v35 )
      {
        v30 = *(_QWORD **)v29;
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>,void *>>>(
          (char *)v1 + 400,
          (char *)v1 + 400,
          *(_QWORD *)(*(_QWORD *)v29 + 8LL));
        v30[1] = v30;
        *v30 = v30;
        v30[2] = v30;
        *((_QWORD *)v1 + 51) = 0LL;
        v31 = *(_QWORD *)v29;
        *(_QWORD *)v29 = v35;
        *(_QWORD *)&v35 = v31;
        v17 = (Microsoft::Diagnostics::TraceManager *)*((_QWORD *)v1 + 51);
        *((_QWORD *)v1 + 51) = *((_QWORD *)&v35 + 1);
        *((_QWORD *)&v35 + 1) = v17;
      }
      if ( v16 )
      {
        pftDueTime = (_FILETIME)(-10000LL * Microsoft::Diagnostics::TraceManager::GetUnthrottleTimerPeriodMillis(v17));
        SetThreadpoolTimer(*((PTP_TIMER *)v1 + 58), &pftDueTime, 0, 0);
      }
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>,void *>>>(
        &v35,
        &v35,
        *(_QWORD *)(v35 + 8));
      std::_Deallocate<16>(v35, 96LL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x70F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        v32);
      v1 = v47;
    }
    Microsoft::Diagnostics::TraceManager::RearmTimer(v1);
  }
  else
  {
    Microsoft::Diagnostics::TraceManager::RearmTimer(v1);
  }
  if ( v45 )
    _Mtx_unlock(v44);
}
