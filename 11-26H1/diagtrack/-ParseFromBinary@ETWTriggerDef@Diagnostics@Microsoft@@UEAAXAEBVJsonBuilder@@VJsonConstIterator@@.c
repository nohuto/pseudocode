/*
 * XREFs of ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009E7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18009DC7C (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18009F178 (-_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ?_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18009F1E8 (-_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009F258 (-EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18009F30C (ConvertToJsonUInt_unsigned_char_.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18009F5B4 (ConvertToJsonUInt_unsigned_long_.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i v3; // xmm0
  __int64 v7; // rcx
  unsigned __int32 v8; // xmm0_4
  int v9; // edi
  __int64 v10; // r9
  unsigned int i; // edx
  __int64 v12; // r8
  const wchar_t *v13; // r9
  __int64 j; // r10
  __int64 v15; // rdx
  __int64 v16; // r9
  __m128i v17; // xmm1
  __m128i v18; // xmm0
  __int64 v19; // r9
  unsigned __int32 v20; // xmm0_4
  int v21; // edi
  __int64 v22; // r8
  unsigned int k; // edx
  unsigned int *v24; // rcx
  const wchar_t *v25; // r8
  __int64 m; // r10
  __int64 v27; // rdx
  __m128i v28; // xmm1
  __int64 v29; // r8
  unsigned __int32 v30; // xmm0_4
  int v31; // esi
  __int64 v32; // r9
  unsigned int n; // edx
  unsigned int *v34; // rcx
  const wchar_t *v35; // r9
  __int64 ii; // r11
  __m128i v37; // xmm0
  __int64 v38; // rax
  __int64 v39; // rdx
  unsigned __int32 v40; // xmm0_4
  int v41; // r14d
  __int64 v42; // r9
  unsigned int jj; // ecx
  unsigned int *v44; // r8
  const wchar_t *v45; // r9
  __int64 kk; // r10
  __int64 v47; // r9
  unsigned __int32 v48; // xmm0_4
  int v49; // edi
  __int64 v50; // r8
  unsigned int mm; // edx
  unsigned int *v52; // rcx
  const wchar_t *v53; // r8
  __int64 nn; // r10
  __int64 v55; // r9
  unsigned __int32 v56; // xmm0_4
  int v57; // edi
  __int64 v58; // r8
  unsigned int i3; // edx
  __int64 v60; // rcx
  const wchar_t *v61; // r8
  __int64 i4; // r10
  __int64 v63; // r9
  unsigned __int32 v64; // xmm0_4
  int v65; // ebx
  __int64 v66; // rdx
  unsigned int i5; // edx
  __int64 v68; // rcx
  const wchar_t *v69; // r8
  __int64 i6; // r10
  __int64 v71; // r9
  unsigned __int32 v72; // xmm0_4
  int v73; // edi
  __int64 v74; // r8
  unsigned int i1; // edx
  unsigned int *v76; // rcx
  const wchar_t *v77; // r8
  __int64 i2; // r10
  int v79; // [rsp+20h] [rbp-50h] BYREF
  __int128 pExceptionObject; // [rsp+28h] [rbp-48h] BYREF
  _OWORD v81[2]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v3 = *a3;
  LOBYTE(v79) = 0;
  if ( v3.m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_87;
  v7 = *(_QWORD *)a2;
  v8 = _mm_srli_si128(v3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v8 + 7) < 0xFEu )
    goto LABEL_87;
  v9 = *(_DWORD *)(v7 + 4LL * v8 + 8);
  v10 = v8 + ((2 * (*(_DWORD *)(v7 + 4LL * v8 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v10 == v9 )
    goto LABEL_87;
  for ( i = *(_DWORD *)(v7 + 4 * v10); ; i = *(_DWORD *)v12 )
  {
    v12 = v7 + 4LL * i;
    if ( *(_BYTE *)(v12 + 7) != 0xFD && (*(_DWORD *)(v12 + 4) & 0xFFFFFF) == 2 )
      break;
LABEL_13:
    if ( i == v9 )
      goto LABEL_87;
  }
  v13 = L"ty";
  for ( j = 2LL; j; --j )
  {
    if ( *(const wchar_t *)((char *)v13 + v12 - (_QWORD)L"ty" + 12) != *v13 )
      goto LABEL_13;
    ++v13;
  }
  if ( !i )
LABEL_87:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x520,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v79);
  if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(v12, &v79) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x528,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v79);
  LOBYTE(v15) = v79;
  v17 = *(__m128i *)Microsoft::Diagnostics::TriggerType::_from_value_loop(&pExceptionObject, v15, 0LL, v16);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v17) )
  {
    LOBYTE(v79) = 1;
    BYTE1(v79) = byte_1803BDD60[_mm_srli_si128(v17, 8).m128i_u64[0]];
  }
  else
  {
    LOWORD(v79) = 0;
  }
  if ( !(_BYTE)v79 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "TriggerType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  v18 = *a3;
  *(_BYTE *)(a1 + 48) = BYTE1(v79);
  LOBYTE(v79) = 0;
  if ( v18.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v19 = *(_QWORD *)a2;
    v20 = _mm_srli_si128(v18, 8).m128i_u32[0];
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v20 + 7) >= 0xFEu )
    {
      v21 = *(_DWORD *)(v19 + 4LL * v20 + 8);
      v22 = v20 + ((2 * (*(_DWORD *)(v19 + 4LL * v20 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v22 != v21 )
      {
        for ( k = *(_DWORD *)(v19 + 4 * v22); ; k = *v24 )
        {
          v24 = (unsigned int *)(v19 + 4LL * k);
          if ( *((_BYTE *)v24 + 7) != 0xFD && (v24[1] & 0xFFFFFF) == 2 )
            break;
LABEL_32:
          if ( k == v21 )
            goto LABEL_40;
        }
        v25 = L"tr";
        for ( m = 2LL; m; --m )
        {
          if ( *(const wchar_t *)((char *)v25 + (char *)v24 - (char *)L"tr" + 12) != *v25 )
            goto LABEL_32;
          ++v25;
        }
        if ( k )
        {
          if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(v24, &v79) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x528,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v79);
          LOBYTE(v27) = v79;
          v28 = *(__m128i *)Microsoft::Diagnostics::ETWTriggerType::_from_value_loop(&pExceptionObject, v27, 0LL);
          if ( (unsigned __int8)_mm_cvtsi128_si32(v28) )
          {
            LOBYTE(v79) = 1;
            BYTE1(v79) = byte_1803C74F0[_mm_srli_si128(v28, 8).m128i_u64[0]];
          }
          else
          {
            LOWORD(v79) = 0;
          }
          if ( !(_BYTE)v79 )
          {
            std::runtime_error::runtime_error(
              (std::runtime_error *)&pExceptionObject,
              "ETWTriggerType::_from_integral: invalid argument");
            throw (std::runtime_error *)&pExceptionObject;
          }
          *(_BYTE *)(a1 + 89) = BYTE1(v79);
        }
      }
    }
  }
LABEL_40:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_146;
  v29 = *(_QWORD *)a2;
  v30 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v30 + 7) < 0xFEu )
    goto LABEL_146;
  v31 = *(_DWORD *)(v29 + 4LL * v30 + 8);
  v32 = v30 + ((2 * (*(_DWORD *)(v29 + 4LL * v30 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v32 == v31 )
    goto LABEL_146;
  for ( n = *(_DWORD *)(v29 + 4 * v32); ; n = *v34 )
  {
    v34 = (unsigned int *)(v29 + 4LL * n);
    if ( *((_BYTE *)v34 + 7) != 0xFD && (v34[1] & 0xFFFFFF) == 2LL )
      break;
LABEL_52:
    if ( n == v31 )
      goto LABEL_146;
  }
  v35 = L"pv";
  for ( ii = 2LL; ii; --ii )
  {
    if ( *(const wchar_t *)((char *)v35 + (char *)v34 - (char *)L"pv" + 12) != *v35 )
      goto LABEL_52;
    ++v35;
  }
  if ( !n )
LABEL_146:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x520,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v79);
  if ( *((_BYTE *)v34 + 7) != 0xFB )
  {
    *(_OWORD *)(a1 + 56) = 0LL;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x528,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v79);
  }
  if ( v34[2] == 16 )
    pExceptionObject = *((_OWORD *)v34 + 1);
  else
    pExceptionObject = 0LL;
  *(_OWORD *)(a1 + 56) = pExceptionObject;
  v37 = *a3;
  v38 = a3->m128i_i64[0];
  if ( *(_BYTE *)(a1 + 89) == 1 )
  {
    if ( v38 != a2 )
      __int2c();
    if ( !*(_DWORD *)(a2 + 8) )
      goto LABEL_145;
    v39 = *(_QWORD *)a2;
    v40 = _mm_srli_si128(v37, 8).m128i_u32[0];
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v40 + 7) < 0xFEu )
      goto LABEL_145;
    v41 = *(_DWORD *)(v39 + 4LL * v40 + 8);
    v42 = v40 + ((2 * (*(_DWORD *)(v39 + 4LL * v40 + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v42 == v41 )
      goto LABEL_145;
    for ( jj = *(_DWORD *)(v39 + 4 * v42); ; jj = *v44 )
    {
      v44 = (unsigned int *)(v39 + 4LL * jj);
      if ( *((_BYTE *)v44 + 7) != 0xFD && (v44[1] & 0xFFFFFF) == 1LL )
        break;
LABEL_71:
      if ( jj == v41 )
        goto LABEL_145;
    }
    v45 = L"n";
    for ( kk = 1LL; kk; --kk )
    {
      if ( *(const wchar_t *)((char *)v45 + (char *)v44 - (char *)L"n" + 12) != *v45 )
        goto LABEL_71;
      ++v45;
    }
    if ( !jj )
LABEL_145:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v79);
    if ( *((_BYTE *)v44 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v79);
    memset(v81, 0, sizeof(v81));
    std::wstring::_Construct<1,wchar_t *>(v81, v44 + 4, (unsigned __int64)v44[2] >> 1);
    if ( (_OWORD *)(a1 + 16) != v81 )
    {
      std::wstring::_Tidy_deallocate(a1 + 16);
      std::wstring::_Take_contents(a1 + 16, v81);
    }
    std::wstring::_Tidy_deallocate(v81);
  }
  else
  {
    if ( v38 != a2 )
      __int2c();
    if ( !*(_DWORD *)(a2 + 8) )
      goto LABEL_148;
    v47 = *(_QWORD *)a2;
    v48 = _mm_srli_si128(v37, 8).m128i_u32[0];
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v48 + 7) < 0xFEu )
      goto LABEL_148;
    v49 = *(_DWORD *)(v47 + 4LL * v48 + 8);
    v50 = v48 + ((2 * (*(_DWORD *)(v47 + 4LL * v48 + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v50 == v49 )
      goto LABEL_148;
    for ( mm = *(_DWORD *)(v47 + 4 * v50); ; mm = *v52 )
    {
      v52 = (unsigned int *)(v47 + 4LL * mm);
      if ( *((_BYTE *)v52 + 7) != 0xFD && (v52[1] & 0xFFFFFF) == 2 )
        break;
LABEL_85:
      if ( mm == v49 )
        goto LABEL_148;
    }
    v53 = L"id";
    for ( nn = 2LL; nn; --nn )
    {
      if ( *(const wchar_t *)((char *)v53 + (char *)v52 - (char *)L"id" + 12) != *v53 )
        goto LABEL_85;
      ++v53;
    }
    if ( !mm )
LABEL_148:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x520,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v79);
    if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_long_(v52, a1 + 72) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x528,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v79);
    if ( a3->m128i_i64[0] != a2 )
      __int2c();
    if ( !*(_DWORD *)(a2 + 8) )
      goto LABEL_147;
    v71 = *(_QWORD *)a2;
    v72 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v72 + 7) < 0xFEu )
      goto LABEL_147;
    v73 = *(_DWORD *)(v71 + 4LL * v72 + 8);
    v74 = v72 + ((2 * (*(_DWORD *)(v71 + 4LL * v72 + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v74 == v73 )
      goto LABEL_147;
    for ( i1 = *(_DWORD *)(v71 + 4 * v74); ; i1 = *v76 )
    {
      v76 = (unsigned int *)(v71 + 4LL * i1);
      if ( *((_BYTE *)v76 + 7) != 0xFD && (v76[1] & 0xFFFFFF) == 1 )
        break;
LABEL_140:
      if ( i1 == v73 )
        goto LABEL_147;
    }
    v77 = L"v";
    for ( i2 = 1LL; i2; --i2 )
    {
      if ( *(const wchar_t *)((char *)v77 + (char *)v76 - (char *)L"v" + 12) != *v77 )
        goto LABEL_140;
      ++v77;
    }
    if ( !i1 )
LABEL_147:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x520,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v79);
    if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_long_(v76, a1 + 76) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x528,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v79);
  }
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v55 = *(_QWORD *)a2;
    v56 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v56 + 7) >= 0xFEu )
    {
      v57 = *(_DWORD *)(v55 + 4LL * v56 + 8);
      v58 = v56 + ((2 * (*(_DWORD *)(v55 + 4LL * v56 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v58 != v57 )
      {
        for ( i3 = *(_DWORD *)(v55 + 4 * v58); ; i3 = *(_DWORD *)v60 )
        {
          v60 = v55 + 4LL * i3;
          if ( *(_BYTE *)(v60 + 7) != 0xFD && (*(_DWORD *)(v60 + 4) & 0xFFFFFF) == 2 )
            break;
LABEL_105:
          if ( i3 == v57 )
            goto LABEL_109;
        }
        v61 = L"kw";
        for ( i4 = 2LL; i4; --i4 )
        {
          if ( *(const wchar_t *)((char *)v61 + v60 - (_QWORD)L"kw" + 12) != *v61 )
            goto LABEL_105;
          ++v61;
        }
        if ( i3
          && !JsonImplementType<unsigned __int64>::ConvertTo(v60, (unsigned __int64 *)(a1 + 80), (__int64)v61, v55) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x528,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v79);
        }
      }
    }
  }
LABEL_109:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v63 = *(_QWORD *)a2;
    v64 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v64 + 7) >= 0xFEu )
    {
      v65 = *(_DWORD *)(v63 + 4LL * v64 + 8);
      v66 = ((2 * (*(_DWORD *)(v63 + 4LL * v64 + 4) & 0xFFFFFFu) + 15) >> 2) + v64;
      if ( (_DWORD)v66 != v65 )
      {
        for ( i5 = *(_DWORD *)(v63 + 4 * v66); ; i5 = *(_DWORD *)v68 )
        {
          v68 = v63 + 4LL * i5;
          if ( *(_BYTE *)(v68 + 7) != 0xFD && (*(_DWORD *)(v68 + 4) & 0xFFFFFF) == 2 )
            break;
LABEL_121:
          if ( i5 == v65 )
            goto LABEL_125;
        }
        v69 = L"lv";
        for ( i6 = 2LL; i6; --i6 )
        {
          if ( *(const wchar_t *)((char *)v69 + v68 - (_QWORD)L"lv" + 12) != *v69 )
            goto LABEL_121;
          ++v69;
        }
        if ( i5 && !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(v68, a1 + 88) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x528,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v79);
      }
    }
  }
LABEL_125:
  Microsoft::Diagnostics::ETWTriggerDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::ETWTriggerDef *)a1);
}
