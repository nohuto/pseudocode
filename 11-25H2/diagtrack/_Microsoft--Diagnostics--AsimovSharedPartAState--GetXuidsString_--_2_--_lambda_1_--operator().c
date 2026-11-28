/*
 * XREFs of _Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator() @ 0x180075678
 * Callers:
 *     ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x180076A78 (-GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180016504 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@QEB_W0@Z@PEB_W_K@Z @ 0x18007A938 (--$_Reallocate_grow_by@V_lambda_1_@-1--append@-$basic_string@_WU-$char_traits@_W@st_ea_18007A938.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008FE40 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE19C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180188280 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180188280.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator()(
        __int64 a1,
        __m128i *a2,
        char a3)
{
  _BYTE *v6; // r14
  void *v7; // r15
  const wchar_t *v8; // rdx
  __int64 v9; // r8
  __m128i v10; // xmm2
  __int64 v11; // rsi
  unsigned __int64 v12; // xmm0_8
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 result; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  void *v19; // rdi
  unsigned __int64 v20; // rdx
  __int64 v21; // rax
  const wchar_t *v22; // rdx
  __int64 v23; // rax
  void *v24; // rdx
  __int64 v25; // rcx
  wchar_t *v26; // rdx
  void *v27[2]; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v28; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v29; // [rsp+48h] [rbp-21h] BYREF
  __int128 Src; // [rsp+50h] [rbp-19h] BYREF
  __m128i v31; // [rsp+60h] [rbp-9h]
  __int128 v32; // [rsp+70h] [rbp+7h] BYREF
  __m128i si128; // [rsp+80h] [rbp+17h]

  LODWORD(v28) = 0;
  v6 = *(_BYTE **)(a1 + 8);
  if ( !*v6 )
    Microsoft::Diagnostics::WideStringStream::operator<<(*(void **)a1, L",");
  if ( *(_BYTE *)(a1 + 16) )
  {
    v26 = L"s:";
    if ( !a3 )
      v26 = L"x:";
    result = Microsoft::Diagnostics::WideStringStream::operator<<(*(void **)a1, v26);
  }
  else if ( *(_BYTE *)(a1 + 17) )
  {
    gslp::container_to_bytes<std::wstring_view>((__int64)v27, a2->m128i_i64);
    v29 = *(unsigned int *)(a1 + 20);
    v28 = v29;
    v19 = v27[0];
    SpookyHash::Hash128(v27[1], (unsigned __int64)v27[0], &v28, &v29);
    v20 = v28;
    if ( (unsigned __int64)v19 < 0x10 )
      v20 = v28 >> (63 - 4 * (unsigned __int8)v19);
    v21 = std::to_wstring(&Src, v20);
    v22 = L"sd:";
    if ( !a3 )
      v22 = L"d:";
    v23 = std::operator+<wchar_t>(&v32, v22, v21);
    v27[0] = (void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v23);
    v27[1] = v24;
    Microsoft::Diagnostics::WideStringStream::AppendString(*(void **)a1);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v32) )
      std::wstring::_Deallocate_for_capacity(v25, v32, si128.m128i_i64[1]);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v32) = 0;
    result = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src);
    if ( (_BYTE)result )
    {
      v17 = v31.m128i_i64[1];
      v18 = Src;
      goto LABEL_15;
    }
  }
  else
  {
    v7 = *(void **)a1;
    v8 = L"s:";
    if ( !a3 )
      v8 = L"x:";
    v32 = 0LL;
    si128 = 0LL;
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    std::wstring::_Construct<1,wchar_t *>(&v32, v8);
    Src = v32;
    v31 = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v32) = 0;
    LODWORD(v28) = 1;
    v10 = *a2;
    v11 = v31.m128i_i64[0];
    v12 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    if ( v12 > _mm_srli_si128(v31, 8).m128i_u64[0] - v31.m128i_i64[0] )
    {
      ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
        &Src,
        v12);
    }
    else
    {
      v31.m128i_i64[0] += v12;
      v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&Src);
      memmove_0((void *)(v13 + 2 * v11), (const void *)v10.m128i_i64[0], 2 * v12);
      *(_WORD *)(v13 + 2 * (v12 + v11)) = 0;
    }
    v27[0] = (void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&Src);
    v27[1] = (void *)v31.m128i_i64[0];
    Microsoft::Diagnostics::WideStringStream::AppendString(v7);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
      std::wstring::_Deallocate_for_capacity(v14, Src, v31.m128i_i64[1]);
    v31.m128i_i64[0] = 0LL;
    v31.m128i_i64[1] = 7LL;
    LOWORD(Src) = 0;
    result = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v32);
    if ( (_BYTE)result )
    {
      v18 = v32;
LABEL_15:
      result = std::wstring::_Deallocate_for_capacity(v16, v18, v17);
    }
  }
  *v6 = 0;
  return result;
}
