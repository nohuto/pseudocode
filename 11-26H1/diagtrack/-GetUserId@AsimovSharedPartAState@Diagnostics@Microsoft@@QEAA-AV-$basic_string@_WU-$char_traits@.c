/*
 * XREFs of ?GetUserId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1800E42E8
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E465C (-GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA-AV-$basic_str.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@QEB_W0@Z@PEB_W_K@Z @ 0x1800E4DF0 (--$_Reallocate_grow_by@V_lambda_1_@-1--append@-$basic_string@_WU-$char_traits@_W@st_ea_1800E4DF0.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetUserId(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v7; // r8
  unsigned __int64 v8; // rax
  const void *v9; // rcx
  __int128 v10; // xmm2
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 *v14; // rdi
  EVENT_DESCRIPTOR *p_EventDescriptor; // rcx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r8
  _QWORD *v20; // rax
  unsigned __int64 v21; // rax
  const void *v22; // rcx
  _QWORD *v23; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-59h] BYREF
  __int128 v25; // [rsp+50h] [rbp-49h]
  _QWORD v26[2]; // [rsp+60h] [rbp-39h] BYREF
  __int64 v27; // [rsp+70h] [rbp-29h]
  unsigned __int64 v28; // [rsp+78h] [rbp-21h]
  __int128 UserData; // [rsp+80h] [rbp-19h] BYREF
  __int128 v30; // [rsp+90h] [rbp-9h]
  _DWORD *v31; // [rsp+A0h] [rbp+7h]
  __int64 v32; // [rsp+A8h] [rbp+Fh]
  __int64 v33; // [rsp+B0h] [rbp+17h]
  _DWORD v34[2]; // [rsp+B8h] [rbp+1Fh] BYREF

  v7 = a4[1];
  if ( v7 )
  {
    if ( (unsigned int)dword_1804793B8 > 5
      && (qword_1804793C8 & 0x4000000) != 0
      && (qword_1804793D0 & 0x4000000) == qword_1804793D0 )
    {
      v31 = v34;
      v32 = 2LL;
      v33 = *a4;
      v34[0] = (unsigned __int16)(2 * v7);
      v34[1] = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x4000000LL;
      *(_QWORD *)&UserData = off_1804793C0;
      DWORD2(UserData) = *(unsigned __int16 *)off_1804793C0;
      HIDWORD(UserData) = 2;
      *(_QWORD *)&v30 = &unk_180406D8F;
      *((_QWORD *)&v30 + 1) = 0x100000040LL;
      EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    EventDescriptor = 0LL;
    v25 = 0LL;
    v8 = std::_WChar_traits<wchar_t>::length((__int64)L"m:");
    std::wstring::_Construct<1,wchar_t *>(&EventDescriptor, v9, v8);
    *(_OWORD *)a2 = 0LL;
    a2[2] = 0LL;
    a2[3] = 0LL;
    std::wstring::_Take_contents(a2, (__int64)&EventDescriptor);
    v10 = *(_OWORD *)a4;
    v11 = a2[2];
    v12 = a4[1];
    if ( v12 > a2[3] - v11 )
    {
      ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
        a2,
        a4[1]);
    }
    else
    {
      v13 = v12 + v11;
      a2[2] = v12 + v11;
      v14 = a2;
      if ( (unsigned __int64)a2[3] > 7 )
        v14 = (__int64 *)*a2;
      memmove_0((char *)v14 + 2 * v11, (const void *)v10, 2 * v12);
      *((_WORD *)v14 + v13) = 0;
    }
    p_EventDescriptor = &EventDescriptor;
  }
  else
  {
    EventDescriptor = *(EVENT_DESCRIPTOR *)a3;
    Microsoft::Diagnostics::AsimovSharedPartAState::GetWindowsAccountHashFromCache(a1, v26, &EventDescriptor);
    v19 = v27;
    if ( v27 )
    {
      if ( (unsigned int)dword_1804793B8 > 5
        && (qword_1804793C8 & 0x4000000) != 0
        && (qword_1804793D0 & 0x4000000) == qword_1804793D0 )
      {
        v20 = v26;
        if ( v28 > 7 )
          v20 = (_QWORD *)v26[0];
        *(_QWORD *)&EventDescriptor.Id = v20;
        LOWORD(v19) = 2 * v27;
        LOWORD(EventDescriptor.Keyword) = 2 * v27;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v17,
          (__int64)&unk_180406E10,
          v19,
          v18,
          (__int64)&EventDescriptor);
      }
      *(_OWORD *)a2 = 0LL;
      a2[2] = 0LL;
      a2[3] = 0LL;
      std::wstring::_Take_contents(a2, (__int64)v26);
    }
    else
    {
      if ( (unsigned int)dword_1804793B8 > 5
        && (qword_1804793C8 & 0x4000000) != 0
        && (qword_1804793D0 & 0x4000000) == qword_1804793D0 )
      {
        *(_QWORD *)&EventDescriptor.Id = *(_QWORD *)a3;
        LOWORD(EventDescriptor.Keyword) = 2 * *(_WORD *)(a3 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v17,
          (__int64)&unk_180406DD0,
          0LL,
          v18,
          (__int64)&EventDescriptor);
      }
      UserData = 0LL;
      v30 = 0LL;
      v21 = std::_WChar_traits<wchar_t>::length((__int64)L"s:");
      std::wstring::_Construct<1,wchar_t *>(&UserData, v22, v21);
      EventDescriptor = *(EVENT_DESCRIPTOR *)a3;
      *(_OWORD *)a2 = 0LL;
      a2[2] = 0LL;
      a2[3] = 0LL;
      std::wstring::_Take_contents(a2, (__int64)&UserData);
      std::wstring::append<std::wstring_view,0>(v23, (__int128 *)&EventDescriptor);
      std::wstring::_Tidy_deallocate((__int64)&UserData);
    }
    p_EventDescriptor = (EVENT_DESCRIPTOR *)v26;
  }
  std::wstring::_Tidy_deallocate((__int64)p_EventDescriptor);
  return a2;
}
