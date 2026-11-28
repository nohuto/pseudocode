/*
 * XREFs of ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C1F10
 * Callers:
 *     <none>
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18005E45C (ConvertToJsonUInt_unsigned_long_.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800BF900 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800BFDE4 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C0AC0 (-EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x1800C18C0 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800C1D20 (-_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800C32A4 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _o___std_exception_copy_0 @ 0x18019B1A6 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  int v6; // esi
  unsigned __int32 v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rax
  unsigned __int32 i; // r8d
  const wchar_t *v13; // rdx
  __int64 j; // r10
  __int64 v15; // rcx
  int v16; // edi
  __int64 v17; // rax
  unsigned int k; // edx
  const wchar_t *v19; // r8
  __int64 m; // r10
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // edi
  __int64 v26; // rax
  unsigned int n; // edx
  const wchar_t *v28; // r8
  __int64 ii; // r10
  __int64 v30; // rcx
  int v31; // edi
  __int64 v32; // rax
  unsigned int jj; // edx
  const wchar_t *v34; // r8
  __int64 kk; // r10
  __int64 v36; // rcx
  char Unchecked; // al
  char v38; // r9
  _WORD *v39; // rax
  __int64 v40; // rcx
  int v41; // edi
  __int64 v42; // rax
  unsigned int mm; // edx
  const wchar_t *v44; // r8
  __int64 nn; // r10
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // rcx
  __m128i v49; // xmm1
  __int64 v50; // rcx
  int v51; // esi
  __int64 v52; // rax
  unsigned int i1; // edx
  const wchar_t *v54; // r8
  __int64 i2; // r10
  _WORD *v56; // rax
  int v57; // r14d
  unsigned __int32 v58; // esi
  __int64 v59; // rdx
  __int64 v60; // rcx
  int v61; // edi
  __int64 v62; // rax
  unsigned __int32 i3; // r8d
  const wchar_t *v64; // rdx
  __int64 i4; // r10
  __int64 v66; // r8
  __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rcx
  int v70; // edi
  __int64 v71; // rax
  unsigned int i5; // edx
  const wchar_t *v73; // r8
  __int64 i6; // r10
  __int64 v75; // r8
  __int64 v76; // rax
  __int64 v77; // rcx
  __int64 v78; // rcx
  int v79; // edi
  __int64 v80; // rax
  unsigned int i7; // edx
  const wchar_t *v82; // r8
  __int64 i8; // r10
  __int64 v84; // rcx
  int v85; // r14d
  __int64 v86; // rax
  unsigned int i9; // edx
  const wchar_t *v88; // r8
  __int64 i10; // r10
  __int64 v90; // rcx
  char v91; // al
  char v92; // r9
  _WORD *v93; // rax
  __int64 v94; // rcx
  int v95; // edi
  __int64 v96; // rax
  unsigned int i11; // edx
  const wchar_t *v98; // r8
  __int64 i12; // r10
  __int64 v100; // r8
  __int64 v101; // rax
  __int64 v102; // rcx
  __m128i v103; // xmm1
  __int64 v104; // rcx
  __int64 v105; // rax
  int v106; // esi
  unsigned int i13; // edx
  const wchar_t *v108; // r8
  __int64 i14; // r10
  _WORD *v110; // rax
  __m128i v111; // xmm0
  __int64 v112; // rcx
  unsigned __int32 v113; // xmm0_4
  int v114; // edi
  __int64 v115; // rax
  unsigned int i15; // edx
  const wchar_t *v117; // r8
  __int64 i16; // r10
  __int64 v119; // r8
  __int64 v120; // rax
  __int64 v121; // rcx
  __int64 v122; // r9
  __m128i v123; // xmm1
  unsigned int v124[4]; // [rsp+20h] [rbp-60h] BYREF
  __m128i v125; // [rsp+30h] [rbp-50h] BYREF
  __int128 v126; // [rsp+40h] [rbp-40h] BYREF
  _OWORD pExceptionObject[2]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v125 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, (__int64 *)a2, &v125);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  v6 = *(_DWORD *)(a2 + 8);
  v7 = 0;
  if ( v6 )
  {
    v8 = a3->m128i_u32[2];
    v9 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v8 + 7) >= 0xFEu )
    {
      v10 = *(_DWORD *)(v9 + 4 * v8 + 8);
      v11 = a3->m128i_i32[2] + ((2 * (*(_DWORD *)(v9 + 4 * v8 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v11 != v10 )
      {
        for ( i = *(_DWORD *)(v9 + 4 * v11);
              *(_BYTE *)(v9 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v9 + 4LL * i + 4) & 0xFFFFFF) != 3;
              i = *(_DWORD *)(v9 + 4LL * i) )
        {
LABEL_12:
          if ( i == v10 )
            goto LABEL_16;
        }
        v13 = L"ltg";
        for ( j = 3LL; j; --j )
        {
          if ( *(const wchar_t *)((char *)v13 + v9 + 12 + 4LL * i - (_QWORD)L"ltg") != *v13 )
            goto LABEL_12;
          ++v13;
        }
        v7 = i;
      }
    }
  }
LABEL_16:
  v125.m128i_i64[0] = a2;
  v125.m128i_i32[2] = v7;
  if ( !v7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C0,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52501LL,
      v124[0]);
  v15 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v7 + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52502LL,
      v124[0]);
  if ( !v6 )
    goto LABEL_49;
  if ( *(_BYTE *)(v15 + 4LL * v7 + 7) < 0xFEu )
    goto LABEL_49;
  v16 = *(_DWORD *)(v15 + 4LL * v7 + 8);
  v17 = v7 + ((2 * (*(_DWORD *)(v15 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v17 == v16 )
    goto LABEL_49;
  for ( k = *(_DWORD *)(v15 + 4 * v17);
        *(_BYTE *)(v15 + 4LL * k + 7) == 0xFD || (*(_DWORD *)(v15 + 4LL * k + 4) & 0xFFFFFF) != 3;
        k = *(_DWORD *)(v15 + 4LL * k) )
  {
LABEL_27:
    if ( k == v16 )
      goto LABEL_49;
  }
  v19 = L"trn";
  for ( m = 3LL; m; --m )
  {
    if ( *(const wchar_t *)((char *)v19 + v15 + 12 + 4LL * k - (_QWORD)L"trn") != *v19 )
      goto LABEL_27;
    ++v19;
  }
  if ( !k )
LABEL_49:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v124[0]);
  v21 = v15 + 4LL * k;
  if ( *(_BYTE *)(v21 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v124[0]);
  v22 = *(_DWORD *)(v21 + 4) & 0xFFFFFF;
  memset(pExceptionObject, 0, sizeof(pExceptionObject));
  std::wstring::_Construct<1,wchar_t *>(
    (char **)pExceptionObject,
    (const void *)(v21 + 4 * ((unsigned __int64)(2 * v22 + 15) >> 2)),
    (unsigned __int64)*(unsigned int *)(v21 + 8) >> 1);
  std::wstring::operator=(a1 + 72, (__int64)pExceptionObject);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(pExceptionObject) )
    std::wstring::_Deallocate_for_capacity(v23, *(_QWORD *)&pExceptionObject[0], *((_QWORD *)&pExceptionObject[1] + 1));
  if ( *(_DWORD *)(a2 + 8) )
  {
    v24 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v7 + 7) >= 0xFEu )
    {
      v25 = *(_DWORD *)(v24 + 4LL * v7 + 8);
      v26 = v7 + ((2 * (*(_DWORD *)(v24 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v26 != v25 )
      {
        for ( n = *(_DWORD *)(v24 + 4 * v26);
              *(_BYTE *)(v24 + 4LL * n + 7) == 0xFD || (*(_DWORD *)(v24 + 4LL * n + 4) & 0xFFFFFF) != 3;
              n = *(_DWORD *)(v24 + 4LL * n) )
        {
LABEL_45:
          if ( n == v25 )
            goto LABEL_51;
        }
        v28 = L"str";
        for ( ii = 3LL; ii; --ii )
        {
          if ( *(const wchar_t *)((char *)v28 + v24 + 12 + 4LL * n - (_QWORD)L"str") != *v28 )
            goto LABEL_45;
          ++v28;
        }
        if ( n )
        {
          v36 = *(_QWORD *)a2 + 4LL * n;
          if ( *(_BYTE *)(v36 + 7) == 0xF9 )
          {
            Unchecked = JsonImplementType<bool>::GetUnchecked(v36);
          }
          else
          {
            v38 = 0;
            Unchecked = 0;
          }
          *(_BYTE *)(a1 + 57) = Unchecked;
          if ( !v38 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x51C,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v124[0]);
        }
      }
    }
  }
LABEL_51:
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(
    (__int64 *)a2,
    (__int64)&v125,
    (_QWORD *)(a1 + 168));
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_69;
  v30 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v7 + 7) < 0xFEu )
    goto LABEL_69;
  v31 = *(_DWORD *)(v30 + 4LL * v7 + 8);
  v32 = v7 + ((2 * (*(_DWORD *)(v30 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v32 == v31 )
    goto LABEL_69;
  for ( jj = *(_DWORD *)(v30 + 4 * v32);
        *(_BYTE *)(v30 + 4LL * jj + 7) == 0xFD || (*(_DWORD *)(v30 + 4LL * jj + 4) & 0xFFFFFF) != 2;
        jj = *(_DWORD *)(v30 + 4LL * jj) )
  {
LABEL_60:
    if ( jj == v31 )
      goto LABEL_69;
  }
  v34 = L"bm";
  for ( kk = 2LL; kk; --kk )
  {
    if ( *(const wchar_t *)((char *)v34 + v30 + 12 + 4LL * jj - (_QWORD)L"bm") != *v34 )
      goto LABEL_60;
    ++v34;
  }
  if ( jj )
  {
    v46 = *(_QWORD *)a2 + 4LL * jj;
    if ( *(_BYTE *)(v46 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v124[0]);
    v47 = *(_DWORD *)(v46 + 4) & 0xFFFFFF;
    memset(pExceptionObject, 0, sizeof(pExceptionObject));
    std::wstring::_Construct<1,wchar_t *>(
      (char **)pExceptionObject,
      (const void *)(v46 + 4 * ((unsigned __int64)(2 * v47 + 15) >> 2)),
      (unsigned __int64)*(unsigned int *)(v46 + 8) >> 1);
    std::wstring::operator=(a1 + 104, (__int64)pExceptionObject);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(pExceptionObject) )
      std::wstring::_Deallocate_for_capacity(
        v48,
        *(_QWORD *)&pExceptionObject[0],
        *((_QWORD *)&pExceptionObject[1] + 1));
  }
  else
  {
LABEL_69:
    v39 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 104);
    *(_QWORD *)(a1 + 120) = 0LL;
    *v39 = 0;
  }
  v124[0] = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v40 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v7 + 7) >= 0xFEu )
    {
      v41 = *(_DWORD *)(v40 + 4LL * v7 + 8);
      v42 = v7 + ((2 * (*(_DWORD *)(v40 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v42 != v41 )
      {
        for ( mm = *(_DWORD *)(v40 + 4 * v42);
              *(_BYTE *)(v40 + 4LL * mm + 7) == 0xFD || (*(_DWORD *)(v40 + 4LL * mm + 4) & 0xFFFFFF) != 2;
              mm = *(_DWORD *)(v40 + 4LL * mm) )
        {
LABEL_79:
          if ( mm == v41 )
            goto LABEL_92;
        }
        v44 = L"mo";
        for ( nn = 2LL; nn; --nn )
        {
          if ( *(const wchar_t *)((char *)v44 + v40 + 12 + 4LL * mm - (_QWORD)L"mo") != *v44 )
            goto LABEL_79;
          ++v44;
        }
        if ( mm )
        {
          if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)a2 + 4LL * mm, v124) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x51C,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v124[0]);
          v49 = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(&v126, v124[0], 0LL);
          if ( (unsigned __int8)_mm_cvtsi128_si32(v49) )
          {
            LOBYTE(v124[0]) = 1;
            v124[1] = dword_1803AEEC8[_mm_srli_si128(v49, 8).m128i_u64[0]];
          }
          else
          {
            LOBYTE(v124[0]) = 0;
            v124[1] = 0;
          }
          if ( !LOBYTE(v124[0]) )
          {
            v125.m128i_i8[8] = 1;
            *(_QWORD *)&pExceptionObject[0] = &std::exception::`vftable';
            v125.m128i_i64[0] = (__int64)"MathOperator::_from_integral: invalid argument";
            *(__int32 *)((char *)&v125.m128i_i32[2] + 1) = 0;
            *(__int16 *)((char *)&v125.m128i_i16[6] + 1) = 0;
            v125.m128i_i8[15] = 0;
            *(_OWORD *)((char *)pExceptionObject + 8) = 0LL;
            o___std_exception_copy_0(&v125, (char *)pExceptionObject + 8);
            *(_QWORD *)&pExceptionObject[0] = &std::logic_error::`vftable';
            throw (std::runtime_error *)pExceptionObject;
          }
          v125.m128i_i32[1] = v124[1];
          v125.m128i_i8[0] = 1;
          *(_QWORD *)(a1 + 60) = v125.m128i_i64[0];
        }
      }
    }
  }
LABEL_92:
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_108;
  v50 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v7 + 7) < 0xFEu )
    goto LABEL_108;
  v51 = *(_DWORD *)(v50 + 4LL * v7 + 8);
  v52 = v7 + ((2 * (*(_DWORD *)(v50 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v52 == v51 )
    goto LABEL_108;
  for ( i1 = *(_DWORD *)(v50 + 4 * v52);
        *(_BYTE *)(v50 + 4LL * i1 + 7) == 0xFD || (*(_DWORD *)(v50 + 4LL * i1 + 4) & 0xFFFFFF) != 1;
        i1 = *(_DWORD *)(v50 + 4LL * i1) )
  {
LABEL_101:
    if ( i1 == v51 )
      goto LABEL_108;
  }
  v54 = L"c";
  for ( i2 = 1LL; i2; --i2 )
  {
    if ( *(const wchar_t *)((char *)v54 + v50 + 12 + 4LL * i1 - (_QWORD)L"c") != *v54 )
      goto LABEL_101;
    ++v54;
  }
  if ( i1 )
  {
    v66 = *(_QWORD *)a2 + 4LL * i1;
    if ( *(_BYTE *)(v66 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v124[0]);
    v67 = *(_DWORD *)(v66 + 4) & 0xFFFFFFLL;
    memset(pExceptionObject, 0, sizeof(pExceptionObject));
    std::wstring::_Construct<1,wchar_t *>(
      (char **)pExceptionObject,
      (const void *)(v66 + 4 * ((unsigned __int64)(2 * v67 + 15) >> 2)),
      (unsigned __int64)*(unsigned int *)(v66 + 8) >> 1);
    std::wstring::operator=(a1 + 136, (__int64)pExceptionObject);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(pExceptionObject) )
      std::wstring::_Deallocate_for_capacity(
        v68,
        *(_QWORD *)&pExceptionObject[0],
        *((_QWORD *)&pExceptionObject[1] + 1));
  }
  else
  {
LABEL_108:
    v56 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 136);
    *(_QWORD *)(a1 + 152) = 0LL;
    *v56 = 0;
  }
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  v57 = *(_DWORD *)(a2 + 8);
  v58 = 0;
  if ( v57 )
  {
    v59 = a3->m128i_u32[2];
    v60 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v59 + 7) >= 0xFEu )
    {
      v61 = *(_DWORD *)(v60 + 4 * v59 + 8);
      v62 = a3->m128i_i32[2] + ((2 * (*(_DWORD *)(v60 + 4 * v59 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v62 != v61 )
      {
        for ( i3 = *(_DWORD *)(v60 + 4 * v62);
              *(_BYTE *)(v60 + 4LL * i3 + 7) == 0xFD || (*(_DWORD *)(v60 + 4LL * i3 + 4) & 0xFFFFFF) != 3;
              i3 = *(_DWORD *)(v60 + 4LL * i3) )
        {
LABEL_120:
          if ( i3 == v61 )
            goto LABEL_128;
        }
        v64 = L"rtg";
        for ( i4 = 3LL; i4; --i4 )
        {
          if ( *(const wchar_t *)((char *)v64 + v60 + 12 + 4LL * i3 - (_QWORD)L"rtg") != *v64 )
            goto LABEL_120;
          ++v64;
        }
        v58 = i3;
      }
    }
  }
LABEL_128:
  v125.m128i_i64[0] = a2;
  v125.m128i_i32[2] = v58;
  if ( !v58 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52501LL,
      v124[0]);
  v69 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v58 + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52502LL,
      v124[0]);
  if ( !v57 )
    goto LABEL_161;
  if ( *(_BYTE *)(v69 + 4LL * v58 + 7) < 0xFEu )
    goto LABEL_161;
  v70 = *(_DWORD *)(v69 + 4LL * v58 + 8);
  v71 = v58 + ((2 * (*(_DWORD *)(v69 + 4LL * v58 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v71 == v70 )
    goto LABEL_161;
  for ( i5 = *(_DWORD *)(v69 + 4 * v71);
        *(_BYTE *)(v69 + 4LL * i5 + 7) == 0xFD || (*(_DWORD *)(v69 + 4LL * i5 + 4) & 0xFFFFFF) != 3;
        i5 = *(_DWORD *)(v69 + 4LL * i5) )
  {
LABEL_139:
    if ( i5 == v70 )
      goto LABEL_161;
  }
  v73 = L"trn";
  for ( i6 = 3LL; i6; --i6 )
  {
    if ( *(const wchar_t *)((char *)v73 + v69 + 12 + 4LL * i5 - (_QWORD)L"trn") != *v73 )
      goto LABEL_139;
    ++v73;
  }
  if ( !i5 )
LABEL_161:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v124[0]);
  v75 = v69 + 4LL * i5;
  if ( *(_BYTE *)(v75 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v124[0]);
  v76 = *(_DWORD *)(v75 + 4) & 0xFFFFFFLL;
  memset(pExceptionObject, 0, sizeof(pExceptionObject));
  std::wstring::_Construct<1,wchar_t *>(
    (char **)pExceptionObject,
    (const void *)(v75 + 4 * ((unsigned __int64)(2 * v76 + 15) >> 2)),
    (unsigned __int64)*(unsigned int *)(v75 + 8) >> 1);
  std::wstring::operator=(a1 + 216, (__int64)pExceptionObject);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(pExceptionObject) )
    std::wstring::_Deallocate_for_capacity(v77, *(_QWORD *)&pExceptionObject[0], *((_QWORD *)&pExceptionObject[1] + 1));
  if ( *(_DWORD *)(a2 + 8) )
  {
    v78 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v58 + 7) >= 0xFEu )
    {
      v79 = *(_DWORD *)(v78 + 4LL * v58 + 8);
      v80 = v58 + ((2 * (*(_DWORD *)(v78 + 4LL * v58 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v80 != v79 )
      {
        for ( i7 = *(_DWORD *)(v78 + 4 * v80);
              *(_BYTE *)(v78 + 4LL * i7 + 7) == 0xFD || (*(_DWORD *)(v78 + 4LL * i7 + 4) & 0xFFFFFF) != 3;
              i7 = *(_DWORD *)(v78 + 4LL * i7) )
        {
LABEL_157:
          if ( i7 == v79 )
            goto LABEL_163;
        }
        v82 = L"str";
        for ( i8 = 3LL; i8; --i8 )
        {
          if ( *(const wchar_t *)((char *)v82 + v78 + 12 + 4LL * i7 - (_QWORD)L"str") != *v82 )
            goto LABEL_157;
          ++v82;
        }
        if ( i7 )
        {
          v90 = *(_QWORD *)a2 + 4LL * i7;
          if ( *(_BYTE *)(v90 + 7) == 0xF9 )
          {
            v91 = JsonImplementType<bool>::GetUnchecked(v90);
          }
          else
          {
            v92 = 0;
            v91 = 0;
          }
          *(_BYTE *)(a1 + 201) = v91;
          if ( !v92 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x51C,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v124[0]);
        }
      }
    }
  }
LABEL_163:
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(
    (__int64 *)a2,
    (__int64)&v125,
    (_QWORD *)(a1 + 312));
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_181;
  v84 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v58 + 7) < 0xFEu )
    goto LABEL_181;
  v85 = *(_DWORD *)(v84 + 4LL * v58 + 8);
  v86 = v58 + ((2 * (*(_DWORD *)(v84 + 4LL * v58 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v86 == v85 )
    goto LABEL_181;
  for ( i9 = *(_DWORD *)(v84 + 4 * v86);
        *(_BYTE *)(v84 + 4LL * i9 + 7) == 0xFD || (*(_DWORD *)(v84 + 4LL * i9 + 4) & 0xFFFFFF) != 2;
        i9 = *(_DWORD *)(v84 + 4LL * i9) )
  {
LABEL_172:
    if ( i9 == v85 )
      goto LABEL_181;
  }
  v88 = L"bm";
  for ( i10 = 2LL; i10; --i10 )
  {
    if ( *(const wchar_t *)((char *)v88 + v84 + 12 + 4LL * i9 - (_QWORD)L"bm") != *v88 )
      goto LABEL_172;
    ++v88;
  }
  if ( i9 )
  {
    v100 = *(_QWORD *)a2 + 4LL * i9;
    if ( *(_BYTE *)(v100 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v124[0]);
    v101 = *(_DWORD *)(v100 + 4) & 0xFFFFFFLL;
    memset(pExceptionObject, 0, sizeof(pExceptionObject));
    std::wstring::_Construct<1,wchar_t *>(
      (char **)pExceptionObject,
      (const void *)(v100 + 4 * ((unsigned __int64)(2 * v101 + 15) >> 2)),
      (unsigned __int64)*(unsigned int *)(v100 + 8) >> 1);
    std::wstring::operator=(a1 + 248, (__int64)pExceptionObject);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(pExceptionObject) )
      std::wstring::_Deallocate_for_capacity(
        v102,
        *(_QWORD *)&pExceptionObject[0],
        *((_QWORD *)&pExceptionObject[1] + 1));
  }
  else
  {
LABEL_181:
    v93 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 248);
    *(_QWORD *)(a1 + 264) = 0LL;
    *v93 = 0;
  }
  v124[0] = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v94 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v58 + 7) >= 0xFEu )
    {
      v95 = *(_DWORD *)(v94 + 4LL * v58 + 8);
      v96 = v58 + ((2 * (*(_DWORD *)(v94 + 4LL * v58 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v96 != v95 )
      {
        for ( i11 = *(_DWORD *)(v94 + 4 * v96);
              *(_BYTE *)(v94 + 4LL * i11 + 7) == 0xFD || (*(_DWORD *)(v94 + 4LL * i11 + 4) & 0xFFFFFF) != 2;
              i11 = *(_DWORD *)(v94 + 4LL * i11) )
        {
LABEL_191:
          if ( i11 == v95 )
            goto LABEL_204;
        }
        v98 = L"mo";
        for ( i12 = 2LL; i12; --i12 )
        {
          if ( *(const wchar_t *)((char *)v98 + v94 + 12 + 4LL * i11 - (_QWORD)L"mo") != *v98 )
            goto LABEL_191;
          ++v98;
        }
        if ( i11 )
        {
          if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)a2 + 4LL * i11, v124) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x51C,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v124[0]);
          v103 = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(&v126, v124[0], 0LL);
          if ( (unsigned __int8)_mm_cvtsi128_si32(v103) )
          {
            v125.m128i_i8[0] = 1;
            v125.m128i_i32[1] = dword_1803AEEC8[_mm_srli_si128(v103, 8).m128i_u64[0]];
          }
          else
          {
            v125.m128i_i8[0] = 0;
            v125.m128i_i32[1] = 0;
          }
          if ( !v125.m128i_i8[0] )
          {
            v125.m128i_i8[8] = 1;
            *(_QWORD *)&pExceptionObject[0] = &std::exception::`vftable';
            v125.m128i_i64[0] = (__int64)"MathOperator::_from_integral: invalid argument";
            *(__int32 *)((char *)&v125.m128i_i32[2] + 1) = 0;
            *(__int16 *)((char *)&v125.m128i_i16[6] + 1) = 0;
            v125.m128i_i8[15] = 0;
            *(_OWORD *)((char *)pExceptionObject + 8) = 0LL;
            o___std_exception_copy_0(&v125, (char *)pExceptionObject + 8);
            *(_QWORD *)&pExceptionObject[0] = &std::logic_error::`vftable';
            throw (std::runtime_error *)pExceptionObject;
          }
          v124[1] = v125.m128i_u32[1];
          LOBYTE(v124[0]) = 1;
          *(_QWORD *)(a1 + 204) = *(_QWORD *)v124;
        }
      }
    }
  }
LABEL_204:
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_220;
  v104 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v58 + 7) < 0xFEu )
    goto LABEL_220;
  v105 = v58 + ((2 * (*(_DWORD *)(v104 + 4LL * v58 + 4) & 0xFFFFFFu) + 15) >> 2);
  v106 = *(_DWORD *)(v104 + 4LL * v58 + 8);
  if ( (_DWORD)v105 == v106 )
    goto LABEL_220;
  for ( i13 = *(_DWORD *)(v104 + 4 * v105);
        *(_BYTE *)(v104 + 4LL * i13 + 7) == 0xFD || (*(_DWORD *)(v104 + 4LL * i13 + 4) & 0xFFFFFF) != 1;
        i13 = *(_DWORD *)(v104 + 4LL * i13) )
  {
LABEL_213:
    if ( i13 == v106 )
      goto LABEL_220;
  }
  v108 = L"c";
  for ( i14 = 1LL; i14; --i14 )
  {
    if ( *(const wchar_t *)((char *)v108 + v104 + 12 + 4LL * i13 - (_QWORD)L"c") != *v108 )
      goto LABEL_213;
    ++v108;
  }
  if ( i13 )
  {
    v119 = *(_QWORD *)a2 + 4LL * i13;
    if ( *(_BYTE *)(v119 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v124[0]);
    v120 = *(_DWORD *)(v119 + 4) & 0xFFFFFFLL;
    memset(pExceptionObject, 0, sizeof(pExceptionObject));
    std::wstring::_Construct<1,wchar_t *>(
      (char **)pExceptionObject,
      (const void *)(v119 + 4 * ((unsigned __int64)(2 * v120 + 15) >> 2)),
      (unsigned __int64)*(unsigned int *)(v119 + 8) >> 1);
    std::wstring::operator=(a1 + 280, (__int64)pExceptionObject);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(pExceptionObject) )
      std::wstring::_Deallocate_for_capacity(
        v121,
        *(_QWORD *)&pExceptionObject[0],
        *((_QWORD *)&pExceptionObject[1] + 1));
  }
  else
  {
LABEL_220:
    v110 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 280);
    *(_QWORD *)(a1 + 296) = 0LL;
    *v110 = 0;
  }
  v111 = *a3;
  v124[0] = 0;
  if ( v111.m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_246;
  v112 = *(_QWORD *)a2;
  v113 = _mm_srli_si128(v111, 8).m128i_u32[0];
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v113 + 7) < 0xFEu )
    goto LABEL_246;
  v114 = *(_DWORD *)(v112 + 4LL * v113 + 8);
  v115 = v113 + ((2 * (*(_DWORD *)(v112 + 4LL * v113 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v115 == v114 )
    goto LABEL_246;
  for ( i15 = *(_DWORD *)(v112 + 4 * v115);
        *(_BYTE *)(v112 + 4LL * i15 + 7) == 0xFD || (*(_DWORD *)(v112 + 4LL * i15 + 4) & 0xFFFFFF) != 2;
        i15 = *(_DWORD *)(v112 + 4LL * i15) )
  {
LABEL_232:
    if ( i15 == v114 )
      goto LABEL_246;
  }
  v117 = L"op";
  for ( i16 = 2LL; i16; --i16 )
  {
    if ( *(const wchar_t *)((char *)v117 + v112 + 12 + 4LL * i15 - (_QWORD)L"op") != *v117 )
      goto LABEL_232;
    ++v117;
  }
  if ( !i15 )
LABEL_246:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v124[0]);
  if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)a2 + 4LL * i15, v124) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v124[0]);
  v123 = *(__m128i *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(&v126, v124[0], 0LL, v122);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v123) )
  {
    v125.m128i_i8[0] = 1;
    v125.m128i_i32[1] = dword_1803AEDD0[_mm_srli_si128(v123, 8).m128i_u64[0]];
  }
  else
  {
    v125.m128i_i8[0] = 0;
    v125.m128i_i32[1] = 0;
  }
  if ( !v125.m128i_i8[0] )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "ComparisonOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  v124[1] = v125.m128i_u32[1];
  LOBYTE(v124[0]) = 1;
  *(_QWORD *)(a1 + 192) = *(_QWORD *)v124;
  Microsoft::Diagnostics::DualPropertyFilterDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::DualPropertyFilterDef *)a1);
}
