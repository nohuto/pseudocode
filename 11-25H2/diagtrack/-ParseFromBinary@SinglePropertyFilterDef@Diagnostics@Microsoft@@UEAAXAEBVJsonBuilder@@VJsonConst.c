/*
 * XREFs of ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800BFE50
 * Callers:
 *     <none>
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18005E45C (ConvertToJsonUInt_unsigned_long_.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800BF900 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800BFDE4 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C0CC8 (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x1800C18C0 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800C1D20 (-_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K.c)
 *     ??$_Emplace@PEB_W_K@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@$$QEAPEB_W$$QEA_K@Z @ 0x18015B7C4 (--$_Emplace@PEB_W_K@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _o___std_exception_copy_0 @ 0x18019B1A6 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i v6; // xmm0
  __int64 v7; // rcx
  unsigned __int32 v8; // xmm0_4
  int v9; // edi
  __int64 v10; // rax
  unsigned int i; // edx
  const wchar_t *v12; // r8
  __int64 j; // r10
  __m128i v14; // xmm1
  __m128i v15; // xmm0
  __int64 v16; // rcx
  unsigned __int32 v17; // xmm0_4
  int v18; // edi
  __int64 v19; // rax
  unsigned int k; // edx
  const wchar_t *v21; // r8
  __int64 m; // r10
  __int64 v23; // r9
  __m128i v24; // xmm1
  __int128 *v25; // rdi
  __m128i v26; // xmm0
  __int64 v27; // rcx
  unsigned __int32 v28; // xmm0_4
  int v29; // esi
  __int64 v30; // rax
  unsigned int n; // edx
  const wchar_t *v32; // r8
  __int64 ii; // r10
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // rcx
  __int128 v37; // xmm0
  __m128i v38; // xmm1
  __int64 v39; // rcx
  __int128 *v40; // rdi
  __int64 v41; // rcx
  unsigned __int32 v42; // xmm0_4
  int v43; // esi
  __int64 v44; // rax
  unsigned int jj; // edx
  const wchar_t *v46; // r8
  __int64 kk; // r10
  _WORD *v48; // rax
  __int128 *v49; // rdi
  __int64 v50; // rcx
  unsigned __int32 v51; // xmm0_4
  int v52; // esi
  __int64 v53; // rax
  unsigned int mm; // edx
  const wchar_t *v55; // r8
  __int64 nn; // r10
  __int64 v57; // r8
  __int64 v58; // rax
  __int64 v59; // rcx
  __int128 v60; // xmm0
  __m128i v61; // xmm1
  __int64 v62; // rcx
  _WORD *v63; // rax
  __int64 v64; // rdx
  unsigned __int32 v65; // xmm0_4
  int v66; // edi
  __int64 v67; // rax
  unsigned int i1; // ecx
  const wchar_t *v69; // r8
  __int64 i2; // r10
  __int64 v71; // r8
  __int64 v72; // rax
  __int64 v73; // rcx
  __int128 v74; // xmm0
  __m128i v75; // xmm1
  __int64 v76; // rcx
  __int64 v77; // r8
  unsigned int *v78; // r9
  __int64 v79; // rdx
  __int64 v80; // rdi
  unsigned int *v81; // rax
  __int64 v82; // rsi
  __int64 v83; // rcx
  char v84; // al
  __int64 v85; // r8
  unsigned __int64 v86; // rdx
  unsigned int *v87; // rax
  int v88[2]; // [rsp+20h] [rbp-89h] BYREF
  const char *v89; // [rsp+28h] [rbp-81h] BYREF
  char v90; // [rsp+30h] [rbp-79h]
  int v91; // [rsp+31h] [rbp-78h]
  __int16 v92; // [rsp+35h] [rbp-74h]
  char v93; // [rsp+37h] [rbp-72h]
  __m128i v94; // [rsp+40h] [rbp-69h] BYREF
  void **pExceptionObject; // [rsp+50h] [rbp-59h] BYREF
  __int128 v96; // [rsp+58h] [rbp-51h] BYREF
  __int128 v97; // [rsp+68h] [rbp-41h] BYREF
  __m128i si128; // [rsp+78h] [rbp-31h]
  __int128 v99; // [rsp+88h] [rbp-21h] BYREF
  __m128i v100; // [rsp+98h] [rbp-11h]
  __int128 v101; // [rsp+A8h] [rbp-1h] BYREF
  __m128i v102; // [rsp+B8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v94 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, (__int64 *)a2, &v94);
  v6 = *a3;
  v88[0] = 0;
  if ( v6.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v7 = *(_QWORD *)a2;
    v8 = _mm_srli_si128(v6, 8).m128i_u32[0];
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v8 + 7) >= 0xFEu )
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
        v12 = L"mo";
        for ( j = 2LL; j; --j )
        {
          if ( *(const wchar_t *)((char *)v12 + v7 + 12 + 4LL * i - (_QWORD)L"mo") != *v12 )
            goto LABEL_12;
          ++v12;
        }
        if ( i )
        {
          if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)a2 + 4LL * i, v88) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x51C,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v88[0]);
          v14 = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(
                              &v94,
                              (unsigned int)v88[0],
                              0LL);
          if ( (unsigned __int8)_mm_cvtsi128_si32(v14) )
          {
            LOBYTE(v88[0]) = 1;
            v88[1] = dword_1803AEEC8[_mm_srli_si128(v14, 8).m128i_u64[0]];
          }
          else
          {
            LOBYTE(v88[0]) = 0;
            v88[1] = 0;
          }
          if ( !LOBYTE(v88[0]) )
          {
            v90 = 1;
            pExceptionObject = &std::exception::`vftable';
            v89 = "MathOperator::_from_integral: invalid argument";
            v91 = 0;
            v92 = 0;
            v93 = 0;
            v96 = 0LL;
            o___std_exception_copy_0(&v89, &v96);
            pExceptionObject = &std::logic_error::`vftable';
            throw (std::runtime_error *)&pExceptionObject;
          }
          HIDWORD(v89) = v88[1];
          LOBYTE(v89) = 1;
          *(_QWORD *)(a1 + 60) = v89;
        }
      }
    }
  }
LABEL_21:
  v15 = *a3;
  v88[0] = 0;
  if ( v15.m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_58;
  v16 = *(_QWORD *)a2;
  v17 = _mm_srli_si128(v15, 8).m128i_u32[0];
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v17 + 7) < 0xFEu )
    goto LABEL_58;
  v18 = *(_DWORD *)(v16 + 4LL * v17 + 8);
  v19 = v17 + ((2 * (*(_DWORD *)(v16 + 4LL * v17 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v19 == v18 )
    goto LABEL_58;
  for ( k = *(_DWORD *)(v16 + 4 * v19);
        *(_BYTE *)(v16 + 4LL * k + 7) == 0xFD || (*(_DWORD *)(v16 + 4LL * k + 4) & 0xFFFFFF) != 2;
        k = *(_DWORD *)(v16 + 4LL * k) )
  {
LABEL_32:
    if ( k == v18 )
      goto LABEL_58;
  }
  v21 = L"op";
  for ( m = 2LL; m; --m )
  {
    if ( *(const wchar_t *)((char *)v21 + v16 + 12 + 4LL * k - (_QWORD)L"op") != *v21 )
      goto LABEL_32;
    ++v21;
  }
  if ( !k )
LABEL_58:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v88[0]);
  if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)a2 + 4LL * k, v88) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v88[0]);
  v24 = *(__m128i *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(
                      &v94,
                      (unsigned int)v88[0],
                      0LL,
                      v23);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v24) )
  {
    LOBYTE(v89) = 1;
    HIDWORD(v89) = dword_1803AEDD0[_mm_srli_si128(v24, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v89) = 0;
    HIDWORD(v89) = 0;
  }
  if ( !(_BYTE)v89 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "ComparisonOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  v25 = (__int128 *)(a1 + 80);
  v26 = *a3;
  v88[1] = HIDWORD(v89);
  LOBYTE(v88[0]) = 1;
  *(_QWORD *)(a1 + 68) = *(_QWORD *)v88;
  if ( v26.m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_82;
  v27 = *(_QWORD *)a2;
  v28 = _mm_srli_si128(v26, 8).m128i_u32[0];
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v28 + 7) < 0xFEu )
    goto LABEL_82;
  v29 = *(_DWORD *)(v27 + 4LL * v28 + 8);
  v30 = v28 + ((2 * (*(_DWORD *)(v27 + 4LL * v28 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v30 == v29 )
    goto LABEL_82;
  for ( n = *(_DWORD *)(v27 + 4 * v30);
        *(_BYTE *)(v27 + 4LL * n + 7) == 0xFD || (*(_DWORD *)(v27 + 4LL * n + 4) & 0xFFFFFF) != 3;
        n = *(_DWORD *)(v27 + 4LL * n) )
  {
LABEL_54:
    if ( n == v29 )
      goto LABEL_82;
  }
  v32 = L"trn";
  for ( ii = 3LL; ii; --ii )
  {
    if ( *(const wchar_t *)((char *)v32 + v27 + 12 + 4LL * n - (_QWORD)L"trn") != *v32 )
      goto LABEL_54;
    ++v32;
  }
  if ( !n )
LABEL_82:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v88[0]);
  v34 = *(_QWORD *)a2 + 4LL * n;
  if ( *(_BYTE *)(v34 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v88[0]);
  v35 = *(_DWORD *)(v34 + 4) & 0xFFFFFF;
  v97 = 0LL;
  si128 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    (char **)&v97,
    (const void *)(v34 + 4 * ((unsigned __int64)(2 * v35 + 15) >> 2)),
    (unsigned __int64)*(unsigned int *)(v34 + 8) >> 1);
  if ( v25 != &v97 )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 80) )
      std::wstring::_Deallocate_for_capacity(v36, *(_QWORD *)v25, *(_QWORD *)(a1 + 104));
    v37 = v97;
    LOWORD(v97) = 0;
    v38 = si128;
    *v25 = v37;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)(a1 + 96) = v38;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v97) )
    std::wstring::_Deallocate_for_capacity(v39, v97, si128.m128i_i64[1]);
  v40 = (__int128 *)(a1 + 112);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_84;
  v41 = *(_QWORD *)a2;
  v42 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v42 + 7) < 0xFEu )
    goto LABEL_84;
  v43 = *(_DWORD *)(v41 + 4LL * v42 + 8);
  v44 = v42 + ((2 * (*(_DWORD *)(v41 + 4LL * v42 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v44 == v43 )
    goto LABEL_84;
  for ( jj = *(_DWORD *)(v41 + 4 * v44);
        *(_BYTE *)(v41 + 4LL * jj + 7) == 0xFD || (*(_DWORD *)(v41 + 4LL * jj + 4) & 0xFFFFFF) != 2;
        jj = *(_DWORD *)(v41 + 4LL * jj) )
  {
LABEL_78:
    if ( jj == v43 )
      goto LABEL_84;
  }
  v46 = L"bm";
  for ( kk = 2LL; kk; --kk )
  {
    if ( *(const wchar_t *)((char *)v46 + v41 + 12 + 4LL * jj - (_QWORD)L"bm") != *v46 )
      goto LABEL_78;
    ++v46;
  }
  if ( jj )
  {
    v57 = *(_QWORD *)a2 + 4LL * jj;
    if ( *(_BYTE *)(v57 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v88[0]);
    v58 = *(_DWORD *)(v57 + 4) & 0xFFFFFF;
    v99 = 0LL;
    v100 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(
      (char **)&v99,
      (const void *)(v57 + 4 * ((unsigned __int64)(2 * v58 + 15) >> 2)),
      (unsigned __int64)*(unsigned int *)(v57 + 8) >> 1);
    if ( v40 != &v99 )
    {
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 112) )
        std::wstring::_Deallocate_for_capacity(v59, *(_QWORD *)v40, *(_QWORD *)(a1 + 136));
      v60 = v99;
      LOWORD(v99) = 0;
      v61 = v100;
      *v40 = v60;
      v100 = _mm_load_si128((const __m128i *)&_xmm);
      *(__m128i *)(a1 + 128) = v61;
    }
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v99) )
      std::wstring::_Deallocate_for_capacity(v62, v99, v100.m128i_i64[1]);
  }
  else
  {
LABEL_84:
    v48 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 112);
    *(_QWORD *)(a1 + 128) = 0LL;
    *v48 = 0;
  }
  v49 = (__int128 *)(a1 + 144);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_108;
  v50 = *(_QWORD *)a2;
  v51 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v51 + 7) < 0xFEu )
    goto LABEL_108;
  v52 = *(_DWORD *)(v50 + 4LL * v51 + 8);
  v53 = v51 + ((2 * (*(_DWORD *)(v50 + 4LL * v51 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v53 == v52 )
    goto LABEL_108;
  for ( mm = *(_DWORD *)(v50 + 4 * v53);
        *(_BYTE *)(v50 + 4LL * mm + 7) == 0xFD || (*(_DWORD *)(v50 + 4LL * mm + 4) & 0xFFFFFF) != 1;
        mm = *(_DWORD *)(v50 + 4LL * mm) )
  {
LABEL_96:
    if ( mm == v52 )
      goto LABEL_108;
  }
  v55 = L"c";
  for ( nn = 1LL; nn; --nn )
  {
    if ( *(const wchar_t *)((char *)v55 + v50 + 12 + 4LL * mm - (_QWORD)L"c") != *v55 )
      goto LABEL_96;
    ++v55;
  }
  if ( mm )
  {
    v71 = *(_QWORD *)a2 + 4LL * mm;
    if ( *(_BYTE *)(v71 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v88[0]);
    v72 = *(_DWORD *)(v71 + 4) & 0xFFFFFF;
    v101 = 0LL;
    v102 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(
      (char **)&v101,
      (const void *)(v71 + 4 * ((unsigned __int64)(2 * v72 + 15) >> 2)),
      (unsigned __int64)*(unsigned int *)(v71 + 8) >> 1);
    if ( v49 != &v101 )
    {
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 144) )
        std::wstring::_Deallocate_for_capacity(v73, *(_QWORD *)v49, *(_QWORD *)(a1 + 168));
      v74 = v101;
      LOWORD(v101) = 0;
      v75 = v102;
      *v49 = v74;
      v102 = _mm_load_si128((const __m128i *)&_xmm);
      *(__m128i *)(a1 + 160) = v75;
    }
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v101) )
      std::wstring::_Deallocate_for_capacity(v76, v101, v102.m128i_i64[1]);
  }
  else
  {
LABEL_108:
    v63 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 144);
    *(_QWORD *)(a1 + 160) = 0LL;
    *v63 = 0;
  }
  v94 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, &v94, a1 + 176);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_142;
  v64 = *(_QWORD *)a2;
  v65 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v65 + 7) < 0xFEu )
    goto LABEL_142;
  v66 = *(_DWORD *)(v64 + 4LL * v65 + 8);
  v67 = v65 + ((2 * (*(_DWORD *)(v64 + 4LL * v65 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v67 == v66 )
    goto LABEL_142;
  for ( i1 = *(_DWORD *)(v64 + 4 * v67);
        *(_BYTE *)(v64 + 4LL * i1 + 7) == 0xFD || (*(_DWORD *)(v64 + 4LL * i1 + 4) & 0xFFFFFF) != 2;
        i1 = *(_DWORD *)(v64 + 4LL * i1) )
  {
LABEL_120:
    if ( i1 == v66 )
      goto LABEL_142;
  }
  v69 = L"vl";
  for ( i2 = 2LL; i2; --i2 )
  {
    if ( *(const wchar_t *)((char *)v69 + v64 + 12 + 4LL * i1 - (_QWORD)L"vl") != *v69 )
      goto LABEL_120;
    ++v69;
  }
  if ( !i1 )
LABEL_142:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v88[0]);
  v77 = *(_QWORD *)a2;
  if ( *(_BYTE *)(v64 + 4LL * i1 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v88[0]);
  if ( *(_DWORD *)(a2 + 8) )
  {
    v78 = (unsigned int *)(v64 + 4LL * (i1 + ((2 * (*(_DWORD *)(v64 + 4LL * i1 + 4) & 0xFFFFFFu) + 15) >> 2)));
    do
    {
      v79 = *v78;
      v78 = (unsigned int *)(v77 + 4 * v79);
    }
    while ( *((_BYTE *)v78 + 7) == 0xFD );
    LODWORD(v80) = 0;
    if ( *(_BYTE *)(v77 + 4LL * i1 + 7) >= 0xFEu )
    {
      v81 = (unsigned int *)(v77 + 4LL * *(unsigned int *)(v77 + 4LL * i1 + 8));
      do
      {
        v80 = *v81;
        v81 = (unsigned int *)(v77 + 4 * v80);
      }
      while ( *((_BYTE *)v81 + 7) == 0xFD );
    }
  }
  else
  {
    LODWORD(v79) = 0;
    LODWORD(v80) = 0;
  }
  while ( (_DWORD)v79 != (_DWORD)v80 )
  {
    v82 = (unsigned int)v79;
    v83 = *(_QWORD *)a2 + 4LL * (unsigned int)v79;
    if ( *(_BYTE *)(v83 + 7) == 0xF5 )
    {
      v94.m128i_i64[0] = v83 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v83 + 4) & 0xFFFFFF) + 15) >> 2);
      v94.m128i_i64[1] = (unsigned __int64)*(unsigned int *)(v83 + 8) >> 1;
      v84 = 0;
      v85 = v94.m128i_i64[0];
      v86 = _mm_srli_si128(v94, 8).m128i_u64[0];
    }
    else
    {
      v85 = 0LL;
      v86 = 0LL;
      v84 = 1;
    }
    if ( v84 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3C7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v88[0]);
    v89 = (const char *)v86;
    *(_QWORD *)v88 = v85;
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Emplace<wchar_t const *,unsigned __int64>(
      a1 + 200,
      &pExceptionObject,
      v88,
      &v89);
    v87 = (unsigned int *)(*(_QWORD *)a2 + 4 * v82);
    do
    {
      v79 = *v87;
      v87 = (unsigned int *)(*(_QWORD *)a2 + 4 * v79);
    }
    while ( *((_BYTE *)v87 + 7) == 0xFD );
  }
  Microsoft::Diagnostics::SinglePropertyFilterDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::SinglePropertyFilterDef *)a1);
}
