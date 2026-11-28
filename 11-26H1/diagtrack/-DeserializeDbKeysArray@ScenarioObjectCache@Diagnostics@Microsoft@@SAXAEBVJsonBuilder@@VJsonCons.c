/*
 * XREFs of ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x1800A71F4
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A40B0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A8060 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 * Callees:
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x1800A7A38 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800FB794 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800FD810 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _o___std_exception_copy_0 @ 0x1801FF796 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     ??$_Reallocate@$00@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x1802C668C (--$_Reallocate@$00@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioD.c)
 *     ??$emplace_back@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1802C6758 (--$emplace_back@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@UScenarioDbLookupPair@Dia.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        __int128 *a4,
        char a5)
{
  unsigned __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  int v10; // r11d
  __int64 v11; // r9
  unsigned int i; // ebx
  __int64 v13; // r8
  unsigned __int16 *v14; // rdx
  __int64 v15; // r9
  __int64 v16; // r11
  __int64 v17; // r10
  unsigned int *j; // rax
  __int64 v19; // rax
  __int64 v20; // r8
  unsigned int *k; // rax
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // rdx
  unsigned int *m; // rax
  __int64 v26; // rax
  unsigned __int64 v27; // rcx
  __int64 v28; // r12
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // edx
  __int64 v36; // r13
  unsigned int *n; // rax
  __int64 v38; // rax
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  unsigned int *ii; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  unsigned int *jj; // rax
  __int64 v47; // r8
  __int64 v48; // rbx
  unsigned __int64 v49; // rdi
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  int v53; // esi
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rcx
  __int64 v57; // rax
  unsigned __int64 v58; // rcx
  unsigned __int64 Unchecked; // rax
  char v60; // cl
  char v61; // r9
  __m128i v62; // xmm1
  int v63; // eax
  char v64; // r9
  unsigned __int64 v65; // rcx
  unsigned __int64 v66; // rax
  char v67; // al
  double v68; // xmm0_8
  unsigned __int64 v69; // rcx
  double v70; // xmm0_8
  unsigned __int64 v71; // rcx
  int v72; // [rsp+28h] [rbp-51h]
  __int64 v73; // [rsp+28h] [rbp-51h]
  __int128 v74; // [rsp+38h] [rbp-41h] BYREF
  void **pExceptionObject; // [rsp+48h] [rbp-31h] BYREF
  __int128 v76; // [rsp+50h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h] BYREF
  unsigned __int64 v78; // [rsp+D8h] [rbp+5Fh] BYREF
  unsigned __int16 v79; // [rsp+E0h] [rbp+67h]
  __int16 v80; // [rsp+E2h] [rbp+69h]
  _QWORD *v81; // [rsp+E8h] [rbp+6Fh]
  __int64 v82; // [rsp+F0h] [rbp+77h]

  result = (unsigned __int64)&retaddr;
  v81 = a3;
  v74 = *a4;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v8 = *(unsigned int *)(a2 + 8);
  if ( !*((_DWORD *)a1 + 2) )
    goto LABEL_16;
  v9 = *a1;
  if ( *(_BYTE *)(v9 + 4 * v8 + 7) < 0xFEu )
    goto LABEL_16;
  v10 = *(_DWORD *)(v9 + 4 * v8 + 8);
  result = *(_DWORD *)(v9 + 4 * v8 + 4) & 0xFFFFFF;
  v11 = (unsigned int)v8 + ((unsigned int)(2 * result + 15) >> 2);
  if ( (_DWORD)v11 == v10 )
    goto LABEL_16;
  for ( i = *(_DWORD *)(v9 + 4 * v11); ; i = *(_DWORD *)v13 )
  {
    result = i;
    v13 = v9 + 4LL * i;
    if ( *(_BYTE *)(v13 + 7) != 0xFD )
    {
      result = *(_DWORD *)(v13 + 4) & 0xFFFFFFLL;
      if ( result == *((_QWORD *)&v74 + 1) )
        break;
    }
LABEL_13:
    if ( i == v10 )
      goto LABEL_16;
  }
  v15 = *((_QWORD *)&v74 + 1);
  v14 = (unsigned __int16 *)v74;
  while ( v15 )
  {
    result = *v14;
    if ( *(unsigned __int16 *)((char *)v14 + v13 - v74 + 12) != (_WORD)result )
      goto LABEL_13;
    --v15;
    ++v14;
  }
  if ( !i )
  {
LABEL_16:
    if ( !a5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x377,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v72);
    return result;
  }
  v16 = i;
  v73 = i;
  if ( *(_BYTE *)(v9 + 4LL * i + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x37D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      i);
  v17 = *(unsigned int *)(v9 + 4LL * *(unsigned int *)(v9 + 4LL * i + 8));
  for ( j = (unsigned int *)(v9 + 4 * v17); *((_BYTE *)j + 7) == 0xFD; j = (unsigned int *)(v9 + 4 * v19) )
  {
    v19 = *j;
    LODWORD(v17) = v19;
  }
  v20 = *(unsigned int *)(v9 + 4LL * (i + ((2 * (*(_DWORD *)(v9 + 4LL * i + 4) & 0xFFFFFFu) + 15) >> 2)));
  for ( k = (unsigned int *)(v9 + 4 * v20); *((_BYTE *)k + 7) == 0xFD; k = (unsigned int *)(v9 + 4 * v22) )
  {
    v22 = *k;
    LODWORD(v20) = v22;
  }
  v23 = 0LL;
  LODWORD(v24) = v20;
  while ( (_DWORD)v20 != (_DWORD)v17 )
  {
    ++v23;
    v24 = *(unsigned int *)(v9 + 4LL * (unsigned int)v24);
    for ( m = (unsigned int *)(v9 + 4 * v24); *((_BYTE *)m + 7) == 0xFD; m = (unsigned int *)(v9 + 4 * v26) )
    {
      v26 = *m;
      LODWORD(v24) = v26;
    }
    LODWORD(v20) = v24;
  }
  v27 = v23 + ((__int64)(a3[1] - *a3) >> 4);
  result = (__int64)(a3[2] - *a3) >> 4;
  v78 = v27;
  if ( v27 > result )
  {
    if ( v27 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<wil::FailureInfo>::_Xlength(v27);
    result = std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Reallocate<1>(a3, &v78);
    v16 = i;
  }
  LODWORD(v28) = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    v29 = *a1;
    if ( *(_BYTE *)(*a1 + 4 * v16 + 7) >= 0xFEu )
    {
      v28 = *(unsigned int *)(v29 + 4LL * (i + ((2 * (*(_DWORD *)(v29 + 4 * v16 + 4) & 0xFFFFFFu) + 15) >> 2)));
      for ( result = v29 + 4 * v28; *(_BYTE *)(result + 7) == 0xFD; result = v29 + 4 * v30 )
      {
        v30 = *(unsigned int *)result;
        LODWORD(v28) = v30;
      }
    }
  }
LABEL_39:
  LODWORD(v31) = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    v32 = *a1;
    if ( *(_BYTE *)(*a1 + 4 * v16 + 7) >= 0xFEu )
    {
      v31 = *(unsigned int *)(v32 + 4LL * *(unsigned int *)(v32 + 4 * v16 + 8));
      for ( result = v32 + 4 * v31; *(_BYTE *)(result + 7) == 0xFD; result = v32 + 4 * v33 )
      {
        v33 = *(unsigned int *)result;
        LODWORD(v31) = v33;
      }
    }
  }
  if ( (_DWORD)v28 != (_DWORD)v31 )
  {
    v34 = *a1;
    if ( *(_BYTE *)(*a1 + 4LL * (unsigned int)v28 + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x384,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v73);
    v35 = *((_DWORD *)a1 + 2);
    LOWORD(v74) = 0;
    *((_QWORD *)&v74 + 1) = 0LL;
    if ( v35 && *(_BYTE *)(v34 + 4LL * (unsigned int)v28 + 7) >= 0xFEu )
    {
      v36 = *(unsigned int *)(v34
                            + 4LL
                            * ((unsigned int)v28
                             + ((2 * (*(_DWORD *)(v34 + 4LL * (unsigned int)v28 + 4) & 0xFFFFFFu) + 15) >> 2)));
      for ( n = (unsigned int *)(v34 + 4 * v36); *((_BYTE *)n + 7) == 0xFD; n = (unsigned int *)(v34 + 4 * v38) )
      {
        v38 = *n;
        LODWORD(v36) = v38;
      }
      v82 = 0LL;
LABEL_53:
      v40 = *a1;
      if ( *(_BYTE *)(*a1 + 4LL * (unsigned int)v28 + 7) >= 0xFEu )
      {
        v41 = *(unsigned int *)(v40 + 4LL * *(unsigned int *)(v40 + 4LL * (unsigned int)v28 + 8));
        for ( ii = (unsigned int *)(v40 + 4 * v41); ; ii = (unsigned int *)(v40 + 4 * v43) )
        {
          v82 = v41;
          if ( *((_BYTE *)ii + 7) != 0xFD )
            break;
          v43 = *ii;
          v41 = (unsigned int)v43;
        }
      }
      goto LABEL_61;
    }
    v39 = 0;
    LODWORD(v36) = 0;
    v82 = 0LL;
    if ( v35 )
      goto LABEL_53;
    while ( 1 )
    {
      if ( (_DWORD)v36 == v39 )
      {
        std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::emplace_back<Microsoft::Diagnostics::ScenarioDbLookupPair>(
          v81,
          &v74);
        v56 = *(unsigned int *)(*a1 + 4LL * (unsigned int)v28);
        for ( result = *a1 + 4 * v56; *(_BYTE *)(result + 7) == 0xFD; result = *a1 + 4 * v57 )
        {
          v57 = *(unsigned int *)result;
          LODWORD(v56) = v57;
        }
        v16 = v73;
        LODWORD(v28) = v56;
        goto LABEL_39;
      }
      v47 = 2LL;
      v48 = *a1 + 4LL * (unsigned int)v36;
      v49 = *(_DWORD *)(v48 + 4) & 0xFFFFFF;
      if ( v49 <= 2 )
        v47 = (unsigned int)v49;
      v53 = *(_DWORD *)(v48 + 4) & 0xFFFFFF;
      if ( !(unsigned int)_o__wcsnicmp(v48 + 12, L"ty", v47) && (_DWORD)v49 == 2 )
      {
        if ( *(unsigned __int8 *)(v48 + 7) == 246 )
        {
          v58 = (2 * (unsigned __int64)(*(_DWORD *)(v48 + 4) & 0xFFFFFF) + 15) >> 2;
          switch ( *(_DWORD *)(v48 + 8) )
          {
            case 1:
              Unchecked = *(unsigned __int8 *)(v48 + 4 * v58);
              break;
            case 2:
              Unchecked = *(unsigned __int16 *)(v48 + 4 * v58);
              break;
            case 4:
              Unchecked = *(unsigned int *)(v48 + 4 * v58);
              break;
            case 8:
              Unchecked = *(_QWORD *)(v48 + 4 * v58);
              break;
            default:
              Unchecked = 0LL;
              break;
          }
          goto LABEL_81;
        }
        if ( *(unsigned __int8 *)(v48 + 7) == 247 )
        {
          Unchecked = JsonImplementType<__int64>::GetUnchecked(v48, v50, v51, v52);
          if ( Unchecked < 0x8000000000000000uLL )
            goto LABEL_81;
          goto LABEL_82;
        }
        if ( *(unsigned __int8 *)(v48 + 7) != 248 )
          goto LABEL_82;
        v70 = JsonImplementType<double>::GetUnchecked(v48, v50, v51, v52);
        if ( v70 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
          || v70 >= 1.844674407370955e19 )
        {
          goto LABEL_82;
        }
        v71 = 0LL;
        if ( v70 >= 9.223372036854776e18 )
        {
          v70 = v70 - 9.223372036854776e18;
          if ( v70 < 9.223372036854776e18 )
            v71 = 0x8000000000000000uLL;
        }
        Unchecked = v71 + (unsigned int)(int)v70;
LABEL_81:
        if ( Unchecked < 0x10000 )
        {
          v60 = 0;
        }
        else
        {
LABEL_82:
          LOWORD(Unchecked) = 0;
          v60 = 1;
        }
        if ( v60 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x38D,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v73);
        v62 = *(__m128i *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(
                            &pExceptionObject,
                            (unsigned __int16)Unchecked,
                            0LL);
        if ( (unsigned __int8)_mm_cvtsi128_si32(v62) )
        {
          LOBYTE(v78) = v61;
          WORD1(v78) = word_1803BDE30[_mm_srli_si128(v62, 8).m128i_u64[0]];
          v63 = v78;
        }
        else
        {
          LOBYTE(v79) = 0;
          v80 = 0;
          v63 = v79;
        }
        if ( !(_BYTE)v63 )
        {
          BYTE8(v74) = v61;
          pExceptionObject = &std::exception::`vftable';
          *(_QWORD *)&v74 = "ScenarioDbObjectType::_from_integral: invalid argument";
          *(_DWORD *)((char *)&v74 + 9) = 0;
          *(_WORD *)((char *)&v74 + 13) = 0;
          HIBYTE(v74) = 0;
          v76 = 0LL;
          o___std_exception_copy_0(&v74, &v76);
          pExceptionObject = &std::logic_error::`vftable';
          throw (std::runtime_error *)&pExceptionObject;
        }
        LOWORD(v74) = HIWORD(v63);
        goto LABEL_88;
      }
      if ( v49 > 1 )
        v49 = 1LL;
      if ( (unsigned int)_o__wcsnicmp(v48 + 12, L"h", v49) || (v64 = 1, v53 != 1) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x396,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52500LL,
          v73);
      if ( *(unsigned __int8 *)(v48 + 7) == 246 )
        break;
      if ( *(unsigned __int8 *)(v48 + 7) == 247 )
      {
        *((_QWORD *)&v74 + 1) = JsonImplementType<__int64>::GetUnchecked(v48, v54, v55, 1LL);
        if ( *((_QWORD *)&v74 + 1) < 0x8000000000000000uLL )
          goto LABEL_97;
      }
      else if ( *(unsigned __int8 *)(v48 + 7) == 248 )
      {
        v68 = JsonImplementType<double>::GetUnchecked(v48, v54, v55, 1LL);
        if ( v68 >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
          && v68 < 1.844674407370955e19 )
        {
          v69 = 0LL;
          if ( v68 >= 9.223372036854776e18 )
          {
            v68 = v68 - 9.223372036854776e18;
            if ( v68 < 9.223372036854776e18 )
              v69 = 0x8000000000000000uLL;
          }
          v66 = v69 + (unsigned int)(int)v68;
          goto LABEL_96;
        }
      }
      *((_QWORD *)&v74 + 1) = 0LL;
      v67 = v64;
LABEL_98:
      if ( v67 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x392,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v73);
LABEL_88:
      v45 = *(unsigned int *)(*a1 + 4LL * (unsigned int)v36);
      for ( jj = (unsigned int *)(*a1 + 4 * v45); *((_BYTE *)jj + 7) == 0xFD; jj = (unsigned int *)(*a1 + 4 * v44) )
      {
        v44 = *jj;
        LODWORD(v45) = v44;
      }
      LODWORD(v36) = v45;
LABEL_61:
      v39 = v82;
    }
    v65 = (2 * (unsigned __int64)(*(_DWORD *)(v48 + 4) & 0xFFFFFF) + 15) >> 2;
    switch ( *(_DWORD *)(v48 + 8) )
    {
      case 1:
        v66 = *(unsigned __int8 *)(v48 + 4 * v65);
        break;
      case 2:
        v66 = *(unsigned __int16 *)(v48 + 4 * v65);
        break;
      case 4:
        v66 = *(unsigned int *)(v48 + 4 * v65);
        break;
      case 8:
        v66 = *(_QWORD *)(v48 + 4 * v65);
        break;
      default:
        v66 = 0LL;
        break;
    }
LABEL_96:
    *((_QWORD *)&v74 + 1) = v66;
LABEL_97:
    v67 = 0;
    goto LABEL_98;
  }
  return result;
}
