/*
 * XREFs of ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A0780
 * Callers:
 *     <none>
 * Callees:
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18009F5B4 (ConvertToJsonUInt_unsigned_long_.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x1800A1180 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A1738 (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800A1824 (-_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800A1960 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A3B50 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$emplace@PEB_W_K@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@$$QEAPEB_W$$QEA_K@Z @ 0x1800A90CC (--$emplace@PEB_W_K@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _o___std_exception_copy_0 @ 0x1801FF796 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v6; // xmm0
  __int64 v7; // r9
  unsigned __int32 v8; // xmm0_4
  int v9; // ebx
  __int64 v10; // r8
  unsigned int i; // edx
  __int64 v12; // rcx
  const wchar_t *v13; // r8
  __int64 j; // r10
  __m128i v15; // xmm1
  __m128i v16; // xmm0
  __int64 v17; // r9
  unsigned __int32 v18; // xmm0_4
  int v19; // ebx
  __int64 v20; // r8
  unsigned int k; // edx
  __int64 v22; // rcx
  const wchar_t *v23; // r8
  __int64 m; // r10
  __m128i v25; // xmm1
  __m128i v26; // xmm0
  __int64 v27; // rdx
  unsigned __int32 v28; // xmm0_4
  int v29; // r14d
  __int64 v30; // r9
  unsigned int n; // ecx
  unsigned int *v32; // r8
  const wchar_t *v33; // r9
  __int64 ii; // r10
  _OWORD *v35; // rbx
  __int64 v36; // r9
  unsigned __int32 v37; // xmm0_4
  int v38; // r14d
  __int64 v39; // r8
  unsigned int jj; // ecx
  unsigned int *v41; // r8
  const wchar_t *v42; // rdx
  __int64 kk; // r10
  _OWORD *v44; // rbx
  __int64 v45; // r9
  unsigned __int32 v46; // xmm0_4
  int v47; // r14d
  __int64 v48; // r8
  unsigned int mm; // ecx
  unsigned int *v50; // r8
  const wchar_t *v51; // rdx
  __int64 nn; // r10
  __int64 v53; // r8
  unsigned __int32 v54; // xmm0_4
  int v55; // ebx
  __int64 v56; // r9
  unsigned int i1; // edx
  unsigned int *v58; // r9
  const wchar_t *v59; // rcx
  __int64 i2; // r10
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rdx
  unsigned int *i3; // rax
  __int64 v65; // rax
  __int64 v66; // rbx
  unsigned int *i4; // rax
  __int64 v68; // rax
  __int64 v69; // rsi
  __int64 v70; // rcx
  unsigned __int64 v71; // rdx
  unsigned __int64 v72; // rax
  char v73; // cl
  unsigned int *i5; // rax
  __int64 v75; // rax
  unsigned int v76[4]; // [rsp+20h] [rbp-79h] BYREF
  __m128i v77; // [rsp+30h] [rbp-69h] BYREF
  void **pExceptionObject; // [rsp+40h] [rbp-59h] BYREF
  __int128 v79; // [rsp+48h] [rbp-51h] BYREF
  _OWORD v80[2]; // [rsp+58h] [rbp-41h] BYREF
  _OWORD v81[2]; // [rsp+78h] [rbp-21h] BYREF
  _OWORD v82[2]; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v77 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, &v77);
  v6 = *a3;
  v76[0] = 0;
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
        for ( i = *(_DWORD *)(v7 + 4 * v10); ; i = *(_DWORD *)v12 )
        {
          v12 = v7 + 4LL * i;
          if ( *(_BYTE *)(v12 + 7) != 0xFD && (*(_DWORD *)(v12 + 4) & 0xFFFFFF) == 2 )
            break;
LABEL_13:
          if ( i == v9 )
            goto LABEL_21;
        }
        v13 = L"mo";
        for ( j = 2LL; j; --j )
        {
          if ( *(const wchar_t *)((char *)v13 + v12 - (_QWORD)L"mo" + 12) != *v13 )
            goto LABEL_13;
          ++v13;
        }
        if ( i )
        {
          if ( !ConvertToJsonUInt_unsigned_long_(v12, v76) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x528,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v76[0]);
          v15 = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(&v77, v76[0], 0LL);
          if ( (unsigned __int8)_mm_cvtsi128_si32(v15) )
          {
            LOBYTE(v76[0]) = 1;
            v76[1] = dword_1803BDD68[_mm_srli_si128(v15, 8).m128i_u64[0]];
          }
          else
          {
            LOBYTE(v76[0]) = 0;
            v76[1] = 0;
          }
          if ( !LOBYTE(v76[0]) )
          {
            v77.m128i_i8[8] = 1;
            pExceptionObject = &std::exception::`vftable';
            v77.m128i_i64[0] = (__int64)"MathOperator::_from_integral: invalid argument";
            *(__int32 *)((char *)&v77.m128i_i32[2] + 1) = 0;
            *(__int16 *)((char *)&v77.m128i_i16[6] + 1) = 0;
            v77.m128i_i8[15] = 0;
            v79 = 0LL;
            o___std_exception_copy_0(&v77, &v79);
            pExceptionObject = &std::logic_error::`vftable';
            throw (std::runtime_error *)&pExceptionObject;
          }
          v77.m128i_i32[1] = v76[1];
          v77.m128i_i8[0] = 1;
          *(_QWORD *)(a1 + 60) = v77.m128i_i64[0];
        }
      }
    }
  }
LABEL_21:
  v16 = *a3;
  v76[0] = 0;
  if ( (__int64 *)v16.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_77;
  v17 = *a2;
  v18 = _mm_srli_si128(v16, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v18 + 7) < 0xFEu )
    goto LABEL_77;
  v19 = *(_DWORD *)(v17 + 4LL * v18 + 8);
  v20 = v18 + ((2 * (*(_DWORD *)(v17 + 4LL * v18 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v20 == v19 )
    goto LABEL_77;
  for ( k = *(_DWORD *)(v17 + 4 * v20); ; k = *(_DWORD *)v22 )
  {
    v22 = v17 + 4LL * k;
    if ( *(_BYTE *)(v22 + 7) != 0xFD && (*(_DWORD *)(v22 + 4) & 0xFFFFFF) == 2 )
      break;
LABEL_33:
    if ( k == v19 )
      goto LABEL_77;
  }
  v23 = L"op";
  for ( m = 2LL; m; --m )
  {
    if ( *(const wchar_t *)((char *)v23 + v22 - (_QWORD)L"op" + 12) != *v23 )
      goto LABEL_33;
    ++v23;
  }
  if ( !k )
LABEL_77:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x520,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v76[0]);
  if ( !ConvertToJsonUInt_unsigned_long_(v22, v76) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x528,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v76[0]);
  v25 = *(__m128i *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(&v77, v76[0], 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v25) )
  {
    v77.m128i_i8[0] = 1;
    v77.m128i_i32[1] = dword_1803BDD78[_mm_srli_si128(v25, 8).m128i_u64[0]];
  }
  else
  {
    v77.m128i_i8[0] = 0;
    v77.m128i_i32[1] = 0;
  }
  if ( !v77.m128i_i8[0] )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "ComparisonOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  v26 = *a3;
  v76[1] = v77.m128i_u32[1];
  LOBYTE(v76[0]) = 1;
  *(_QWORD *)(a1 + 68) = *(_QWORD *)v76;
  if ( (__int64 *)v26.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_127;
  v27 = *a2;
  v28 = _mm_srli_si128(v26, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v28 + 7) < 0xFEu )
    goto LABEL_127;
  v29 = *(_DWORD *)(v27 + 4LL * v28 + 8);
  v30 = v28 + ((2 * (*(_DWORD *)(v27 + 4LL * v28 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v30 == v29 )
    goto LABEL_127;
  for ( n = *(_DWORD *)(v27 + 4 * v30); ; n = *v32 )
  {
    v32 = (unsigned int *)(v27 + 4LL * n);
    if ( *((_BYTE *)v32 + 7) != 0xFD && (v32[1] & 0xFFFFFF) == 3LL )
      break;
LABEL_52:
    if ( n == v29 )
      goto LABEL_127;
  }
  v33 = L"trn";
  for ( ii = 3LL; ii; --ii )
  {
    if ( *(const wchar_t *)((char *)v33 + (char *)v32 - (char *)L"trn" + 12) != *v33 )
      goto LABEL_52;
    ++v33;
  }
  if ( !n )
LABEL_127:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v76[0]);
  if ( *((_BYTE *)v32 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3EF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v76[0]);
  memset(v80, 0, sizeof(v80));
  std::wstring::_Construct<1,wchar_t *>(v80, v32 + 5, (unsigned __int64)v32[2] >> 1);
  if ( (_OWORD *)(a1 + 80) != v80 )
  {
    std::wstring::_Tidy_deallocate(a1 + 80);
    std::wstring::_Take_contents(a1 + 80, v80);
  }
  std::wstring::_Tidy_deallocate(v80);
  v35 = (_OWORD *)(a1 + 112);
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_78;
  v36 = *a2;
  v37 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v37 + 7) < 0xFEu )
    goto LABEL_78;
  v38 = *(_DWORD *)(v36 + 4LL * v37 + 8);
  v39 = v37 + ((2 * (*(_DWORD *)(v36 + 4LL * v37 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v39 == v38 )
    goto LABEL_78;
  for ( jj = *(_DWORD *)(v36 + 4 * v39); ; jj = *v41 )
  {
    v41 = (unsigned int *)(v36 + 4LL * jj);
    if ( *((_BYTE *)v41 + 7) != 0xFD && (v41[1] & 0xFFFFFF) == 2LL )
      break;
LABEL_70:
    if ( jj == v38 )
      goto LABEL_78;
  }
  v42 = L"bm";
  for ( kk = 2LL; kk; --kk )
  {
    if ( *(const wchar_t *)((char *)v42 + (char *)v41 - (char *)L"bm" + 12) != *v42 )
      goto LABEL_70;
    ++v42;
  }
  if ( jj )
  {
    if ( *((_BYTE *)v41 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v76[0]);
    memset(v81, 0, sizeof(v81));
    std::wstring::_Construct<1,wchar_t *>(v81, v41 + 4, (unsigned __int64)v41[2] >> 1);
    if ( v35 != v81 )
    {
      std::wstring::_Tidy_deallocate(a1 + 112);
      std::wstring::_Take_contents(a1 + 112, v81);
    }
    std::wstring::_Tidy_deallocate(v81);
  }
  else
  {
LABEL_78:
    *(_QWORD *)(a1 + 128) = 0LL;
    if ( *(_QWORD *)(a1 + 136) > 7uLL )
      v35 = *(_OWORD **)v35;
    *(_WORD *)v35 = 0;
  }
  v44 = (_OWORD *)(a1 + 144);
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_100;
  v45 = *a2;
  v46 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v46 + 7) < 0xFEu )
    goto LABEL_100;
  v47 = *(_DWORD *)(v45 + 4LL * v46 + 8);
  v48 = v46 + ((2 * (*(_DWORD *)(v45 + 4LL * v46 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v48 == v47 )
    goto LABEL_100;
  for ( mm = *(_DWORD *)(v45 + 4 * v48); ; mm = *v50 )
  {
    v50 = (unsigned int *)(v45 + 4LL * mm);
    if ( *((_BYTE *)v50 + 7) != 0xFD && (v50[1] & 0xFFFFFF) == 1LL )
      break;
LABEL_93:
    if ( mm == v47 )
      goto LABEL_100;
  }
  v51 = L"c";
  for ( nn = 1LL; nn; --nn )
  {
    if ( *(const wchar_t *)((char *)v51 + (char *)v50 - (char *)L"c" + 12) != *v51 )
      goto LABEL_93;
    ++v51;
  }
  if ( mm )
  {
    if ( *((_BYTE *)v50 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v76[0]);
    memset(v82, 0, sizeof(v82));
    std::wstring::_Construct<1,wchar_t *>(v82, v50 + 4, (unsigned __int64)v50[2] >> 1);
    if ( v44 != v82 )
    {
      std::wstring::_Tidy_deallocate(a1 + 144);
      std::wstring::_Take_contents(a1 + 144, v82);
    }
    std::wstring::_Tidy_deallocate(v82);
  }
  else
  {
LABEL_100:
    *(_QWORD *)(a1 + 160) = 0LL;
    if ( *(_QWORD *)(a1 + 168) > 7uLL )
      v44 = *(_OWORD **)v44;
    *(_WORD *)v44 = 0;
  }
  v77 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, &v77, a1 + 176);
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_128;
  v53 = *a2;
  v54 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v54 + 7) < 0xFEu )
    goto LABEL_128;
  v55 = *(_DWORD *)(v53 + 4LL * v54 + 8);
  v56 = v54 + ((2 * (*(_DWORD *)(v53 + 4LL * v54 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v56 == v55 )
    goto LABEL_128;
  for ( i1 = *(_DWORD *)(v53 + 4 * v56); ; i1 = *v58 )
  {
    v58 = (unsigned int *)(v53 + 4LL * i1);
    if ( *((_BYTE *)v58 + 7) != 0xFD && (v58[1] & 0xFFFFFF) == 2 )
      break;
LABEL_115:
    if ( i1 == v55 )
      goto LABEL_128;
  }
  v59 = L"vl";
  for ( i2 = 2LL; i2; --i2 )
  {
    if ( *(const wchar_t *)((char *)v59 + (char *)v58 - (char *)L"vl" + 12) != *v59 )
      goto LABEL_115;
    ++v59;
  }
  if ( !i1 )
LABEL_128:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3CE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v76[0]);
  v61 = *a2;
  v62 = i1;
  if ( *(_BYTE *)(*a2 + 4LL * i1 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3CF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v76[0]);
  v63 = *(unsigned int *)(v61 + 4LL * (i1 + ((2 * (*(_DWORD *)(v61 + 4LL * i1 + 4) & 0xFFFFFFu) + 15) >> 2)));
  for ( i3 = (unsigned int *)(v61 + 4 * v63); *((_BYTE *)i3 + 7) == 0xFD; i3 = (unsigned int *)(v61 + 4 * v65) )
  {
    v65 = *i3;
    LODWORD(v63) = v65;
  }
  v66 = *(unsigned int *)(v61 + 4LL * *(unsigned int *)(v61 + 4 * v62 + 8));
  for ( i4 = (unsigned int *)(v61 + 4 * v66); *((_BYTE *)i4 + 7) == 0xFD; i4 = (unsigned int *)(v61 + 4 * v68) )
  {
    v68 = *i4;
    LODWORD(v66) = v68;
  }
  while ( (_DWORD)v63 != (_DWORD)v66 )
  {
    v69 = (unsigned int)v63;
    v70 = *a2 + 4LL * (unsigned int)v63;
    if ( *(_BYTE *)(v70 + 7) == 0xF5 )
    {
      v71 = v70 + 4 * ((2 * (*(_DWORD *)(v70 + 4) & 0xFFFFFFuLL) + 15) >> 2);
      v72 = (unsigned __int64)*(unsigned int *)(v70 + 8) >> 1;
      v73 = 0;
    }
    else
    {
      v71 = 0LL;
      v72 = 0LL;
      v73 = 1;
    }
    if ( v73 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3D3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v76[0]);
    *(_QWORD *)v76 = v71;
    v77.m128i_i64[0] = v72;
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::emplace<wchar_t const *,unsigned __int64>(
      a1 + 200,
      &pExceptionObject,
      v76,
      &v77);
    v63 = *(unsigned int *)(*a2 + 4 * v69);
    for ( i5 = (unsigned int *)(*a2 + 4 * v63); *((_BYTE *)i5 + 7) == 0xFD; i5 = (unsigned int *)(*a2 + 4 * v75) )
    {
      v75 = *i5;
      LODWORD(v63) = v75;
    }
  }
  Microsoft::Diagnostics::SinglePropertyFilterDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::SinglePropertyFilterDef *)a1);
}
