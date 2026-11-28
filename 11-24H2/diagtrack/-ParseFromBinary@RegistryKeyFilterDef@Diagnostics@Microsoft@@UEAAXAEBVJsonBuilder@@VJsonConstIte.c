/*
 * XREFs of ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800BEE10
 * Callers:
 *     <none>
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18005E45C (ConvertToJsonUInt_unsigned_long_.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18008A1A0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800BF920 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800BFE04 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800C32C4 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ??$_Emplace@PEB_W_K@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@$$QEAPEB_W$$QEA_K@Z @ 0x18015C404 (--$_Emplace@PEB_W_K@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 */

char __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v6; // xmm0
  __int64 v7; // rcx
  unsigned __int32 v8; // xmm0_4
  int v9; // edi
  __int64 v10; // rax
  unsigned int v11; // edx
  char v12; // r14
  const wchar_t *v13; // r8
  __int64 i; // r10
  __int128 *v15; // rdi
  __m128i v16; // xmm0
  __int64 v17; // rcx
  unsigned __int32 v18; // xmm0_4
  int v19; // esi
  __int64 v20; // rax
  unsigned int j; // edx
  const wchar_t *v22; // r8
  __int64 k; // r10
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rcx
  __int128 v27; // xmm0
  __m128i v28; // xmm1
  __int64 v29; // rcx
  __int128 *v30; // rdi
  __int64 v31; // rcx
  unsigned __int32 v32; // xmm0_4
  int v33; // esi
  __int64 v34; // rax
  unsigned int m; // edx
  const wchar_t *v36; // r8
  __int64 n; // r10
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 v40; // rcx
  __int128 v41; // xmm0
  __m128i v42; // xmm1
  __int64 v43; // rcx
  __int64 v44; // rcx
  unsigned __int32 v45; // xmm0_4
  int v46; // edi
  __int64 v47; // rax
  unsigned int ii; // edx
  const wchar_t *v49; // r8
  __int64 jj; // r10
  __m128i v51; // xmm0
  __int64 v52; // rcx
  unsigned __int32 v53; // xmm0_4
  int v54; // edi
  __int64 v55; // rax
  unsigned int kk; // edx
  const wchar_t *v57; // r8
  __int64 mm; // r10
  __int64 v59; // r9
  __m128i v60; // xmm1
  __m128i v61; // xmm0
  __int64 v62; // rcx
  unsigned __int32 v63; // xmm0_4
  int v64; // edi
  __int64 v65; // rax
  unsigned int nn; // r8d
  const wchar_t *v67; // rdx
  __int64 i1; // r10
  unsigned int *v69; // r9
  __int64 v70; // rdx
  __int64 v71; // rdi
  __int64 v72; // r9
  unsigned int *v73; // rax
  __int64 v74; // rcx
  unsigned __int32 v75; // xmm0_4
  int v76; // edi
  __int64 v77; // rax
  unsigned int i2; // edx
  const wchar_t *v79; // r8
  __int64 i3; // r10
  __int64 v81; // rsi
  __int64 v82; // rcx
  char v83; // al
  __int64 v84; // r8
  unsigned __int64 v85; // rdx
  unsigned int *v86; // rax
  __int64 v87; // rcx
  char result; // al
  __int64 v89; // [rsp+20h] [rbp-59h] BYREF
  unsigned __int64 v90; // [rsp+28h] [rbp-51h] BYREF
  __m128i v91; // [rsp+30h] [rbp-49h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v93; // [rsp+58h] [rbp-21h] BYREF
  __m128i si128; // [rsp+68h] [rbp-11h]
  __int128 v95; // [rsp+78h] [rbp-1h] BYREF
  __m128i v96; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v91 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, &v91);
  v6 = *a3;
  v89 = 0LL;
  if ( (__int64 *)v6.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_32;
  v7 = *a2;
  v8 = _mm_srli_si128(v6, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v8 + 7) < 0xFEu )
    goto LABEL_32;
  v9 = *(_DWORD *)(v7 + 4LL * v8 + 8);
  v10 = v8 + ((2 * (*(_DWORD *)(v7 + 4LL * v8 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v10 == v9 )
    goto LABEL_32;
  v11 = *(_DWORD *)(v7 + 4 * v10);
  v12 = 1;
  while ( *(_BYTE *)(v7 + 4LL * v11 + 7) == 0xFD || (*(_DWORD *)(v7 + 4LL * v11 + 4) & 0xFFFFFF) != 2 )
  {
LABEL_12:
    if ( v11 == v9 )
      goto LABEL_32;
    v11 = *(_DWORD *)(v7 + 4LL * v11);
  }
  v13 = L"hv";
  for ( i = 2LL; i; --i )
  {
    if ( *(const wchar_t *)((char *)v13 + v7 + 12 + 4LL * v11 - (_QWORD)L"hv") != *v13 )
      goto LABEL_12;
    ++v13;
  }
  if ( !v11 )
LABEL_32:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v89);
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(*a2 + 4LL * v11, (unsigned __int64 *)&v89) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v89);
  v15 = (__int128 *)(a1 + 64);
  v16 = *a3;
  *(_QWORD *)(a1 + 56) = v89;
  if ( (__int64 *)v16.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_56;
  v17 = *a2;
  v18 = _mm_srli_si128(v16, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v18 + 7) < 0xFEu )
    goto LABEL_56;
  v19 = *(_DWORD *)(v17 + 4LL * v18 + 8);
  v20 = v18 + ((2 * (*(_DWORD *)(v17 + 4LL * v18 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v20 == v19 )
    goto LABEL_56;
  for ( j = *(_DWORD *)(v17 + 4 * v20);
        *(_BYTE *)(v17 + 4LL * j + 7) == 0xFD || (*(_DWORD *)(v17 + 4LL * j + 4) & 0xFFFFFF) != 2;
        j = *(_DWORD *)(v17 + 4LL * j) )
  {
LABEL_28:
    if ( j == v19 )
      goto LABEL_56;
  }
  v22 = L"kn";
  for ( k = 2LL; k; --k )
  {
    if ( *(const wchar_t *)((char *)v22 + v17 + 12 + 4LL * j - (_QWORD)L"kn") != *v22 )
      goto LABEL_28;
    ++v22;
  }
  if ( !j )
LABEL_56:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v89);
  v24 = *a2 + 4LL * j;
  if ( *(_BYTE *)(v24 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v89);
  v25 = *(_DWORD *)(v24 + 4) & 0xFFFFFF;
  v93 = 0LL;
  si128 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    (char **)&v93,
    (const void *)(v24 + 4 * ((unsigned __int64)(2 * v25 + 15) >> 2)),
    (unsigned __int64)*(unsigned int *)(v24 + 8) >> 1);
  if ( v15 != &v93 )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 64) )
      std::wstring::_Deallocate_for_capacity(v26, *(_QWORD *)v15, *(_QWORD *)(a1 + 88));
    v27 = v93;
    *(_QWORD *)(a1 + 88) = 7LL;
    v28 = si128;
    LOWORD(v93) = 0;
    *v15 = v27;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)(a1 + 80) = v28;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v93) )
    std::wstring::_Deallocate_for_capacity(v29, v93, si128.m128i_i64[1]);
  v30 = (__int128 *)(a1 + 96);
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_80;
  v31 = *a2;
  v32 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v32 + 7) < 0xFEu )
    goto LABEL_80;
  v33 = *(_DWORD *)(v31 + 4LL * v32 + 8);
  v34 = v32 + ((2 * (*(_DWORD *)(v31 + 4LL * v32 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v34 == v33 )
    goto LABEL_80;
  for ( m = *(_DWORD *)(v31 + 4 * v34);
        *(_BYTE *)(v31 + 4LL * m + 7) == 0xFD || (*(_DWORD *)(v31 + 4LL * m + 4) & 0xFFFFFF) != 2;
        m = *(_DWORD *)(v31 + 4LL * m) )
  {
LABEL_52:
    if ( m == v33 )
      goto LABEL_80;
  }
  v36 = L"vn";
  for ( n = 2LL; n; --n )
  {
    if ( *(const wchar_t *)((char *)v36 + v31 + 12 + 4LL * m - (_QWORD)L"vn") != *v36 )
      goto LABEL_52;
    ++v36;
  }
  if ( !m )
LABEL_80:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v89);
  v38 = *a2 + 4LL * m;
  if ( *(_BYTE *)(v38 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v89);
  v39 = *(_DWORD *)(v38 + 4) & 0xFFFFFF;
  v95 = 0LL;
  v96 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    (char **)&v95,
    (const void *)(v38 + 4 * ((unsigned __int64)(2 * v39 + 15) >> 2)),
    (unsigned __int64)*(unsigned int *)(v38 + 8) >> 1);
  if ( v30 != &v95 )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 96) )
      std::wstring::_Deallocate_for_capacity(v40, *(_QWORD *)v30, *(_QWORD *)(a1 + 120));
    v41 = v95;
    *(_QWORD *)(a1 + 120) = 7LL;
    v42 = v96;
    LOWORD(v95) = 0;
    *v30 = v41;
    v96 = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)(a1 + 112) = v42;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v95) )
    std::wstring::_Deallocate_for_capacity(v43, v95, v96.m128i_i64[1]);
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_98;
  v44 = *a2;
  v45 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v45 + 7) < 0xFEu )
    goto LABEL_98;
  v46 = *(_DWORD *)(v44 + 4LL * v45 + 8);
  v47 = v45 + ((2 * (*(_DWORD *)(v44 + 4LL * v45 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v47 == v46 )
    goto LABEL_98;
  for ( ii = *(_DWORD *)(v44 + 4 * v47);
        *(_BYTE *)(v44 + 4LL * ii + 7) == 0xFD || (*(_DWORD *)(v44 + 4LL * ii + 4) & 0xFFFFFF) != 2;
        ii = *(_DWORD *)(v44 + 4LL * ii) )
  {
LABEL_76:
    if ( ii == v46 )
      goto LABEL_98;
  }
  v49 = L"vt";
  for ( jj = 2LL; jj; --jj )
  {
    if ( *(const wchar_t *)((char *)v49 + v44 + 12 + 4LL * ii - (_QWORD)L"vt") != *v49 )
      goto LABEL_76;
    ++v49;
  }
  if ( !ii )
LABEL_98:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v89);
  if ( !ConvertToJsonUInt_unsigned_long_(*a2 + 4LL * ii, (_DWORD *)(a1 + 128)) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v89);
  v51 = *a3;
  LODWORD(v89) = 0;
  if ( (__int64 *)v51.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_119;
  v52 = *a2;
  v53 = _mm_srli_si128(v51, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v53 + 7) < 0xFEu )
    goto LABEL_119;
  v54 = *(_DWORD *)(v52 + 4LL * v53 + 8);
  v55 = v53 + ((2 * (*(_DWORD *)(v52 + 4LL * v53 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v55 == v54 )
    goto LABEL_119;
  for ( kk = *(_DWORD *)(v52 + 4 * v55);
        *(_BYTE *)(v52 + 4LL * kk + 7) == 0xFD || (*(_DWORD *)(v52 + 4LL * kk + 4) & 0xFFFFFF) != 2;
        kk = *(_DWORD *)(v52 + 4LL * kk) )
  {
LABEL_94:
    if ( kk == v54 )
      goto LABEL_119;
  }
  v57 = L"op";
  for ( mm = 2LL; mm; --mm )
  {
    if ( *(const wchar_t *)((char *)v57 + v52 + 12 + 4LL * kk - (_QWORD)L"op") != *v57 )
      goto LABEL_94;
    ++v57;
  }
  if ( !kk )
LABEL_119:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v89);
  if ( !ConvertToJsonUInt_unsigned_long_(*a2 + 4LL * kk, &v89) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v89);
  v60 = *(__m128i *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(
                      &v91,
                      (unsigned int)v89,
                      0LL,
                      v59);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v60) )
  {
    LOBYTE(v89) = 1;
    HIDWORD(v89) = dword_1803B0E10[_mm_srli_si128(v60, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v89) = 0;
    HIDWORD(v89) = 0;
  }
  if ( !(_BYTE)v89 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "ComparisonOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  v61 = *a3;
  HIDWORD(v90) = HIDWORD(v89);
  LOBYTE(v90) = 1;
  *(_QWORD *)(a1 + 132) = v90;
  if ( (__int64 *)v61.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_144;
  v62 = *a2;
  v63 = _mm_srli_si128(v61, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v63 + 7) < 0xFEu )
    goto LABEL_144;
  v64 = *(_DWORD *)(v62 + 4LL * v63 + 8);
  v65 = v63 + ((2 * (*(_DWORD *)(v62 + 4LL * v63 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v65 == v64 )
    goto LABEL_144;
  for ( nn = *(_DWORD *)(v62 + 4 * v65);
        *(_BYTE *)(v62 + 4LL * nn + 7) == 0xFD || (*(_DWORD *)(v62 + 4LL * nn + 4) & 0xFFFFFF) != 2;
        nn = *(_DWORD *)(v62 + 4LL * nn) )
  {
LABEL_115:
    if ( nn == v64 )
      goto LABEL_144;
  }
  v67 = L"vl";
  for ( i1 = 2LL; i1; --i1 )
  {
    if ( *(const wchar_t *)((char *)v67 + v62 + 12 + 4LL * nn - (_QWORD)L"vl") != *v67 )
      goto LABEL_115;
    ++v67;
  }
  if ( !nn )
LABEL_144:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v89);
  if ( *(_BYTE *)(v62 + 4LL * nn + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v89);
  if ( *((_DWORD *)a2 + 2) )
  {
    v69 = (unsigned int *)(v62 + 4LL * (nn + ((2 * (*(_DWORD *)(v62 + 4LL * nn + 4) & 0xFFFFFFu) + 15) >> 2)));
    do
    {
      v70 = *v69;
      v69 = (unsigned int *)(v62 + 4 * v70);
    }
    while ( *((_BYTE *)v69 + 7) == 0xFD );
    LODWORD(v71) = 0;
    v72 = *a2;
    if ( *(_BYTE *)(v62 + 4LL * nn + 7) >= 0xFEu )
    {
      v73 = (unsigned int *)(v72 + 4LL * *(unsigned int *)(v62 + 4LL * nn + 8));
      do
      {
        v71 = *v73;
        v73 = (unsigned int *)(v72 + 4 * v71);
      }
      while ( *((_BYTE *)v73 + 7) == 0xFD );
    }
  }
  else
  {
    LODWORD(v70) = 0;
    LODWORD(v71) = 0;
  }
  while ( (_DWORD)v70 != (_DWORD)v71 )
  {
    v81 = (unsigned int)v70;
    v82 = *a2 + 4LL * (unsigned int)v70;
    if ( *(_BYTE *)(v82 + 7) == 0xF5 )
    {
      v91.m128i_i64[0] = v82 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v82 + 4) & 0xFFFFFF) + 15) >> 2);
      v91.m128i_i64[1] = (unsigned __int64)*(unsigned int *)(v82 + 8) >> 1;
      v83 = 0;
      v84 = v91.m128i_i64[0];
      v85 = _mm_srli_si128(v91, 8).m128i_u64[0];
    }
    else
    {
      v84 = 0LL;
      v85 = 0LL;
      v83 = 1;
    }
    if ( v83 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3C7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v89);
    v90 = v85;
    v89 = v84;
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Emplace<wchar_t const *,unsigned __int64>(
      a1 + 144,
      pExceptionObject,
      &v89,
      &v90);
    v86 = (unsigned int *)(*a2 + 4 * v81);
    do
    {
      v70 = *v86;
      v86 = (unsigned int *)(*a2 + 4 * v70);
    }
    while ( *((_BYTE *)v86 + 7) == 0xFD );
  }
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_159;
  v74 = *a2;
  v75 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v75 + 7) < 0xFEu )
    goto LABEL_159;
  v76 = *(_DWORD *)(v74 + 4LL * v75 + 8);
  v77 = v75 + ((2 * (*(_DWORD *)(v74 + 4LL * v75 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v77 == v76 )
    goto LABEL_159;
  for ( i2 = *(_DWORD *)(v74 + 4 * v77);
        *(_BYTE *)(v74 + 4LL * i2 + 7) == 0xFD || (*(_DWORD *)(v74 + 4LL * i2 + 4) & 0xFFFFFF) != 3;
        i2 = *(_DWORD *)(v74 + 4LL * i2) )
  {
LABEL_140:
    if ( i2 == v76 )
      goto LABEL_159;
  }
  v79 = L"tas";
  for ( i3 = 3LL; i3; --i3 )
  {
    if ( *(const wchar_t *)((char *)v79 + v74 + 12 + 4LL * i2 - (_QWORD)L"tas") != *v79 )
      goto LABEL_140;
    ++v79;
  }
  if ( !i2 )
LABEL_159:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v89);
  v87 = *a2 + 4LL * i2;
  if ( *(_BYTE *)(v87 + 7) == 0xF9 )
  {
    result = JsonImplementType<bool>::GetUnchecked(v87);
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
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v89);
  return result;
}
