/*
 * XREFs of ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18008A5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18008A1A0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18008ACD0 (-ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18008AE8C (-_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008AEF8 (-EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18008B080 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18008B39C (ConvertToJsonUInt_unsigned_char_.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v6; // xmm0
  __int64 v7; // rcx
  unsigned __int32 v8; // xmm0_4
  int v9; // edi
  __int64 v10; // rax
  unsigned int i; // edx
  const wchar_t *v12; // r8
  __int64 j; // r10
  __int64 v14; // rdx
  __int64 v15; // r9
  __m128i v16; // xmm1
  __int64 v17; // rcx
  unsigned __int32 v18; // xmm0_4
  int v19; // edi
  __int64 v20; // rax
  unsigned int k; // edx
  const wchar_t *v22; // r8
  __int64 m; // r10
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int32 v26; // xmm0_4
  int v27; // edi
  __int64 v28; // rax
  unsigned int n; // edx
  const wchar_t *v30; // r8
  __int64 ii; // r10
  __int64 v32; // rcx
  unsigned __int32 v33; // xmm0_4
  int v34; // edi
  __int64 v35; // rax
  unsigned int jj; // edx
  const wchar_t *v37; // r8
  __int64 kk; // r10
  __int64 v39; // rcx
  unsigned __int32 v40; // xmm0_4
  int v41; // edi
  __int64 v42; // rax
  unsigned int mm; // edx
  const wchar_t *v44; // r8
  __int64 nn; // r10
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // rcx
  int v49; // [rsp+20h] [rbp-49h]
  __int16 v50; // [rsp+30h] [rbp-39h] BYREF
  _OWORD pExceptionObject[2]; // [rsp+40h] [rbp-29h] BYREF
  __m128i v52; // [rsp+60h] [rbp-9h] BYREF
  __int128 v53; // [rsp+70h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pExceptionObject[0] = *a3;
  Microsoft::Diagnostics::ITriggerDef::ParseFromBinary(a1, a2, pExceptionObject);
  v6 = *a3;
  LOBYTE(v50) = 0;
  if ( (__int64 *)v6.m128i_i64[0] != a2 )
    __int2c();
  if ( *((_DWORD *)a2 + 2) )
  {
    v7 = *a2;
    v8 = _mm_srli_si128(v6, 8).m128i_u32[0];
    if ( *(_BYTE *)(*a2 + 4LL * v8 + 7) >= 0xFEu )
    {
      v9 = *(_DWORD *)(v7 + 4LL * v8 + 8);
      v10 = v8 + ((2 * (*(_DWORD *)(v7 + 4LL * v8 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v10 != v9 )
      {
        for ( i = *(_DWORD *)(v7 + 4 * v10);
              *(_BYTE *)(v7 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v7 + 4LL * i + 4) & 0xFFFFFF) != 2;
              i = *(_DWORD *)(v7 + 4LL * i) )
        {
LABEL_12:
          if ( i == v9 )
            goto LABEL_21;
        }
        v12 = L"tr";
        for ( j = 2LL; j; --j )
        {
          if ( *(const wchar_t *)((char *)v12 + v7 + 12 + 4LL * i - (_QWORD)L"tr") != *v12 )
            goto LABEL_12;
          ++v12;
        }
        if ( i )
        {
          if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(*a2 + 4LL * i, &v50) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x51C,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v49);
          LOBYTE(v14) = v50;
          v16 = *(__m128i *)Microsoft::Diagnostics::ETWTriggerType::_from_value_loop(&v52, v14, 0LL, v15);
          if ( (unsigned __int8)_mm_cvtsi128_si32(v16) )
          {
            LOBYTE(v50) = 1;
            HIBYTE(v50) = byte_1803AD688[_mm_srli_si128(v16, 8).m128i_u64[0]];
          }
          else
          {
            v50 = 0;
          }
          if ( !(_BYTE)v50 )
          {
            std::runtime_error::runtime_error(
              (std::runtime_error *)pExceptionObject,
              "ETWTriggerType::_from_integral: invalid argument");
            throw (std::runtime_error *)pExceptionObject;
          }
          *(_BYTE *)(a1 + 89) = HIBYTE(v50);
        }
      }
    }
  }
LABEL_21:
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_101;
  v17 = *a2;
  v18 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v18 + 7) < 0xFEu )
    goto LABEL_101;
  v19 = *(_DWORD *)(v17 + 4LL * v18 + 8);
  v20 = v18 + ((2 * (*(_DWORD *)(v17 + 4LL * v18 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v20 == v19 )
    goto LABEL_101;
  for ( k = *(_DWORD *)(v17 + 4 * v20);
        *(_BYTE *)(v17 + 4LL * k + 7) == 0xFD || (*(_DWORD *)(v17 + 4LL * k + 4) & 0xFFFFFF) != 2;
        k = *(_DWORD *)(v17 + 4LL * k) )
  {
LABEL_32:
    if ( k == v19 )
      goto LABEL_101;
  }
  v22 = L"pv";
  for ( m = 2LL; m; --m )
  {
    if ( *(const wchar_t *)((char *)v22 + v17 + 12 + 4LL * k - (_QWORD)L"pv") != *v22 )
      goto LABEL_32;
    ++v22;
  }
  if ( !k )
LABEL_101:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v49);
  v24 = *a2 + 4LL * k;
  if ( *(_BYTE *)(v24 + 7) != 0xFB )
  {
    *(_OWORD *)(a1 + 56) = 0LL;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v49);
  }
  if ( *(_DWORD *)(v24 + 8) == 16 )
    pExceptionObject[0] = *(_OWORD *)(v24 + 4 * ((2 * (*(_DWORD *)(v24 + 4) & 0xFFFFFFuLL) + 15) >> 2));
  else
    pExceptionObject[0] = 0LL;
  *(_OWORD *)(a1 + 56) = pExceptionObject[0];
  if ( *(_BYTE *)(a1 + 89) == 1 )
  {
    if ( (__int64 *)a3->m128i_i64[0] != a2 )
      __int2c();
    if ( !*((_DWORD *)a2 + 2) )
      goto LABEL_98;
    v25 = *a2;
    v26 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    if ( *(_BYTE *)(*a2 + 4LL * v26 + 7) < 0xFEu )
      goto LABEL_98;
    v27 = *(_DWORD *)(v25 + 4LL * v26 + 8);
    v28 = v26 + ((2 * (*(_DWORD *)(v25 + 4LL * v26 + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v28 == v27 )
      goto LABEL_98;
    for ( n = *(_DWORD *)(v25 + 4 * v28);
          *(_BYTE *)(v25 + 4LL * n + 7) == 0xFD || (*(_DWORD *)(v25 + 4LL * n + 4) & 0xFFFFFF) != 1;
          n = *(_DWORD *)(v25 + 4LL * n) )
    {
LABEL_52:
      if ( n == v27 )
        goto LABEL_98;
    }
    v30 = L"n";
    for ( ii = 1LL; ii; --ii )
    {
      if ( *(const wchar_t *)((char *)v30 + v25 + 12 + 4LL * n - (_QWORD)L"n") != *v30 )
        goto LABEL_52;
      ++v30;
    }
    if ( !n )
LABEL_98:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3D9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v49);
    v46 = *a2 + 4LL * n;
    if ( *(_BYTE *)(v46 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v49);
    v47 = *(_DWORD *)(v46 + 4) & 0xFFFFFF;
    v52 = 0LL;
    v53 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(
      (char **)&v52,
      (const void *)(v46 + 4 * ((unsigned __int64)(2 * v47 + 15) >> 2)),
      (unsigned __int64)*(unsigned int *)(v46 + 8) >> 1);
    std::wstring::operator=(a1 + 16, (__int64)&v52);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v52) )
      std::wstring::_Deallocate_for_capacity(v48, v52.m128i_i64[0], *((_QWORD *)&v53 + 1));
  }
  else
  {
    pExceptionObject[0] = *(_OWORD *)&off_180381998;
    v52 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      (_DWORD)a2,
      (unsigned int)&v52,
      (unsigned int)pExceptionObject,
      0,
      a1 + 72);
    v52 = *(__m128i *)&off_1803819A8;
    pExceptionObject[0] = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      (_DWORD)a2,
      (unsigned int)pExceptionObject,
      (unsigned int)&v52,
      0,
      a1 + 76);
  }
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *((_DWORD *)a2 + 2) )
  {
    v32 = *a2;
    v33 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    if ( *(_BYTE *)(*a2 + 4LL * v33 + 7) >= 0xFEu )
    {
      v34 = *(_DWORD *)(v32 + 4LL * v33 + 8);
      v35 = v33 + ((2 * (*(_DWORD *)(v32 + 4LL * v33 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v35 != v34 )
      {
        for ( jj = *(_DWORD *)(v32 + 4 * v35);
              *(_BYTE *)(v32 + 4LL * jj + 7) == 0xFD || (*(_DWORD *)(v32 + 4LL * jj + 4) & 0xFFFFFF) != 2;
              jj = *(_DWORD *)(v32 + 4LL * jj) )
        {
LABEL_67:
          if ( jj == v34 )
            goto LABEL_73;
        }
        v37 = L"kw";
        for ( kk = 2LL; kk; --kk )
        {
          if ( *(const wchar_t *)((char *)v37 + v32 + 12 + 4LL * jj - (_QWORD)L"kw") != *v37 )
            goto LABEL_67;
          ++v37;
        }
        if ( jj && !JsonImplementType<unsigned __int64>::ConvertTo(*a2 + 4LL * jj, (unsigned __int64 *)(a1 + 80)) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x51C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v49);
      }
    }
  }
LABEL_73:
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *((_DWORD *)a2 + 2) )
  {
    v39 = *a2;
    v40 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    if ( *(_BYTE *)(*a2 + 4LL * v40 + 7) >= 0xFEu )
    {
      v41 = *(_DWORD *)(v39 + 4LL * v40 + 8);
      v42 = v40 + ((2 * (*(_DWORD *)(v39 + 4LL * v40 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v42 != v41 )
      {
        for ( mm = *(_DWORD *)(v39 + 4 * v42);
              *(_BYTE *)(v39 + 4LL * mm + 7) == 0xFD || (*(_DWORD *)(v39 + 4LL * mm + 4) & 0xFFFFFF) != 2;
              mm = *(_DWORD *)(v39 + 4LL * mm) )
        {
LABEL_84:
          if ( mm == v41 )
            goto LABEL_91;
        }
        v44 = L"lv";
        for ( nn = 2LL; nn; --nn )
        {
          if ( *(const wchar_t *)((char *)v44 + v39 + 12 + 4LL * mm - (_QWORD)L"lv") != *v44 )
            goto LABEL_84;
          ++v44;
        }
        if ( mm && !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(*a2 + 4LL * mm, a1 + 88) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x51C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v49);
      }
    }
  }
LABEL_91:
  Microsoft::Diagnostics::ETWTriggerDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::ETWTriggerDef *)a1);
}
