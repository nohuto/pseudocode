/*
 * XREFs of ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009F6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009F400 (-EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18009F5B4 (ConvertToJsonUInt_unsigned_long_.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x1800A1180 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800A1824 (-_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800A1894 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800A1960 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A3B50 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x1800B75B0 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _o___std_exception_copy_0 @ 0x1801FF796 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ParseFromBinary(__int64 a1, __int64 *a2, const char *a3)
{
  __int128 v3; // xmm0
  int v7; // edi
  __int64 v8; // r8
  unsigned int v9; // r12d
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v12; // r9
  unsigned int i; // r8d
  unsigned int *v14; // r9
  const wchar_t *v15; // rcx
  __int64 j; // r10
  __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned int k; // edx
  unsigned int *v20; // r9
  const wchar_t *v21; // r8
  __int64 m; // r10
  unsigned __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned int n; // r8d
  unsigned int *v27; // r9
  const wchar_t *v28; // rdx
  __int64 ii; // r10
  char Unchecked; // al
  char v31; // r8
  _OWORD *v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned int jj; // ecx
  unsigned int *v36; // r9
  const wchar_t *v37; // r8
  __int64 kk; // r10
  unsigned __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rdx
  unsigned int mm; // r9d
  unsigned int *v43; // r8
  const wchar_t *v44; // rdx
  __int64 nn; // r10
  __m128i v46; // xmm1
  _OWORD *v47; // rbx
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned int i1; // ecx
  unsigned int *v51; // r8
  const wchar_t *v52; // r9
  __int64 i2; // r10
  __m128i *v54; // r12
  int v55; // edi
  unsigned int v56; // r15d
  __int64 v57; // rdx
  __int64 v58; // r8
  int v59; // ebx
  __int64 v60; // r9
  unsigned int i3; // edx
  unsigned int *v62; // r9
  const wchar_t *v63; // rcx
  __int64 i4; // r10
  __int64 v65; // rcx
  __int64 v66; // rdx
  unsigned int i5; // edx
  unsigned int *v68; // r8
  const wchar_t *v69; // r9
  __int64 i6; // r10
  __int64 v71; // rcx
  __int64 v72; // rdx
  unsigned int i7; // r9d
  unsigned int *v74; // rdx
  const wchar_t *v75; // r8
  __int64 i8; // r10
  char v77; // al
  char v78; // r8
  __int64 v79; // rcx
  __int64 v80; // rdx
  unsigned int i9; // edx
  unsigned int *v82; // r8
  const wchar_t *v83; // r9
  __int64 i10; // r10
  __int64 v85; // rcx
  __int64 v86; // rdx
  unsigned int i11; // r9d
  unsigned int *v88; // r8
  const wchar_t *v89; // rdx
  __int64 i12; // r10
  __m128i v91; // xmm1
  __int64 v92; // rdx
  int v93; // esi
  __int64 v94; // rcx
  unsigned int i13; // r8d
  unsigned int *v96; // rcx
  const wchar_t *v97; // r9
  __int64 i14; // r11
  unsigned __int64 v99; // r8
  __m128i v100; // xmm0
  __int64 v101; // r8
  unsigned __int32 v102; // xmm0_4
  int v103; // ebx
  __int64 v104; // rdx
  unsigned int i15; // r9d
  __int64 v106; // rcx
  const wchar_t *v107; // rdx
  __int64 i16; // r10
  __m128i v109; // xmm1
  unsigned int v110[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+30h] [rbp-D0h] BYREF
  const char *v112; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v113[5]; // [rsp+58h] [rbp-A8h]
  __int16 v114; // [rsp+5Dh] [rbp-A3h]
  char v115; // [rsp+5Fh] [rbp-A1h]
  _OWORD v116[2]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v117[2]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v118[2]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v119[2]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v120[2]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v121[2]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v3 = *(_OWORD *)a3;
  v112 = a3;
  *(_OWORD *)pExceptionObject = v3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, pExceptionObject);
  if ( *(__int64 **)a3 != a2 )
    __int2c();
  v7 = *((_DWORD *)a2 + 2);
  v8 = *((unsigned int *)a3 + 2);
  v9 = 0;
  if ( v7 )
  {
    v10 = *a2;
    if ( *(_BYTE *)(*a2 + 4 * v8 + 7) >= 0xFEu )
    {
      v11 = *(_DWORD *)(v10 + 4 * v8 + 8);
      v12 = (unsigned int)v8 + ((2 * (*(_DWORD *)(v10 + 4 * v8 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v12 != v11 )
      {
        for ( i = *(_DWORD *)(v10 + 4 * v12); ; i = *v14 )
        {
          v14 = (unsigned int *)(v10 + 4LL * i);
          if ( *((_BYTE *)v14 + 7) != 0xFD && (v14[1] & 0xFFFFFF) == 3 )
            break;
LABEL_13:
          if ( i == v11 )
            goto LABEL_16;
        }
        v15 = L"ltg";
        for ( j = 3LL; j; --j )
        {
          if ( *(const wchar_t *)((char *)v15 + (char *)v14 - (char *)L"ltg" + 12) != *v15 )
            goto LABEL_13;
          ++v15;
        }
        v9 = i;
      }
    }
  }
LABEL_16:
  *(_QWORD *)pExceptionObject = a2;
  *(_DWORD *)&pExceptionObject[8] = v9;
  if ( !v9 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1BE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52501LL,
      v110[0]);
  v17 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v9 + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1BF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52502LL,
      v110[0]);
  if ( !v7 )
    goto LABEL_233;
  if ( *(_BYTE *)(v17 + 4LL * v9 + 7) < 0xFEu )
    goto LABEL_233;
  v18 = v9 + ((2 * (*(_DWORD *)(v17 + 4LL * v9 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v18 == *(_DWORD *)(v17 + 4LL * v9 + 8) )
    goto LABEL_233;
  for ( k = *(_DWORD *)(v17 + 4 * v18); ; k = *v20 )
  {
    v20 = (unsigned int *)(v17 + 4LL * k);
    if ( *((_BYTE *)v20 + 7) != 0xFD && (v20[1] & 0xFFFFFF) == 3LL )
      break;
LABEL_28:
    if ( k == *(_DWORD *)(v17 + 4LL * v9 + 8) )
      goto LABEL_233;
  }
  v21 = L"trn";
  for ( m = 3LL; m; --m )
  {
    if ( *(const wchar_t *)((char *)v21 + (char *)v20 - (char *)L"trn" + 12) != *v21 )
      goto LABEL_28;
    ++v21;
  }
  if ( !k )
LABEL_233:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v110[0]);
  if ( *((_BYTE *)v20 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3EF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v110[0]);
  v23 = (unsigned __int64)v20[2] >> 1;
  memset(v116, 0, sizeof(v116));
  std::wstring::_Construct<1,wchar_t *>(v116, v20 + 5, v23);
  if ( (_OWORD *)(a1 + 72) != v116 )
  {
    std::wstring::_Tidy_deallocate(a1 + 72);
    std::wstring::_Take_contents(a1 + 72, v116);
  }
  std::wstring::_Tidy_deallocate(v116);
  if ( *((_DWORD *)a2 + 2) )
  {
    v24 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * v9 + 7) >= 0xFEu )
    {
      v25 = v9 + ((2 * (*(_DWORD *)(v24 + 4LL * v9 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v25 != *(_DWORD *)(v24 + 4LL * v9 + 8) )
      {
        for ( n = *(_DWORD *)(v24 + 4 * v25); ; n = *v27 )
        {
          v27 = (unsigned int *)(v24 + 4LL * n);
          if ( *((_BYTE *)v27 + 7) != 0xFD && (v27[1] & 0xFFFFFF) == 3 )
            break;
LABEL_44:
          if ( n == *(_DWORD *)(v24 + 4LL * v9 + 8) )
            goto LABEL_50;
        }
        v28 = L"str";
        for ( ii = 3LL; ii; --ii )
        {
          if ( *(const wchar_t *)((char *)v28 + (char *)v27 - (char *)L"str" + 12) != *v28 )
            goto LABEL_44;
          ++v28;
        }
        if ( n )
        {
          if ( *((_BYTE *)v27 + 7) == 0xF9 )
          {
            Unchecked = JsonImplementType<bool>::GetUnchecked(v24 + 4LL * n);
          }
          else
          {
            v31 = 0;
            Unchecked = 0;
          }
          *(_BYTE *)(a1 + 57) = Unchecked;
          if ( !v31 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x528,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v110[0]);
        }
      }
    }
  }
LABEL_50:
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, pExceptionObject, a1 + 168);
  v32 = (_OWORD *)(a1 + 104);
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_67;
  v33 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v9 + 7) < 0xFEu )
    goto LABEL_67;
  v34 = v9 + ((2 * (*(_DWORD *)(v33 + 4LL * v9 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v34 == *(_DWORD *)(v33 + 4LL * v9 + 8) )
    goto LABEL_67;
  for ( jj = *(_DWORD *)(v33 + 4 * v34); ; jj = *v36 )
  {
    v36 = (unsigned int *)(v33 + 4LL * jj);
    if ( *((_BYTE *)v36 + 7) != 0xFD && (v36[1] & 0xFFFFFF) == 2LL )
      break;
LABEL_60:
    if ( jj == *(_DWORD *)(v33 + 4LL * v9 + 8) )
      goto LABEL_67;
  }
  v37 = L"bm";
  for ( kk = 2LL; kk; --kk )
  {
    if ( *(const wchar_t *)((char *)v37 + (char *)v36 - (char *)L"bm" + 12) != *v37 )
      goto LABEL_60;
    ++v37;
  }
  if ( jj )
  {
    if ( *((_BYTE *)v36 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v110[0]);
    v39 = (unsigned __int64)v36[2] >> 1;
    memset(v117, 0, sizeof(v117));
    std::wstring::_Construct<1,wchar_t *>(v117, v36 + 4, v39);
    if ( v32 != v117 )
    {
      std::wstring::_Tidy_deallocate(a1 + 104);
      std::wstring::_Take_contents(a1 + 104, v117);
    }
    std::wstring::_Tidy_deallocate(v117);
  }
  else
  {
LABEL_67:
    *(_QWORD *)(a1 + 120) = 0LL;
    if ( *(_QWORD *)(a1 + 128) > 7uLL )
      v32 = *(_OWORD **)v32;
    *(_WORD *)v32 = 0;
  }
  v110[0] = 0;
  if ( *((_DWORD *)a2 + 2) )
  {
    v40 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * v9 + 7) >= 0xFEu )
    {
      v41 = v9 + ((2 * (*(_DWORD *)(v40 + 4LL * v9 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v41 != *(_DWORD *)(v40 + 4LL * v9 + 8) )
      {
        for ( mm = *(_DWORD *)(v40 + 4 * v41); ; mm = *v43 )
        {
          v43 = (unsigned int *)(v40 + 4LL * mm);
          if ( *((_BYTE *)v43 + 7) != 0xFD && (v43[1] & 0xFFFFFF) == 2 )
            break;
LABEL_80:
          if ( mm == *(_DWORD *)(v40 + 4LL * v9 + 8) )
            goto LABEL_88;
        }
        v44 = L"mo";
        for ( nn = 2LL; nn; --nn )
        {
          if ( *(const wchar_t *)((char *)v44 + (char *)v43 - (char *)L"mo" + 12) != *v44 )
            goto LABEL_80;
          ++v44;
        }
        if ( mm )
        {
          if ( !ConvertToJsonUInt_unsigned_long_(v40 + 4LL * mm, v110) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x528,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v110[0]);
          v46 = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(
                              pExceptionObject,
                              v110[0],
                              0LL);
          if ( (unsigned __int8)_mm_cvtsi128_si32(v46) )
          {
            LOBYTE(v110[0]) = 1;
            v110[1] = dword_1803BDD68[_mm_srli_si128(v46, 8).m128i_u64[0]];
          }
          else
          {
            LOBYTE(v110[0]) = 0;
            v110[1] = 0;
          }
          if ( !LOBYTE(v110[0]) )
          {
            v113[0] = 1;
            *(_QWORD *)pExceptionObject = &std::exception::`vftable';
            v112 = "MathOperator::_from_integral: invalid argument";
            *(_DWORD *)&v113[1] = 0;
            v114 = 0;
            v115 = 0;
            *(_OWORD *)&pExceptionObject[8] = 0LL;
            o___std_exception_copy_0(&v112, &pExceptionObject[8]);
            *(_QWORD *)pExceptionObject = &std::logic_error::`vftable';
            throw (std::runtime_error *)pExceptionObject;
          }
          *(_DWORD *)&pExceptionObject[4] = v110[1];
          pExceptionObject[0] = 1;
          *(_QWORD *)(a1 + 60) = *(_QWORD *)pExceptionObject;
        }
      }
    }
  }
LABEL_88:
  v47 = (_OWORD *)(a1 + 136);
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_105;
  v48 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v9 + 7) < 0xFEu )
    goto LABEL_105;
  v49 = v9 + ((2 * (*(_DWORD *)(v48 + 4LL * v9 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v49 == *(_DWORD *)(v48 + 4LL * v9 + 8) )
    goto LABEL_105;
  for ( i1 = *(_DWORD *)(v48 + 4 * v49); ; i1 = *v51 )
  {
    v51 = (unsigned int *)(v48 + 4LL * i1);
    if ( *((_BYTE *)v51 + 7) != 0xFD && (v51[1] & 0xFFFFFF) == 1LL )
      break;
LABEL_98:
    if ( i1 == *(_DWORD *)(v48 + 4LL * v9 + 8) )
      goto LABEL_105;
  }
  v52 = L"c";
  for ( i2 = 1LL; i2; --i2 )
  {
    if ( *(const wchar_t *)((char *)v52 + (char *)v51 - (char *)L"c" + 12) != *v52 )
      goto LABEL_98;
    ++v52;
  }
  if ( i1 )
  {
    if ( *((_BYTE *)v51 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v110[0]);
    memset(v118, 0, sizeof(v118));
    std::wstring::_Construct<1,wchar_t *>(v118, v51 + 4, (unsigned __int64)v51[2] >> 1);
    if ( v47 != v118 )
    {
      std::wstring::_Tidy_deallocate(a1 + 136);
      std::wstring::_Take_contents(a1 + 136, v118);
    }
    std::wstring::_Tidy_deallocate(v118);
  }
  else
  {
LABEL_105:
    *(_QWORD *)(a1 + 152) = 0LL;
    if ( *(_QWORD *)(a1 + 160) > 7uLL )
      v47 = *(_OWORD **)v47;
    *(_WORD *)v47 = 0;
  }
  v54 = (__m128i *)v112;
  if ( *(__int64 **)v112 != a2 )
    __int2c();
  v55 = *((_DWORD *)a2 + 2);
  v56 = 0;
  v57 = *((unsigned int *)v112 + 2);
  if ( v55 )
  {
    v58 = *a2;
    if ( *(_BYTE *)(*a2 + 4 * v57 + 7) >= 0xFEu )
    {
      v59 = *(_DWORD *)(v58 + 4 * v57 + 8);
      v60 = (unsigned int)v57 + ((2 * (*(_DWORD *)(v58 + 4 * v57 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v60 != v59 )
      {
        for ( i3 = *(_DWORD *)(v58 + 4 * v60); ; i3 = *v62 )
        {
          v62 = (unsigned int *)(v58 + 4LL * i3);
          if ( *((_BYTE *)v62 + 7) != 0xFD && (v62[1] & 0xFFFFFF) == 3 )
            break;
LABEL_120:
          if ( i3 == v59 )
            goto LABEL_123;
        }
        v63 = L"rtg";
        for ( i4 = 3LL; i4; --i4 )
        {
          if ( *(const wchar_t *)((char *)v63 + (char *)v62 - (char *)L"rtg" + 12) != *v63 )
            goto LABEL_120;
          ++v63;
        }
        v56 = i3;
      }
    }
  }
LABEL_123:
  v112 = (const char *)a2;
  *(_DWORD *)v113 = v56;
  if ( !v56 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52501LL,
      v110[0]);
  v65 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v56 + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52502LL,
      v110[0]);
  if ( !v55 )
    goto LABEL_232;
  if ( *(_BYTE *)(v65 + 4LL * v56 + 7) < 0xFEu )
    goto LABEL_232;
  v66 = v56 + ((2 * (*(_DWORD *)(v65 + 4LL * v56 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v66 == *(_DWORD *)(v65 + 4LL * v56 + 8) )
    goto LABEL_232;
  for ( i5 = *(_DWORD *)(v65 + 4 * v66); ; i5 = *v68 )
  {
    v68 = (unsigned int *)(v65 + 4LL * i5);
    if ( *((_BYTE *)v68 + 7) != 0xFD && (v68[1] & 0xFFFFFF) == 3LL )
      break;
LABEL_135:
    if ( i5 == *(_DWORD *)(v65 + 4LL * v56 + 8) )
      goto LABEL_232;
  }
  v69 = L"trn";
  for ( i6 = 3LL; i6; --i6 )
  {
    if ( *(const wchar_t *)((char *)v69 + (char *)v68 - (char *)L"trn" + 12) != *v69 )
      goto LABEL_135;
    ++v69;
  }
  if ( !i5 )
LABEL_232:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v110[0]);
  if ( *((_BYTE *)v68 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3EF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v110[0]);
  memset(v119, 0, sizeof(v119));
  std::wstring::_Construct<1,wchar_t *>(v119, v68 + 5, (unsigned __int64)v68[2] >> 1);
  if ( (_OWORD *)(a1 + 216) != v119 )
  {
    std::wstring::_Tidy_deallocate(a1 + 216);
    std::wstring::_Take_contents(a1 + 216, v119);
  }
  std::wstring::_Tidy_deallocate(v119);
  if ( *((_DWORD *)a2 + 2) )
  {
    v71 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * v56 + 7) >= 0xFEu )
    {
      v72 = v56 + ((2 * (*(_DWORD *)(v71 + 4LL * v56 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v72 != *(_DWORD *)(v71 + 4LL * v56 + 8) )
      {
        for ( i7 = *(_DWORD *)(v71 + 4 * v72); ; i7 = *v74 )
        {
          v74 = (unsigned int *)(v71 + 4LL * i7);
          if ( *((_BYTE *)v74 + 7) != 0xFD && (v74[1] & 0xFFFFFF) == 3 )
            break;
LABEL_151:
          if ( i7 == *(_DWORD *)(v71 + 4LL * v56 + 8) )
            goto LABEL_157;
        }
        v75 = L"str";
        for ( i8 = 3LL; i8; --i8 )
        {
          if ( *(const wchar_t *)((char *)v75 + (char *)v74 - (char *)L"str" + 12) != *v75 )
            goto LABEL_151;
          ++v75;
        }
        if ( i7 )
        {
          if ( *((_BYTE *)v74 + 7) == 0xF9 )
          {
            v77 = JsonImplementType<bool>::GetUnchecked(v71 + 4LL * i7);
          }
          else
          {
            v78 = 0;
            v77 = 0;
          }
          *(_BYTE *)(a1 + 201) = v77;
          if ( !v78 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x528,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v110[0]);
        }
      }
    }
  }
LABEL_157:
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, &v112, a1 + 312);
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_174;
  v79 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v56 + 7) < 0xFEu )
    goto LABEL_174;
  v80 = v56 + ((2 * (*(_DWORD *)(v79 + 4LL * v56 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v80 == *(_DWORD *)(v79 + 4LL * v56 + 8) )
    goto LABEL_174;
  for ( i9 = *(_DWORD *)(v79 + 4 * v80); ; i9 = *v82 )
  {
    v82 = (unsigned int *)(v79 + 4LL * i9);
    if ( *((_BYTE *)v82 + 7) != 0xFD && (v82[1] & 0xFFFFFF) == 2LL )
      break;
LABEL_167:
    if ( i9 == *(_DWORD *)(v79 + 4LL * v56 + 8) )
      goto LABEL_174;
  }
  v83 = L"bm";
  for ( i10 = 2LL; i10; --i10 )
  {
    if ( *(const wchar_t *)((char *)v83 + (char *)v82 - (char *)L"bm" + 12) != *v83 )
      goto LABEL_167;
    ++v83;
  }
  if ( i9 )
  {
    if ( *((_BYTE *)v82 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v110[0]);
    memset(v120, 0, sizeof(v120));
    std::wstring::_Construct<1,wchar_t *>(v120, v82 + 4, (unsigned __int64)v82[2] >> 1);
    if ( (_OWORD *)(a1 + 248) != v120 )
    {
      std::wstring::_Tidy_deallocate(a1 + 248);
      std::wstring::_Take_contents(a1 + 248, v120);
    }
    std::wstring::_Tidy_deallocate(v120);
  }
  else
  {
LABEL_174:
    *(_QWORD *)(a1 + 264) = 0LL;
    *(_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 248) = 0;
  }
  v110[0] = 0;
  if ( *((_DWORD *)a2 + 2) )
  {
    v85 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * v56 + 7) >= 0xFEu )
    {
      v86 = v56 + ((2 * (*(_DWORD *)(v85 + 4LL * v56 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v86 != *(_DWORD *)(v85 + 4LL * v56 + 8) )
      {
        for ( i11 = *(_DWORD *)(v85 + 4 * v86); ; i11 = *v88 )
        {
          v88 = (unsigned int *)(v85 + 4LL * i11);
          if ( *((_BYTE *)v88 + 7) != 0xFD && (v88[1] & 0xFFFFFF) == 2 )
            break;
LABEL_185:
          if ( i11 == *(_DWORD *)(v85 + 4LL * v56 + 8) )
            goto LABEL_193;
        }
        v89 = L"mo";
        for ( i12 = 2LL; i12; --i12 )
        {
          if ( *(const wchar_t *)((char *)v89 + (char *)v88 - (char *)L"mo" + 12) != *v89 )
            goto LABEL_185;
          ++v89;
        }
        if ( i11 )
        {
          if ( !ConvertToJsonUInt_unsigned_long_(v85 + 4LL * i11, v110) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x528,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v110[0]);
          v91 = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(&v112, v110[0], 0LL);
          if ( (unsigned __int8)_mm_cvtsi128_si32(v91) )
          {
            pExceptionObject[0] = 1;
            *(_DWORD *)&pExceptionObject[4] = dword_1803BDD68[_mm_srli_si128(v91, 8).m128i_u64[0]];
          }
          else
          {
            pExceptionObject[0] = 0;
            *(_DWORD *)&pExceptionObject[4] = 0;
          }
          if ( !pExceptionObject[0] )
          {
            v113[0] = 1;
            *(_QWORD *)pExceptionObject = &std::exception::`vftable';
            v112 = "MathOperator::_from_integral: invalid argument";
            *(_DWORD *)&v113[1] = 0;
            v114 = 0;
            v115 = 0;
            *(_OWORD *)&pExceptionObject[8] = 0LL;
            o___std_exception_copy_0(&v112, &pExceptionObject[8]);
            *(_QWORD *)pExceptionObject = &std::logic_error::`vftable';
            throw (std::runtime_error *)pExceptionObject;
          }
          v110[1] = *(_DWORD *)&pExceptionObject[4];
          LOBYTE(v110[0]) = 1;
          *(_QWORD *)(a1 + 204) = *(_QWORD *)v110;
        }
      }
    }
  }
LABEL_193:
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_210;
  v92 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v56 + 7) < 0xFEu )
    goto LABEL_210;
  v93 = *(_DWORD *)(v92 + 4LL * v56 + 8);
  v94 = v56 + ((2 * (*(_DWORD *)(v92 + 4LL * v56 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v94 == v93 )
    goto LABEL_210;
  for ( i13 = *(_DWORD *)(v92 + 4 * v94); ; i13 = *v96 )
  {
    v96 = (unsigned int *)(v92 + 4LL * i13);
    if ( *((_BYTE *)v96 + 7) != 0xFD && (v96[1] & 0xFFFFFF) == 1LL )
      break;
LABEL_203:
    if ( i13 == v93 )
      goto LABEL_210;
  }
  v97 = L"c";
  for ( i14 = 1LL; i14; --i14 )
  {
    if ( *(const wchar_t *)((char *)v97 + (char *)v96 - (char *)L"c" + 12) != *v97 )
      goto LABEL_203;
    ++v97;
  }
  if ( i13 )
  {
    if ( *((_BYTE *)v96 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v110[0]);
    v99 = (unsigned __int64)v96[2] >> 1;
    memset(v121, 0, sizeof(v121));
    std::wstring::_Construct<1,wchar_t *>(v121, v96 + 4, v99);
    if ( (_OWORD *)(a1 + 280) != v121 )
    {
      std::wstring::_Tidy_deallocate(a1 + 280);
      std::wstring::_Take_contents(a1 + 280, v121);
    }
    std::wstring::_Tidy_deallocate(v121);
  }
  else
  {
LABEL_210:
    *(_QWORD *)(a1 + 296) = 0LL;
    *(_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 280) = 0;
  }
  v100 = *v54;
  v110[0] = 0;
  if ( (__int64 *)v100.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_231;
  v101 = *a2;
  v102 = _mm_srli_si128(v100, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v102 + 7) < 0xFEu )
    goto LABEL_231;
  v103 = *(_DWORD *)(v101 + 4LL * v102 + 8);
  v104 = ((2 * (*(_DWORD *)(v101 + 4LL * v102 + 4) & 0xFFFFFFu) + 15) >> 2) + v102;
  if ( (_DWORD)v104 == v103 )
    goto LABEL_231;
  for ( i15 = *(_DWORD *)(v101 + 4 * v104); ; i15 = *(_DWORD *)v106 )
  {
    v106 = v101 + 4LL * i15;
    if ( *(_BYTE *)(v106 + 7) != 0xFD && (*(_DWORD *)(v106 + 4) & 0xFFFFFF) == 2 )
      break;
LABEL_223:
    if ( i15 == v103 )
      goto LABEL_231;
  }
  v107 = L"op";
  for ( i16 = 2LL; i16; --i16 )
  {
    if ( *(const wchar_t *)((char *)v107 + v106 - (_QWORD)L"op" + 12) != *v107 )
      goto LABEL_223;
    ++v107;
  }
  if ( !i15 )
LABEL_231:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x520,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v110[0]);
  if ( !ConvertToJsonUInt_unsigned_long_(v106, v110) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x528,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v110[0]);
  v109 = *(__m128i *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(&v112, v110[0], 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v109) )
  {
    pExceptionObject[0] = 1;
    *(_DWORD *)&pExceptionObject[4] = dword_1803BDD78[_mm_srli_si128(v109, 8).m128i_u64[0]];
  }
  else
  {
    pExceptionObject[0] = 0;
    *(_DWORD *)&pExceptionObject[4] = 0;
  }
  if ( !pExceptionObject[0] )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&v112,
      "ComparisonOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)&v112;
  }
  v110[1] = *(_DWORD *)&pExceptionObject[4];
  LOBYTE(v110[0]) = 1;
  *(_QWORD *)(a1 + 192) = *(_QWORD *)v110;
  Microsoft::Diagnostics::DualPropertyFilterDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::DualPropertyFilterDef *)a1);
}
