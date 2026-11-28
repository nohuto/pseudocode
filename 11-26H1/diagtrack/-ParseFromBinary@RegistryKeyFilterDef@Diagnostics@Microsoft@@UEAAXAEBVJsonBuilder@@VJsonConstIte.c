/*
 * XREFs of ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A2C30
 * Callers:
 *     <none>
 * Callees:
 *     ConvertToJsonUInt_unsigned_short_ @ 0x1800994B4 (ConvertToJsonUInt_unsigned_short_.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800A1894 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800A1960 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?_from_value_loop@FilterType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x1800A3F60 (-_from_value_loop@FilterType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800A4060 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ??$emplace@PEB_W_K@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@$$QEAPEB_W$$QEA_K@Z @ 0x1800A90CC (--$emplace@PEB_W_K@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800FB794 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800FD810 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _o___std_exception_copy_0 @ 0x1801FF796 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

bool __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v3; // xmm0
  __int64 v7; // rcx
  unsigned __int32 v8; // xmm0_4
  int v9; // ebx
  __int64 v10; // r9
  unsigned int v11; // r9d
  char v12; // r15
  int *v13; // r8
  const wchar_t *v14; // rdx
  __int64 i; // r10
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  __int64 v18; // rcx
  unsigned __int32 v19; // xmm0_4
  int v20; // r14d
  __int64 v21; // r9
  unsigned int j; // edx
  unsigned int *v23; // r8
  const wchar_t *v24; // r9
  __int64 k; // r10
  __int64 v26; // r8
  unsigned __int32 v27; // xmm0_4
  int v28; // ebx
  __int64 v29; // r9
  __int64 m; // rdx
  unsigned int *v31; // rcx
  const wchar_t *v32; // r9
  __int64 n; // r10
  unsigned __int64 Unchecked; // rax
  __int64 v35; // r8
  double v36; // xmm0_8
  __int64 v37; // rcx
  __m128i v38; // xmm0
  __int64 v39; // r9
  unsigned __int32 v40; // xmm0_4
  int v41; // edi
  __int64 v42; // r8
  unsigned int ii; // ecx
  unsigned int *v44; // r8
  const wchar_t *v45; // rdx
  __int64 jj; // r10
  __int64 v47; // r9
  unsigned __int32 v48; // xmm0_4
  int v49; // edi
  __int64 v50; // r8
  unsigned int kk; // ecx
  unsigned int *v52; // r8
  const wchar_t *v53; // rdx
  __int64 mm; // r10
  __int64 v55; // r9
  unsigned __int32 v56; // xmm0_4
  int v57; // ebx
  __int64 v58; // r8
  __int64 nn; // rdx
  unsigned int *v60; // rcx
  const wchar_t *v61; // r8
  __int64 i1; // r10
  unsigned __int64 v63; // rax
  char v64; // cl
  __int64 v65; // r9
  unsigned __int32 v66; // xmm0_4
  int v67; // ebx
  __int64 v68; // r8
  __int64 i2; // rdx
  unsigned int *v70; // rcx
  const wchar_t *v71; // r8
  __int64 i3; // r10
  unsigned __int64 v73; // rax
  __m128i v74; // xmm1
  __m128i v75; // xmm0
  __int64 v76; // r8
  unsigned __int32 v77; // xmm0_4
  int v78; // ebx
  __int64 v79; // r9
  unsigned int i4; // edx
  unsigned int *v81; // r9
  const wchar_t *v82; // rcx
  __int64 i5; // r10
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // rdx
  unsigned int *i6; // rax
  __int64 v88; // rax
  __int64 v89; // rbx
  unsigned int *i7; // rax
  __int64 v91; // rax
  __int64 v92; // r8
  unsigned __int32 v93; // xmm0_4
  int v94; // ebx
  __int64 v95; // r9
  __int64 i9; // rcx
  unsigned int *v97; // r9
  const wchar_t *v98; // rdx
  __int64 i10; // r10
  __int64 v100; // rcx
  bool result; // al
  __int64 v102; // rdi
  __int64 v103; // rcx
  unsigned __int64 v104; // rdx
  unsigned __int64 v105; // rax
  char v106; // cl
  unsigned int *i8; // rax
  __int64 v108; // rax
  unsigned __int64 v109; // r8
  double v110; // xmm0_8
  unsigned __int64 v111; // rcx
  double v112; // xmm0_8
  unsigned __int64 v113; // rcx
  int v114[2]; // [rsp+28h] [rbp-99h] BYREF
  __int128 v115; // [rsp+30h] [rbp-91h] BYREF
  void **pExceptionObject; // [rsp+40h] [rbp-81h] BYREF
  __int128 v117; // [rsp+48h] [rbp-79h] BYREF
  _OWORD v118[2]; // [rsp+58h] [rbp-69h] BYREF
  _OWORD v119[2]; // [rsp+78h] [rbp-49h] BYREF
  _OWORD v120[2]; // [rsp+98h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v3 = *a3;
  LOWORD(v114[0]) = 0;
  if ( (__int64 *)v3.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_55;
  v7 = *a2;
  v8 = _mm_srli_si128(v3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v8 + 7) < 0xFEu )
    goto LABEL_55;
  v9 = *(_DWORD *)(v7 + 4LL * v8 + 8);
  v10 = v8 + ((2 * (*(_DWORD *)(v7 + 4LL * v8 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v10 == v9 )
    goto LABEL_55;
  v11 = *(_DWORD *)(v7 + 4 * v10);
  v12 = 1;
  while ( 1 )
  {
    v13 = (int *)(v7 + 4LL * v11);
    if ( *((_BYTE *)v13 + 7) != 0xFD && (v13[1] & 0xFFFFFF) == 2 )
      break;
LABEL_13:
    if ( v11 == v9 )
      goto LABEL_55;
    v11 = *v13;
  }
  v14 = L"ty";
  for ( i = 2LL; i; --i )
  {
    if ( *(const wchar_t *)((char *)v14 + (char *)v13 - (char *)L"ty" + 12) != *v14 )
      goto LABEL_13;
    ++v14;
  }
  if ( !v11 )
LABEL_55:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x520,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v114[0]);
  if ( !ConvertToJsonUInt_unsigned_short_(v7 + 4LL * v11, v114) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x528,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v114[0]);
  v16 = *(__m128i *)Microsoft::Diagnostics::FilterType::_from_value_loop(&v115, LOWORD(v114[0]), 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v16) )
  {
    LOBYTE(v114[0]) = 1;
    HIWORD(v114[0]) = word_1803BDE00[_mm_srli_si128(v16, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v114[0]) = 0;
    HIWORD(v114[0]) = 0;
  }
  if ( !LOBYTE(v114[0]) )
  {
    BYTE8(v115) = 1;
    pExceptionObject = &std::exception::`vftable';
    *(_QWORD *)&v115 = "FilterType::_from_integral: invalid argument";
    *(_DWORD *)((char *)&v115 + 9) = 0;
    *(_WORD *)((char *)&v115 + 13) = 0;
    HIBYTE(v115) = 0;
    v117 = 0LL;
    o___std_exception_copy_0(&v115, &v117);
    pExceptionObject = &std::logic_error::`vftable';
    throw (std::runtime_error *)&pExceptionObject;
  }
  v17 = *a3;
  *(_WORD *)(a1 + 16) = HIWORD(v114[0]);
  if ( (__int64 *)v17.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_57;
  v18 = *a2;
  v19 = _mm_srli_si128(v17, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v19 + 7) < 0xFEu )
    goto LABEL_57;
  v20 = *(_DWORD *)(v18 + 4LL * v19 + 8);
  v21 = v19 + ((2 * (*(_DWORD *)(v18 + 4LL * v19 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v21 == v20 )
    goto LABEL_57;
  for ( j = *(_DWORD *)(v18 + 4 * v21); ; j = *v23 )
  {
    v23 = (unsigned int *)(v18 + 4LL * j);
    if ( *((_BYTE *)v23 + 7) != 0xFD && (v23[1] & 0xFFFFFF) == 1LL )
      break;
LABEL_32:
    if ( j == v20 )
      goto LABEL_57;
  }
  v24 = L"n";
  for ( k = 1LL; k; --k )
  {
    if ( *(const wchar_t *)((char *)v24 + (char *)v23 - (char *)L"n" + 12) != *v24 )
      goto LABEL_32;
    ++v24;
  }
  if ( !j )
LABEL_57:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v114[0]);
  if ( *((_BYTE *)v23 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3EF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v114[0]);
  memset(v118, 0, sizeof(v118));
  std::wstring::_Construct<1,wchar_t *>(v118, v23 + 4, (unsigned __int64)v23[2] >> 1);
  if ( (_OWORD *)(a1 + 24) != v118 )
  {
    std::wstring::_Tidy_deallocate(a1 + 24);
    std::wstring::_Take_contents(a1 + 24, v118);
  }
  std::wstring::_Tidy_deallocate(v118);
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_56;
  v26 = *a2;
  v27 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v27 + 7) < 0xFEu )
    goto LABEL_56;
  v28 = *(_DWORD *)(v26 + 4LL * v27 + 8);
  v29 = v27 + ((2 * (*(_DWORD *)(v26 + 4LL * v27 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v29 == v28 )
    goto LABEL_56;
  for ( m = *(unsigned int *)(v26 + 4 * v29); ; m = *v31 )
  {
    v31 = (unsigned int *)(v26 + 4LL * (unsigned int)m);
    if ( *((_BYTE *)v31 + 7) != 0xFD && (v31[1] & 0xFFFFFF) == 2 )
      break;
LABEL_50:
    if ( (_DWORD)m == v28 )
      goto LABEL_56;
  }
  v32 = L"hv";
  for ( n = 2LL; n; --n )
  {
    if ( *(const wchar_t *)((char *)v32 + (char *)v31 - (char *)L"hv" + 12) != *v32 )
      goto LABEL_50;
    ++v32;
  }
  if ( !(_DWORD)m )
LABEL_56:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x520,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v114[0]);
  if ( *((unsigned __int8 *)v31 + 7) != 246 )
  {
    if ( *((unsigned __int8 *)v31 + 7) == 247 )
    {
      Unchecked = JsonImplementType<__int64>::GetUnchecked(v31, m, 0x8000000000000000uLL, v32);
      if ( Unchecked < v109 )
        goto LABEL_65;
    }
    else if ( *((unsigned __int8 *)v31 + 7) == 248 )
    {
      v36 = JsonImplementType<double>::GetUnchecked(v31, m, 0x8000000000000000uLL, v32);
      if ( v36 >= 0.0 && v36 < 1.844674407370955e19 )
      {
        v37 = 0LL;
        if ( v36 >= 9.223372036854776e18 )
        {
          v36 = v36 - 9.223372036854776e18;
          if ( v36 < 9.223372036854776e18 )
            v37 = v35;
        }
        Unchecked = v37 + (unsigned int)(int)v36;
        goto LABEL_65;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x528,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v114[0]);
  }
  Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v31);
LABEL_65:
  v38 = *a3;
  *(_QWORD *)(a1 + 56) = Unchecked;
  if ( (__int64 *)v38.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_188;
  v39 = *a2;
  v40 = _mm_srli_si128(v38, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v40 + 7) < 0xFEu )
    goto LABEL_188;
  v41 = *(_DWORD *)(v39 + 4LL * v40 + 8);
  v42 = v40 + ((2 * (*(_DWORD *)(v39 + 4LL * v40 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v42 == v41 )
    goto LABEL_188;
  for ( ii = *(_DWORD *)(v39 + 4 * v42); ; ii = *v44 )
  {
    v44 = (unsigned int *)(v39 + 4LL * ii);
    if ( *((_BYTE *)v44 + 7) != 0xFD && (v44[1] & 0xFFFFFF) == 2LL )
      break;
LABEL_77:
    if ( ii == v41 )
      goto LABEL_188;
  }
  v45 = L"kn";
  for ( jj = 2LL; jj; --jj )
  {
    if ( *(const wchar_t *)((char *)v45 + (char *)v44 - (char *)L"kn" + 12) != *v45 )
      goto LABEL_77;
    ++v45;
  }
  if ( !ii )
LABEL_188:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v114[0]);
  if ( *((_BYTE *)v44 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3EF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v114[0]);
  memset(v119, 0, sizeof(v119));
  std::wstring::_Construct<1,wchar_t *>(v119, v44 + 4, (unsigned __int64)v44[2] >> 1);
  if ( (_OWORD *)(a1 + 64) != v119 )
  {
    std::wstring::_Tidy_deallocate(a1 + 64);
    std::wstring::_Take_contents(a1 + 64, v119);
  }
  std::wstring::_Tidy_deallocate(v119);
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_187;
  v47 = *a2;
  v48 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v48 + 7) < 0xFEu )
    goto LABEL_187;
  v49 = *(_DWORD *)(v47 + 4LL * v48 + 8);
  v50 = v48 + ((2 * (*(_DWORD *)(v47 + 4LL * v48 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v50 == v49 )
    goto LABEL_187;
  for ( kk = *(_DWORD *)(v47 + 4 * v50); ; kk = *v52 )
  {
    v52 = (unsigned int *)(v47 + 4LL * kk);
    if ( *((_BYTE *)v52 + 7) != 0xFD && (v52[1] & 0xFFFFFF) == 2LL )
      break;
LABEL_95:
    if ( kk == v49 )
      goto LABEL_187;
  }
  v53 = L"vn";
  for ( mm = 2LL; mm; --mm )
  {
    if ( *(const wchar_t *)((char *)v53 + (char *)v52 - (char *)L"vn" + 12) != *v53 )
      goto LABEL_95;
    ++v53;
  }
  if ( !kk )
LABEL_187:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v114[0]);
  if ( *((_BYTE *)v52 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3EF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v114[0]);
  memset(v120, 0, sizeof(v120));
  std::wstring::_Construct<1,wchar_t *>(v120, v52 + 4, (unsigned __int64)v52[2] >> 1);
  if ( (_OWORD *)(a1 + 96) != v120 )
  {
    std::wstring::_Tidy_deallocate(a1 + 96);
    std::wstring::_Take_contents(a1 + 96, v120);
  }
  std::wstring::_Tidy_deallocate(v120);
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_186;
  v55 = *a2;
  v56 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v56 + 7) < 0xFEu )
    goto LABEL_186;
  v57 = *(_DWORD *)(v55 + 4LL * v56 + 8);
  v58 = v56 + ((2 * (*(_DWORD *)(v55 + 4LL * v56 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v58 == v57 )
    goto LABEL_186;
  for ( nn = *(unsigned int *)(v55 + 4 * v58); ; nn = *v60 )
  {
    v60 = (unsigned int *)(v55 + 4LL * (unsigned int)nn);
    if ( *((_BYTE *)v60 + 7) != 0xFD && (v60[1] & 0xFFFFFF) == 2 )
      break;
LABEL_113:
    if ( (_DWORD)nn == v57 )
      goto LABEL_186;
  }
  v61 = L"vt";
  for ( i1 = 2LL; i1; --i1 )
  {
    if ( *(const wchar_t *)((char *)v61 + (char *)v60 - (char *)L"vt" + 12) != *v61 )
      goto LABEL_113;
    ++v61;
  }
  if ( !(_DWORD)nn )
LABEL_186:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x520,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v114[0]);
  switch ( *((unsigned __int8 *)v60 + 7) )
  {
    case 0xF6u:
      v63 = JsonImplementType<unsigned __int64>::GetUnchecked(v60);
      break;
    case 0xF7u:
      v63 = JsonImplementType<__int64>::GetUnchecked(v60, nn, v61, v55);
      if ( v63 >= 0x8000000000000000uLL )
        goto LABEL_210;
      break;
    case 0xF8u:
      v110 = JsonImplementType<double>::GetUnchecked(v60, nn, v61, v55);
      if ( v110 < 0.0 || v110 >= 1.844674407370955e19 )
        goto LABEL_210;
      v111 = 0LL;
      if ( v110 >= 9.223372036854776e18 )
      {
        v110 = v110 - 9.223372036854776e18;
        if ( v110 < 9.223372036854776e18 )
          v111 = 0x8000000000000000uLL;
      }
      v63 = v111 + (unsigned int)(int)v110;
      break;
    default:
      goto LABEL_210;
  }
  if ( v63 >= 0x100000000LL )
  {
LABEL_210:
    v64 = 0;
    LODWORD(v63) = 0;
    goto LABEL_120;
  }
  v64 = 1;
LABEL_120:
  *(_DWORD *)(a1 + 128) = v63;
  if ( !v64 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x528,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v114[0]);
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_185;
  v65 = *a2;
  v66 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v66 + 7) < 0xFEu )
    goto LABEL_185;
  v67 = *(_DWORD *)(v65 + 4LL * v66 + 8);
  v68 = v66 + ((2 * (*(_DWORD *)(v65 + 4LL * v66 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v68 == v67 )
    goto LABEL_185;
  for ( i2 = *(unsigned int *)(v65 + 4 * v68); ; i2 = *v70 )
  {
    v70 = (unsigned int *)(v65 + 4LL * (unsigned int)i2);
    if ( *((_BYTE *)v70 + 7) != 0xFD && (v70[1] & 0xFFFFFF) == 2 )
      break;
LABEL_133:
    if ( (_DWORD)i2 == v67 )
      goto LABEL_185;
  }
  v71 = L"op";
  for ( i3 = 2LL; i3; --i3 )
  {
    if ( *(const wchar_t *)((char *)v71 + (char *)v70 - (char *)L"op" + 12) != *v71 )
      goto LABEL_133;
    ++v71;
  }
  if ( !(_DWORD)i2 )
LABEL_185:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x520,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v114[0]);
  if ( *((unsigned __int8 *)v70 + 7) == 246 )
  {
    v73 = JsonImplementType<unsigned __int64>::GetUnchecked(v70);
    goto LABEL_138;
  }
  if ( *((unsigned __int8 *)v70 + 7) == 247 )
  {
    v73 = JsonImplementType<__int64>::GetUnchecked(v70, i2, v71, v65);
    if ( v73 >= 0x8000000000000000uLL )
      goto LABEL_203;
  }
  else
  {
    if ( *((unsigned __int8 *)v70 + 7) != 248
      || (v112 = JsonImplementType<double>::GetUnchecked(v70, i2, v71, v65), v112 < 0.0)
      || v112 >= 1.844674407370955e19 )
    {
LABEL_203:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x528,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v114[0]);
    }
    v113 = 0LL;
    if ( v112 >= 9.223372036854776e18 )
    {
      v112 = v112 - 9.223372036854776e18;
      if ( v112 < 9.223372036854776e18 )
        v113 = 0x8000000000000000uLL;
    }
    v73 = v113 + (unsigned int)(int)v112;
  }
LABEL_138:
  if ( v73 >= 0x100000000LL )
    goto LABEL_203;
  v74 = *(__m128i *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(&v115, (unsigned int)v73, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v74) )
  {
    LOBYTE(v114[0]) = 1;
    v114[1] = dword_1803BDD78[_mm_srli_si128(v74, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v114[0]) = 0;
    v114[1] = 0;
  }
  if ( !LOBYTE(v114[0]) )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "ComparisonOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  v75 = *a3;
  DWORD1(v115) = v114[1];
  LOBYTE(v115) = 1;
  *(_QWORD *)(a1 + 132) = v115;
  if ( (__int64 *)v75.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_189;
  v76 = *a2;
  v77 = _mm_srli_si128(v75, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v77 + 7) < 0xFEu )
    goto LABEL_189;
  v78 = *(_DWORD *)(v76 + 4LL * v77 + 8);
  v79 = v77 + ((2 * (*(_DWORD *)(v76 + 4LL * v77 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v79 == v78 )
    goto LABEL_189;
  for ( i4 = *(_DWORD *)(v76 + 4 * v79); ; i4 = *v81 )
  {
    v81 = (unsigned int *)(v76 + 4LL * i4);
    if ( *((_BYTE *)v81 + 7) != 0xFD && (v81[1] & 0xFFFFFF) == 2 )
      break;
LABEL_154:
    if ( i4 == v78 )
      goto LABEL_189;
  }
  v82 = L"vl";
  for ( i5 = 2LL; i5; --i5 )
  {
    if ( *(const wchar_t *)((char *)v82 + (char *)v81 - (char *)L"vl" + 12) != *v82 )
      goto LABEL_154;
    ++v82;
  }
  if ( !i4 )
LABEL_189:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3CE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v114[0]);
  v84 = *a2;
  v85 = i4;
  if ( *(_BYTE *)(*a2 + 4LL * i4 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3CF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v114[0]);
  v86 = *(unsigned int *)(v84 + 4LL * (i4 + ((2 * (*(_DWORD *)(v84 + 4LL * i4 + 4) & 0xFFFFFFu) + 15) >> 2)));
  for ( i6 = (unsigned int *)(v84 + 4 * v86); *((_BYTE *)i6 + 7) == 0xFD; i6 = (unsigned int *)(v84 + 4 * v88) )
  {
    v88 = *i6;
    LODWORD(v86) = v88;
  }
  v89 = *(unsigned int *)(v84 + 4LL * *(unsigned int *)(v84 + 4 * v85 + 8));
  for ( i7 = (unsigned int *)(v84 + 4 * v89); *((_BYTE *)i7 + 7) == 0xFD; i7 = (unsigned int *)(v84 + 4 * v91) )
  {
    v91 = *i7;
    LODWORD(v89) = v91;
  }
  while ( (_DWORD)v86 != (_DWORD)v89 )
  {
    v102 = (unsigned int)v86;
    v103 = *a2 + 4LL * (unsigned int)v86;
    if ( *(_BYTE *)(v103 + 7) == 0xF5 )
    {
      v104 = v103 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v103 + 4) & 0xFFFFFF) + 15) >> 2);
      v105 = (unsigned __int64)*(unsigned int *)(v103 + 8) >> 1;
      v106 = 0;
    }
    else
    {
      v104 = 0LL;
      v105 = 0LL;
      v106 = 1;
    }
    if ( v106 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3D3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v114[0]);
    *(_QWORD *)v114 = v104;
    *(_QWORD *)&v115 = v105;
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::emplace<wchar_t const *,unsigned __int64>(
      a1 + 144,
      &pExceptionObject,
      v114,
      &v115);
    v86 = *(unsigned int *)(*a2 + 4 * v102);
    for ( i8 = (unsigned int *)(*a2 + 4 * v86); *((_BYTE *)i8 + 7) == 0xFD; i8 = (unsigned int *)(*a2 + 4 * v108) )
    {
      v108 = *i8;
      LODWORD(v86) = v108;
    }
  }
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_184;
  v92 = *a2;
  v93 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v93 + 7) < 0xFEu )
    goto LABEL_184;
  v94 = *(_DWORD *)(v92 + 4LL * v93 + 8);
  v95 = v93 + ((2 * (*(_DWORD *)(v92 + 4LL * v93 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v95 == v94 )
    goto LABEL_184;
  for ( i9 = *(unsigned int *)(v92 + 4 * v95); ; i9 = *v97 )
  {
    v97 = (unsigned int *)(v92 + 4 * i9);
    if ( *((_BYTE *)v97 + 7) != 0xFD && (v97[1] & 0xFFFFFF) == 3 )
      break;
LABEL_177:
    if ( (_DWORD)i9 == v94 )
      goto LABEL_184;
  }
  v98 = L"tas";
  for ( i10 = 3LL; i10; --i10 )
  {
    if ( *(const wchar_t *)((char *)v98 + (char *)v97 - (char *)L"tas" + 12) != *v98 )
      goto LABEL_177;
    ++v98;
  }
  if ( !(_DWORD)i9 )
LABEL_184:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x520,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v114[0]);
  v100 = v92 + 4 * i9;
  if ( *(_BYTE *)(v100 + 7) == 0xF9 )
  {
    result = JsonImplementType<bool>::GetUnchecked(v100);
  }
  else
  {
    v12 = 0;
    result = 0;
  }
  *(_BYTE *)(a1 + 160) = result;
  if ( !v12 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x528,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v114[0]);
  return result;
}
