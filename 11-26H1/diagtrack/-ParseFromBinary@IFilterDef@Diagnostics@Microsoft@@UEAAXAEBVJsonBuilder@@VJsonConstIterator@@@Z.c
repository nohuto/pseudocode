/*
 * XREFs of ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A3B50
 * Callers:
 *     ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800986A0 (-ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009F6B0 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A0780 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FB7F0 (-ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FCB90 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 *     ?ParseFromBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802D3BB0 (-ParseFromBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstI.c)
 * Callees:
 *     ?_from_value_loop@FilterType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x1800A3F60 (-_from_value_loop@FilterType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800A4060 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800FB794 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800FD810 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _o___std_exception_copy_0 @ 0x1801FF796 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

double __fastcall Microsoft::Diagnostics::IFilterDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int64 v6; // rdx
  unsigned __int32 v7; // xmm0_4
  int v8; // edi
  __int64 v9; // r10
  __int64 i; // r8
  unsigned int *v11; // rcx
  const wchar_t *v12; // r10
  __int64 j; // r11
  unsigned __int64 Unchecked; // rax
  __int64 *v15; // r9
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  __int64 v18; // r8
  unsigned __int32 v19; // xmm0_4
  int v20; // esi
  __int64 v21; // rdx
  unsigned int k; // edx
  unsigned int *v23; // rcx
  const wchar_t *v24; // r9
  __int64 m; // r11
  unsigned __int64 v26; // r8
  double v28; // xmm0_8
  unsigned __int64 v29; // rcx
  int v30; // [rsp+20h] [rbp-60h]
  const char *v31; // [rsp+28h] [rbp-58h] BYREF
  char v32; // [rsp+30h] [rbp-50h]
  int v33; // [rsp+31h] [rbp-4Fh]
  __int16 v34; // [rsp+35h] [rbp-4Bh]
  char v35; // [rsp+37h] [rbp-49h]
  void **pExceptionObject; // [rsp+38h] [rbp-48h] BYREF
  __int128 v37; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v38[2]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_34;
  v6 = *a2;
  v7 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(v6 + 4LL * v7 + 7) < 0xFEu )
    goto LABEL_34;
  v8 = *(_DWORD *)(v6 + 4LL * v7 + 8);
  v9 = v7 + ((2 * (*(_DWORD *)(v6 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v9 == v8 )
    goto LABEL_34;
  for ( i = *(unsigned int *)(v6 + 4 * v9); ; i = *v11 )
  {
    v11 = (unsigned int *)(v6 + 4LL * (unsigned int)i);
    if ( *((_BYTE *)v11 + 7) != 0xFD && (v11[1] & 0xFFFFFF) == 2 )
      break;
LABEL_13:
    if ( (_DWORD)i == v8 )
      goto LABEL_34;
  }
  v12 = L"ty";
  for ( j = 2LL; j; --j )
  {
    if ( *(const wchar_t *)((char *)v12 + (char *)v11 - (char *)L"ty" + 12) != *v12 )
      goto LABEL_13;
    ++v12;
  }
  if ( !(_DWORD)i )
LABEL_34:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x520,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v30);
  if ( *((unsigned __int8 *)v11 + 7) == 246 )
  {
    Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v11);
    goto LABEL_18;
  }
  if ( *((unsigned __int8 *)v11 + 7) == 247 )
  {
    Unchecked = JsonImplementType<__int64>::GetUnchecked(v11, v6, i, a2);
    if ( Unchecked >= 0x8000000000000000uLL )
      goto LABEL_44;
  }
  else
  {
    if ( *((unsigned __int8 *)v11 + 7) != 248
      || (v28 = JsonImplementType<double>::GetUnchecked(v11, v6, i, a2),
          v28 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart)
      || v28 >= 1.844674407370955e19 )
    {
LABEL_44:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x528,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v30);
    }
    v29 = 0LL;
    if ( v28 >= 9.223372036854776e18 )
    {
      v28 = v28 - 9.223372036854776e18;
      if ( v28 < 9.223372036854776e18 )
        v29 = 0x8000000000000000uLL;
    }
    Unchecked = v29 + (unsigned int)(int)v28;
  }
LABEL_18:
  if ( Unchecked >= 0x10000 )
    goto LABEL_44;
  v16 = *(__m128i *)Microsoft::Diagnostics::FilterType::_from_value_loop(&v31, (unsigned __int16)Unchecked, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v16) )
  {
    LOBYTE(v30) = 1;
    HIWORD(v30) = word_1803BDE00[_mm_srli_si128(v16, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v30) = 0;
    HIWORD(v30) = 0;
  }
  if ( !(_BYTE)v30 )
  {
    v32 = 1;
    pExceptionObject = &std::exception::`vftable';
    v31 = "FilterType::_from_integral: invalid argument";
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v37 = 0LL;
    o___std_exception_copy_0(&v31, &v37);
    pExceptionObject = &std::logic_error::`vftable';
    throw (std::runtime_error *)&pExceptionObject;
  }
  v17 = *a3;
  *(_WORD *)(a1 + 16) = HIWORD(v30);
  if ( (__int64 *)v17.m128i_i64[0] != v15 )
    __int2c();
  if ( !*((_DWORD *)v15 + 2) )
    goto LABEL_42;
  v18 = *v15;
  v19 = _mm_srli_si128(v17, 8).m128i_u32[0];
  if ( *(_BYTE *)(*v15 + 4LL * v19 + 7) < 0xFEu )
    goto LABEL_42;
  v20 = *(_DWORD *)(v18 + 4LL * v19 + 8);
  v21 = ((2 * (*(_DWORD *)(v18 + 4LL * v19 + 4) & 0xFFFFFFu) + 15) >> 2) + v19;
  if ( (_DWORD)v21 == v20 )
    goto LABEL_42;
  for ( k = *(_DWORD *)(v18 + 4 * v21); ; k = *v23 )
  {
    v23 = (unsigned int *)(v18 + 4LL * k);
    if ( *((_BYTE *)v23 + 7) != 0xFD && (v23[1] & 0xFFFFFFLL) == 1 )
      break;
LABEL_35:
    if ( k == v20 )
      goto LABEL_42;
  }
  v24 = L"n";
  for ( m = 1LL; m; --m )
  {
    if ( *(const wchar_t *)((char *)v24 + (char *)v23 - (char *)L"n" + 12) != *v24 )
      goto LABEL_35;
    ++v24;
  }
  if ( !k )
LABEL_42:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v30);
  if ( *((_BYTE *)v23 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3EF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v30);
  v26 = (unsigned __int64)v23[2] >> 1;
  memset(v38, 0, sizeof(v38));
  std::wstring::_Construct<1,wchar_t *>(v38, v23 + 4, v26);
  if ( (_OWORD *)(a1 + 24) != v38 )
  {
    std::wstring::_Tidy_deallocate(a1 + 24);
    std::wstring::_Take_contents(a1 + 24, v38);
  }
  return std::wstring::_Tidy_deallocate(v38);
}
