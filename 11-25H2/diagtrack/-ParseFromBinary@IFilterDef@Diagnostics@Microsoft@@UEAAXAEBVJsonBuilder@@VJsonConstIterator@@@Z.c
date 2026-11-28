/*
 * XREFs of ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800BF900
 * Callers:
 *     ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180026870 (-ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180027F80 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 *     ?ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800892F0 (-ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800BEDF0 (-ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800BFE50 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C1F10 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18029CB40 (-ParseFromBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstI.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x18008A524 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800BED10 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?_from_value_loop@FilterType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x1800BFD74 (-_from_value_loop@FilterType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180118D1C (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _o___std_exception_copy_0 @ 0x18019B1A6 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IFilterDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int64 v6; // rcx
  unsigned __int32 v7; // xmm0_4
  int v8; // edi
  __int64 v9; // rax
  unsigned int i; // edx
  const wchar_t *v11; // r8
  __int64 j; // r11
  __int64 v13; // rcx
  unsigned __int64 Unchecked; // rax
  __int64 *v15; // r10
  __m128i v16; // xmm1
  __int128 *v17; // rbx
  __m128i v18; // xmm0
  __int64 v19; // rcx
  unsigned __int32 v20; // xmm0_4
  int v21; // esi
  __int64 v22; // rax
  unsigned int k; // edx
  const wchar_t *v24; // r8
  __int64 m; // r11
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rcx
  __int128 v29; // xmm0
  __m128i v30; // xmm1
  __int64 result; // rax
  __int64 v32; // rcx
  double v33; // xmm0_8
  unsigned __int64 v34; // rcx
  int v35; // [rsp+20h] [rbp-39h]
  const char *v36; // [rsp+28h] [rbp-31h] BYREF
  char v37; // [rsp+30h] [rbp-29h]
  int v38; // [rsp+31h] [rbp-28h]
  __int16 v39; // [rsp+35h] [rbp-24h]
  char v40; // [rsp+37h] [rbp-22h]
  void **pExceptionObject; // [rsp+38h] [rbp-21h] BYREF
  __int128 v42; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v43[16]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v44; // [rsp+60h] [rbp+7h] BYREF
  __m128i si128; // [rsp+70h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_53;
  v6 = *a2;
  v7 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v7 + 7) < 0xFEu )
    goto LABEL_53;
  v8 = *(_DWORD *)(v6 + 4LL * v7 + 8);
  v9 = v7 + ((2 * (*(_DWORD *)(v6 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v9 == v8 )
    goto LABEL_53;
  for ( i = *(_DWORD *)(v6 + 4 * v9);
        *(_BYTE *)(v6 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v6 + 4LL * i + 4) & 0xFFFFFF) != 2;
        i = *(_DWORD *)(v6 + 4LL * i) )
  {
LABEL_12:
    if ( i == v8 )
      goto LABEL_53;
  }
  v11 = L"ty";
  for ( j = 2LL; j; --j )
  {
    if ( *(const wchar_t *)((char *)v11 + v6 + 12 + 4LL * i - (_QWORD)L"ty") != *v11 )
      goto LABEL_12;
    ++v11;
  }
  if ( !i )
LABEL_53:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v35);
  v13 = *a2 + 4LL * i;
  if ( *(unsigned __int8 *)(v13 + 7) == 246 )
  {
    Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v13);
    goto LABEL_18;
  }
  if ( *(unsigned __int8 *)(v13 + 7) == 247 )
  {
    Unchecked = JsonImplementType<__int64>::GetUnchecked(v13);
    if ( Unchecked >= 0x8000000000000000uLL )
      goto LABEL_36;
  }
  else
  {
    if ( *(unsigned __int8 *)(v13 + 7) != 248
      || (v33 = JsonImplementType<double>::GetUnchecked(v13),
          v33 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart)
      || v33 >= 1.844674407370955e19 )
    {
LABEL_36:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x51C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v35);
    }
    v34 = 0LL;
    if ( v33 >= 9.223372036854776e18 )
    {
      v33 = v33 - 9.223372036854776e18;
      if ( v33 < 9.223372036854776e18 )
        v34 = 0x8000000000000000uLL;
    }
    Unchecked = v34 + (unsigned int)(int)v33;
  }
LABEL_18:
  if ( Unchecked >= 0x10000 )
    goto LABEL_36;
  v16 = *(__m128i *)Microsoft::Diagnostics::FilterType::_from_value_loop(v43, (unsigned __int16)Unchecked, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v16) )
  {
    LOBYTE(v35) = 1;
    HIWORD(v35) = word_1803AEDC0[_mm_srli_si128(v16, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v35) = 0;
    HIWORD(v35) = 0;
  }
  if ( !(_BYTE)v35 )
  {
    v37 = 1;
    pExceptionObject = &std::exception::`vftable';
    v36 = "FilterType::_from_integral: invalid argument";
    v38 = 0;
    v39 = 0;
    v40 = 0;
    v42 = 0LL;
    o___std_exception_copy_0(&v36, &v42);
    pExceptionObject = &std::logic_error::`vftable';
    throw (std::runtime_error *)&pExceptionObject;
  }
  v17 = (__int128 *)(a1 + 24);
  v18 = *a3;
  *(_WORD *)(a1 + 16) = HIWORD(v35);
  if ( (__int64 *)v18.m128i_i64[0] != v15 )
    __int2c();
  if ( !*((_DWORD *)v15 + 2) )
    goto LABEL_52;
  v19 = *v15;
  v20 = _mm_srli_si128(v18, 8).m128i_u32[0];
  if ( *(_BYTE *)(*v15 + 4LL * v20 + 7) < 0xFEu )
    goto LABEL_52;
  v21 = *(_DWORD *)(v19 + 4LL * v20 + 8);
  v22 = v20 + ((2 * (*(_DWORD *)(v19 + 4LL * v20 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v22 == v21 )
    goto LABEL_52;
  for ( k = *(_DWORD *)(v19 + 4 * v22);
        *(_BYTE *)(v19 + 4LL * k + 7) == 0xFD || (*(_DWORD *)(v19 + 4LL * k + 4) & 0xFFFFFF) != 1;
        k = *(_DWORD *)(v19 + 4LL * k) )
  {
LABEL_33:
    if ( k == v21 )
      goto LABEL_52;
  }
  v24 = L"n";
  for ( m = 1LL; m; --m )
  {
    if ( *(const wchar_t *)((char *)v24 + v19 + 12 + 4LL * k - (_QWORD)L"n") != *v24 )
      goto LABEL_33;
    ++v24;
  }
  if ( !k )
LABEL_52:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v35);
  v26 = *v15 + 4LL * k;
  if ( *(_BYTE *)(v26 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v35);
  v27 = *(_DWORD *)(v26 + 4) & 0xFFFFFFLL;
  v44 = 0LL;
  si128 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    (char **)&v44,
    (const void *)(v26 + 4 * ((unsigned __int64)(2 * v27 + 15) >> 2)),
    (unsigned __int64)*(unsigned int *)(v26 + 8) >> 1);
  if ( v17 != &v44 )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 24) )
      std::wstring::_Deallocate_for_capacity(v28, *(_QWORD *)v17, *(_QWORD *)(a1 + 48));
    v29 = v44;
    *(_QWORD *)(a1 + 48) = 7LL;
    v30 = si128;
    LOWORD(v44) = 0;
    *v17 = v29;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)(a1 + 40) = v30;
  }
  result = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v44);
  if ( (_BYTE)result )
    return std::wstring::_Deallocate_for_capacity(v32, v44, si128.m128i_i64[1]);
  return result;
}
