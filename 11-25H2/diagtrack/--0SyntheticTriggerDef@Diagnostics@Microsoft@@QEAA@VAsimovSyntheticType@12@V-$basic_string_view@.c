/*
 * XREFs of ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18010F868
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180049518 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@QEB_W0@Z@PEB_W_K@Z @ 0x18007A938 (--$_Reallocate_grow_by@V_lambda_1_@-1--append@-$basic_string@_WU-$char_traits@_W@st_ea_18007A938.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18010FC08 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef(__int64 a1, char a2, __int128 *a3)
{
  const WCHAR *v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // r8
  __m128i v9; // xmm1
  unsigned __int64 v10; // xmm0_8
  char *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rdi
  unsigned __int64 v14; // rsi
  __int64 v15; // r8
  const void *v16; // r9
  __int64 v17; // r15
  __int64 v18; // rdi
  const void *v19; // r9
  __int64 v20; // r8
  __int128 v21; // xmm2
  __int64 v22; // r15
  unsigned __int64 v23; // rsi
  __int64 v24; // rdi
  const void *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned __int16 v30; // [rsp+30h] [rbp-59h]
  _BYTE v31[16]; // [rsp+38h] [rbp-51h] BYREF
  __int128 Src; // [rsp+48h] [rbp-41h] BYREF
  __m128i v33; // [rsp+58h] [rbp-31h]
  __int128 v34; // [rsp+68h] [rbp-21h] BYREF
  __m128i v35; // [rsp+78h] [rbp-11h]
  __int128 v36; // [rsp+88h] [rbp-1h] BYREF
  __int64 v37; // [rsp+98h] [rbp+Fh]
  __int64 v38; // [rsp+A0h] [rbp+17h]

  v6 = &LocaleName;
  if ( a2 != 3 )
    v6 = L".";
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v7 = -1LL;
  do
    ++v7;
  while ( v6[v7] );
  std::wstring::_Construct<1,wchar_t *>((char **)&v36, v6, v7);
  LOBYTE(v30) = 1;
  HIBYTE(v30) = a2;
  v9 = *(__m128i *)Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(v31, v30);
  Src = 0LL;
  v33.m128i_i64[0] = 0LL;
  v33.m128i_i64[1] = 7LL;
  LOWORD(Src) = 0;
  v10 = _mm_srli_si128(v9, 8).m128i_u64[0];
  if ( v10 > 7 )
  {
    ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
      (const void **)&Src,
      v10,
      v8,
      (const void *)v9.m128i_i64[0],
      v10);
  }
  else
  {
    v33.m128i_i64[0] = v10;
    v11 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
    v13 = 2 * v12;
    memmove_0(v11, (const void *)v9.m128i_i64[0], 2 * v12);
    *(_WORD *)&v11[v13] = 0;
  }
  v14 = v37;
  v16 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v36);
  v17 = v33.m128i_i64[0];
  if ( v14 > v33.m128i_i64[1] - v33.m128i_i64[0] )
  {
    ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
      (const void **)&Src,
      v14,
      v15,
      v16,
      v14);
  }
  else
  {
    v33.m128i_i64[0] += v14;
    v18 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
    memmove_0((void *)(v18 + 2 * v17), v19, 2 * v14);
    *(_WORD *)(v18 + 2 * (v14 + v17)) = 0;
  }
  v34 = Src;
  v35 = v33;
  v33.m128i_i64[0] = 0LL;
  v33.m128i_i64[1] = 7LL;
  LOWORD(Src) = 0;
  v21 = *a3;
  v22 = v35.m128i_i64[0];
  v23 = *((_QWORD *)a3 + 1);
  if ( v23 > _mm_srli_si128(v35, 8).m128i_u64[0] - v35.m128i_i64[0] )
  {
    ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
      (const void **)&v34,
      v23,
      v20,
      (const void *)v21,
      *((_QWORD *)a3 + 1));
  }
  else
  {
    v35.m128i_i64[0] += v23;
    v24 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v34);
    memmove_0((void *)(v24 + 2 * v22), (const void *)v21, 2 * v23);
    *(_WORD *)(v24 + 2 * (v23 + v22)) = 0;
  }
  v25 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v34);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)(a1 + 16), v25, v35.m128i_u64[0]);
  *(_BYTE *)(a1 + 48) = 2;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v34) )
    std::wstring::_Deallocate_for_capacity(v26, v34, v35.m128i_i64[1]);
  v35.m128i_i64[0] = 0LL;
  v35.m128i_i64[1] = 7LL;
  LOWORD(v34) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v27, Src, v33.m128i_i64[1]);
  v33.m128i_i64[0] = 0LL;
  v33.m128i_i64[1] = 7LL;
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v36) )
    std::wstring::_Deallocate_for_capacity(v28, v36, v38);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *(_BYTE *)(a1 + 56) = 1;
  *(_BYTE *)(a1 + 57) = a2;
  *(_OWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 7LL;
  *(_WORD *)(a1 + 64) = 0;
  return a1;
}
