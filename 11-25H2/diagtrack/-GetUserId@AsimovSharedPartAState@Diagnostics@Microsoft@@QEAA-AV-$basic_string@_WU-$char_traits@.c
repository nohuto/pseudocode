/*
 * XREFs of ?GetUserId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1800ECB40
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18015F6DC (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18007A824 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@QEB_W0@Z@PEB_W_K@Z @ 0x18007A938 (--$_Reallocate_grow_by@V_lambda_1_@-1--append@-$basic_string@_WU-$char_traits@_W@st_ea_18007A938.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800ECE90 (-GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA-AV-$basic_str.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetUserId(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v7; // r8
  __int128 v8; // xmm1
  __int64 v9; // r8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  _QWORD *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  __int128 v26; // [rsp+40h] [rbp-39h] BYREF
  __m128i v27; // [rsp+50h] [rbp-29h]
  __int128 v28; // [rsp+60h] [rbp-19h] BYREF
  __int128 v29; // [rsp+70h] [rbp-9h]
  __int128 v30; // [rsp+80h] [rbp+7h] BYREF
  __m128i si128; // [rsp+90h] [rbp+17h]

  v7 = a4[1];
  if ( !v7 )
  {
    v26 = *(_OWORD *)a3;
    Microsoft::Diagnostics::AsimovSharedPartAState::GetWindowsAccountHashFromCache(a1, &v28, &v26);
    if ( (_QWORD)v29 )
    {
      if ( (unsigned int)dword_1804643B0 > 5
        && (qword_1804643C0 & 0x4000000) != 0
        && (qword_1804643C8 & 0x4000000) == qword_1804643C8 )
      {
        *(_QWORD *)&v26 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v28);
        WORD4(v26) = 2 * v29;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v22,
          (__int64)&unk_1803F64B4,
          v23,
          v24,
          (__int64 *)&v26);
      }
      *(_OWORD *)a2 = v28;
      *((_OWORD *)a2 + 1) = v29;
      *(_QWORD *)&v29 = 0LL;
      *((_QWORD *)&v29 + 1) = 7LL;
      LOWORD(v28) = 0;
      if ( !(unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v28) )
        return a2;
    }
    else
    {
      if ( (unsigned int)dword_1804643B0 > 5
        && (qword_1804643C0 & 0x4000000) != 0
        && (qword_1804643C8 & 0x4000000) == qword_1804643C8 )
      {
        *(_QWORD *)&v26 = *(_QWORD *)a3;
        WORD4(v26) = 2 * *(_WORD *)(a3 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v19,
          (__int64)&unk_1803F6474,
          v20,
          v21,
          (__int64 *)&v26);
      }
      v30 = 0LL;
      si128 = 0LL;
      std::wstring::_Construct<1,wchar_t *>((char **)&v30, L"s:", 2uLL);
      v26 = *(_OWORD *)a3;
      *(_OWORD *)a2 = v30;
      *((__m128i *)a2 + 1) = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v30) = 0;
      std::wstring::append<std::wstring_view,0>(a2, &v26);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v30) )
        std::wstring::_Deallocate_for_capacity(v25, v30, 7LL);
      if ( !(unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v28) )
        return a2;
      v16 = *((_QWORD *)&v29 + 1);
    }
    v17 = v28;
    goto LABEL_9;
  }
  if ( (unsigned int)dword_1804643B0 > 5
    && (qword_1804643C0 & 0x4000000) != 0
    && (qword_1804643C8 & 0x4000000) == qword_1804643C8 )
  {
    *(_QWORD *)&v26 = *a4;
    LOWORD(v7) = 2 * v7;
    WORD4(v26) = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      a1,
      (__int64)&unk_1803F64FC,
      v7,
      (__int64)a4,
      (__int64 *)&v26);
  }
  v26 = 0LL;
  v27 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v26, L"m:", 2uLL);
  *(_OWORD *)a2 = v26;
  *((__m128i *)a2 + 1) = v27;
  v27 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v26) = 0;
  v8 = *(_OWORD *)a4;
  v9 = a2[2];
  v10 = a4[1];
  if ( v10 > a2[3] - v9 )
  {
    ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
      (const void **)a2,
      v10,
      v9,
      (const void *)v8,
      a4[1]);
  }
  else
  {
    v11 = v10 + v9;
    a2[2] = v10 + v9;
    v12 = a2;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a2) )
      v12 = (_QWORD *)*a2;
    memmove_0((char *)v12 + 2 * v14, (const void *)v8, 2 * v13);
    *((_WORD *)v12 + v11) = 0;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v26) )
  {
    v16 = 7LL;
    v17 = v26;
LABEL_9:
    std::wstring::_Deallocate_for_capacity(v15, v17, v16);
  }
  return a2;
}
