/*
 * XREFs of ?DeserializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAUScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@@Z @ 0x1800A7AA8
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A19D0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A40B0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x1800A7A38 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800FB794 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800FD810 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _o___std_exception_copy_0 @ 0x1801FF796 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        char a5)
{
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // r8
  unsigned int i; // edx
  unsigned int *v12; // r9
  _WORD *v13; // r8
  __int64 v14; // r10
  __int64 v15; // r14
  unsigned int *j; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  unsigned int *k; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rbx
  unsigned __int64 v23; // rdi
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int16 v28; // r11
  int v29; // esi
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r11
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rax
  char v37; // al
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rax
  char v40; // cl
  __int16 v41; // r11
  __m128i v42; // xmm1
  int v43; // eax
  __int64 v44; // rcx
  unsigned int *m; // rax
  __int64 v46; // rax
  unsigned __int64 Unchecked; // rax
  double v48; // xmm0_8
  unsigned __int64 v49; // rcx
  double v50; // xmm0_8
  unsigned __int64 v51; // rcx
  __int128 v52; // [rsp+20h] [rbp-50h] BYREF
  void **pExceptionObject; // [rsp+30h] [rbp-40h] BYREF
  __int128 v54; // [rsp+38h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int v56; // [rsp+B0h] [rbp+40h]
  int v57; // [rsp+B8h] [rbp+48h]
  int v58; // [rsp+C8h] [rbp+58h]

  v52 = *a4;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v7 = *(unsigned int *)(a2 + 8);
  if ( *((_DWORD *)a1 + 2) )
  {
    v8 = *a1;
    if ( *(_BYTE *)(v8 + 4 * v7 + 7) >= 0xFEu )
    {
      v9 = *(_DWORD *)(v8 + 4 * v7 + 8);
      v10 = (unsigned int)v7 + ((2 * (*(_DWORD *)(v8 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v10 != v9 )
      {
        for ( i = *(_DWORD *)(v8 + 4 * v10); ; i = *v12 )
        {
          v12 = (unsigned int *)(v8 + 4LL * i);
          if ( *((_BYTE *)v12 + 7) != 0xFD && (v12[1] & 0xFFFFFFLL) == *((_QWORD *)&v52 + 1) )
            break;
LABEL_13:
          if ( i == v9 )
            goto LABEL_16;
        }
        v14 = *((_QWORD *)&v52 + 1);
        v13 = (_WORD *)v52;
        while ( v14 )
        {
          if ( *(_WORD *)((char *)v12 + (_QWORD)v13 - v52 + 12) != *v13 )
            goto LABEL_13;
          --v14;
          ++v13;
        }
        if ( i )
        {
          if ( *(_BYTE *)(v8 + 4LL * i + 7) != 0xFF )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x355,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v52);
          v15 = *(unsigned int *)(v8 + 4LL * (i + ((2 * (*(_DWORD *)(v8 + 4LL * i + 4) & 0xFFFFFFu) + 15) >> 2)));
          for ( j = (unsigned int *)(v8 + 4 * v15); *((_BYTE *)j + 7) == 0xFD; j = (unsigned int *)(v8 + 4 * v17) )
          {
            v17 = *j;
            LODWORD(v15) = v17;
          }
          v18 = *(unsigned int *)(v8 + 4LL * *(unsigned int *)(v8 + 4LL * i + 8));
          for ( k = (unsigned int *)(v8 + 4 * v18); ; k = (unsigned int *)(v8 + 4 * v20) )
          {
            v58 = v18;
            if ( *((_BYTE *)k + 7) != 0xFD )
              break;
            v20 = *k;
            LODWORD(v18) = v20;
          }
          while ( 1 )
          {
            if ( (_DWORD)v15 == (_DWORD)v18 )
              return;
            v21 = 2LL;
            v22 = *a1 + 4LL * (unsigned int)v15;
            v23 = *(_DWORD *)(v22 + 4) & 0xFFFFFFLL;
            if ( v23 <= 2 )
              v21 = *(_DWORD *)(v22 + 4) & 0xFFFFFF;
            v24 = _o__wcsnicmp(v22 + 12, L"ty", v21);
            v28 = 0;
            v29 = v23;
            if ( v24 || (_DWORD)v23 != 2 )
            {
              if ( v23 > 1 )
                v23 = 1LL;
              v30 = _o__wcsnicmp(v22 + 12, L"h", v23);
              v34 = 0LL;
              if ( v30 || v29 != 1 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x366,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                  (const char *)0x87C52500LL,
                  v52);
              if ( *(unsigned __int8 *)(v22 + 7) == 246 )
              {
                v35 = (2 * (unsigned __int64)(*(_DWORD *)(v22 + 4) & 0xFFFFFF) + 15) >> 2;
                switch ( *(_DWORD *)(v22 + 8) )
                {
                  case 1:
                    v36 = *(unsigned __int8 *)(v22 + 4 * v35);
                    break;
                  case 2:
                    v36 = *(unsigned __int16 *)(v22 + 4 * v35);
                    break;
                  case 4:
                    v36 = *(unsigned int *)(v22 + 4 * v35);
                    break;
                  case 8:
                    v36 = *(_QWORD *)(v22 + 4 * v35);
                    break;
                  default:
                    v36 = 0LL;
                    break;
                }
                goto LABEL_40;
              }
              if ( *(unsigned __int8 *)(v22 + 7) == 247 )
              {
                Unchecked = JsonImplementType<__int64>::GetUnchecked(v22, v31, v32, v33);
                *(_QWORD *)(a3 + 8) = Unchecked;
                if ( Unchecked >= 0x8000000000000000uLL )
                  goto LABEL_72;
LABEL_41:
                v37 = v34;
              }
              else
              {
                if ( *(unsigned __int8 *)(v22 + 7) == 248 )
                {
                  v48 = JsonImplementType<double>::GetUnchecked(v22, v31, v32, v33);
                  if ( v48 >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
                    && v48 < 1.844674407370955e19 )
                  {
                    v49 = 0LL;
                    if ( v48 >= 9.223372036854776e18 )
                    {
                      v48 = v48 - 9.223372036854776e18;
                      if ( v48 < 9.223372036854776e18 )
                        v49 = 0x8000000000000000uLL;
                    }
                    v36 = v49 + (unsigned int)(int)v48;
LABEL_40:
                    *(_QWORD *)(a3 + 8) = v36;
                    goto LABEL_41;
                  }
                }
LABEL_72:
                *(_QWORD *)(a3 + 8) = v34;
                v37 = 1;
              }
              if ( v37 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x362,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                  (const char *)0x87C52502LL,
                  v52);
              goto LABEL_57;
            }
            if ( *(unsigned __int8 *)(v22 + 7) == 246 )
            {
              v38 = (2 * (unsigned __int64)(*(_DWORD *)(v22 + 4) & 0xFFFFFF) + 15) >> 2;
              switch ( *(_DWORD *)(v22 + 8) )
              {
                case 1:
                  v39 = *(unsigned __int8 *)(v22 + 4 * v38);
                  break;
                case 2:
                  v39 = *(unsigned __int16 *)(v22 + 4 * v38);
                  break;
                case 4:
                  v39 = *(unsigned int *)(v22 + 4 * v38);
                  break;
                case 8:
                  v39 = *(_QWORD *)(v22 + 4 * v38);
                  break;
                default:
                  v39 = 0LL;
                  break;
              }
            }
            else if ( *(unsigned __int8 *)(v22 + 7) == 247 )
            {
              v39 = JsonImplementType<__int64>::GetUnchecked(v22, v25, v26, v27);
              if ( v39 >= 0x8000000000000000uLL )
                goto LABEL_75;
            }
            else
            {
              if ( *(unsigned __int8 *)(v22 + 7) != 248
                || (v50 = JsonImplementType<double>::GetUnchecked(v22, v25, v26, v27),
                    v50 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart)
                || v50 >= 1.844674407370955e19 )
              {
LABEL_75:
                LOWORD(v39) = v28;
                v40 = 1;
                goto LABEL_52;
              }
              v51 = 0LL;
              if ( v50 >= 9.223372036854776e18 )
              {
                v50 = v50 - 9.223372036854776e18;
                if ( v50 < 9.223372036854776e18 )
                  v51 = 0x8000000000000000uLL;
              }
              v39 = v51 + (unsigned int)(int)v50;
            }
            if ( v39 >= 0x10000 )
              goto LABEL_75;
            v40 = v28;
LABEL_52:
            if ( v40 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x35D,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                (const char *)0x87C52502LL,
                v52);
            v42 = *(__m128i *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(
                                &v52,
                                (unsigned __int16)v39,
                                0LL);
            if ( (unsigned __int8)_mm_cvtsi128_si32(v42) )
            {
              LOBYTE(v56) = 1;
              HIWORD(v56) = word_1803BDE30[_mm_srli_si128(v42, 8).m128i_u64[0]];
              v43 = v56;
            }
            else
            {
              LOBYTE(v57) = v41;
              HIWORD(v57) = v41;
              v43 = v57;
            }
            if ( !(_BYTE)v43 )
            {
              BYTE8(v52) = 1;
              pExceptionObject = &std::exception::`vftable';
              *(_QWORD *)&v52 = "ScenarioDbObjectType::_from_integral: invalid argument";
              *(_DWORD *)((char *)&v52 + 9) = 0;
              *(_WORD *)((char *)&v52 + 13) = 0;
              HIBYTE(v52) = 0;
              v54 = 0LL;
              o___std_exception_copy_0(&v52, &v54);
              pExceptionObject = &std::logic_error::`vftable';
              throw (std::runtime_error *)&pExceptionObject;
            }
            *(_WORD *)a3 = HIWORD(v43);
LABEL_57:
            v44 = *(unsigned int *)(*a1 + 4LL * (unsigned int)v15);
            for ( m = (unsigned int *)(*a1 + 4 * v44); *((_BYTE *)m + 7) == 0xFD; m = (unsigned int *)(*a1 + 4 * v46) )
            {
              v46 = *m;
              LODWORD(v44) = v46;
            }
            LODWORD(v18) = v58;
            LODWORD(v15) = v44;
          }
        }
      }
    }
  }
LABEL_16:
  if ( !a5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v52);
}
