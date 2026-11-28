/*
 * XREFs of ?DeserializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAUScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@@Z @ 0x18005DC08
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005B280 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C39D0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 * Callees:
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18005E270 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x18008A524 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180118D1C (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _o___std_exception_copy_0 @ 0x18019B1A6 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        char a5)
{
  __int64 result; // rax
  __int64 v8; // r9
  __int64 v9; // rcx
  int v10; // ebx
  unsigned int i; // edx
  _WORD *v12; // r8
  __int64 v13; // r10
  __int64 v14; // r9
  unsigned int *v15; // r8
  __int64 v16; // rdx
  unsigned int *v17; // r8
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rbx
  unsigned __int64 v22; // rdi
  int v23; // eax
  __int16 v24; // r11
  __int64 v25; // r8
  int v26; // eax
  __int64 v27; // r11
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  char v30; // cl
  __int16 v31; // r11
  __m128i v32; // xmm1
  int v33; // eax
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  char v36; // al
  unsigned __int64 Unchecked; // rax
  double v38; // xmm0_8
  unsigned __int64 v39; // rcx
  double v40; // xmm0_8
  unsigned __int64 v41; // rcx
  __int128 v42; // [rsp+28h] [rbp-51h] BYREF
  _BYTE v43[16]; // [rsp+38h] [rbp-41h] BYREF
  void **pExceptionObject; // [rsp+48h] [rbp-31h] BYREF
  __int128 v45; // [rsp+50h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h] BYREF
  int v47; // [rsp+D8h] [rbp+5Fh]
  int v48; // [rsp+E0h] [rbp+67h]

  result = (__int64)&retaddr;
  v42 = *a4;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v8 = *(unsigned int *)(a2 + 8);
  if ( *((_DWORD *)a1 + 2) )
  {
    v9 = *a1;
    if ( *(_BYTE *)(v9 + 4 * v8 + 7) >= 0xFEu )
    {
      v10 = *(_DWORD *)(v9 + 4 * v8 + 8);
      result = (unsigned int)v8 + ((2 * (*(_DWORD *)(v9 + 4 * v8 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)result != v10 )
      {
        for ( i = *(_DWORD *)(v9 + 4 * result); ; i = *(_DWORD *)(v9 + 4LL * i) )
        {
          if ( *(_BYTE *)(v9 + 4LL * i + 7) != 0xFD )
          {
            result = *(_DWORD *)(v9 + 4LL * i + 4) & 0xFFFFFFLL;
            if ( result == *((_QWORD *)&v42 + 1) )
              break;
          }
LABEL_12:
          if ( i == v10 )
            goto LABEL_30;
        }
        v13 = *((_QWORD *)&v42 + 1);
        v12 = (_WORD *)v42;
        while ( v13 )
        {
          result = *(unsigned __int16 *)((char *)v12 + v9 + 12 + 4LL * i - v42);
          if ( (_WORD)result != *v12 )
            goto LABEL_12;
          --v13;
          ++v12;
        }
        if ( i )
        {
          v14 = i;
          if ( *(_BYTE *)(v9 + 4LL * i + 7) != 0xFF )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x349,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v42);
          v15 = (unsigned int *)(v9 + 4LL * (i + ((2 * (*(_DWORD *)(v9 + 4LL * i + 4) & 0xFFFFFFu) + 15) >> 2)));
          do
          {
            v16 = *v15;
            v15 = (unsigned int *)(v9 + 4 * v16);
          }
          while ( *((_BYTE *)v15 + 7) == 0xFD );
          result = *(unsigned int *)(v9 + 4 * v14 + 8);
          v17 = (unsigned int *)(v9 + 4 * result);
          do
          {
            v18 = *v17;
            v17 = (unsigned int *)(v9 + 4 * v18);
          }
          while ( *((_BYTE *)v17 + 7) == 0xFD );
          while ( 1 )
          {
            if ( (_DWORD)v16 == (_DWORD)v18 )
              return result;
            v19 = *a1;
            v20 = 2LL;
            *(_QWORD *)&v42 = (unsigned int)v16;
            v21 = v19 + 4 * v16;
            v22 = *(_DWORD *)(v21 + 4) & 0xFFFFFFLL;
            if ( v22 <= 2 )
              v20 = *(_DWORD *)(v21 + 4) & 0xFFFFFF;
            v23 = _o__wcsnicmp(v21 + 12, L"ty", v20);
            v24 = 0;
            if ( v23 || (_DWORD)v22 != _mm_srli_si128(*(__m128i *)&off_180380AB0, 8).m128i_u32[0] )
            {
              v25 = 1LL;
              if ( v22 <= 1 )
                v25 = v22;
              v26 = _o__wcsnicmp(v21 + 12, L"h", v25);
              v27 = 0LL;
              if ( v26 || (_DWORD)v22 != _mm_srli_si128(*(__m128i *)&off_180380AC0, 8).m128i_u32[0] )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x35A,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                  (const char *)0x87C52500LL,
                  v42);
              if ( *(unsigned __int8 *)(v21 + 7) == 246 )
              {
                v34 = (2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2;
                switch ( *(_DWORD *)(v21 + 8) )
                {
                  case 1:
                    v35 = *(unsigned __int8 *)(v21 + 4 * v34);
                    break;
                  case 2:
                    v35 = *(unsigned __int16 *)(v21 + 4 * v34);
                    break;
                  case 4:
                    v35 = *(unsigned int *)(v21 + 4 * v34);
                    break;
                  case 8:
                    v35 = *(_QWORD *)(v21 + 4 * v34);
                    break;
                  default:
                    v35 = 0LL;
                    break;
                }
                goto LABEL_55;
              }
              if ( *(unsigned __int8 *)(v21 + 7) == 247 )
              {
                Unchecked = JsonImplementType<__int64>::GetUnchecked(v21);
                *(_QWORD *)(a3 + 8) = Unchecked;
                if ( Unchecked >= 0x8000000000000000uLL )
                  goto LABEL_69;
LABEL_56:
                v36 = v27;
              }
              else
              {
                if ( *(unsigned __int8 *)(v21 + 7) == 248 )
                {
                  v40 = JsonImplementType<double>::GetUnchecked(v21);
                  if ( v40 >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
                    && v40 < 1.844674407370955e19 )
                  {
                    v41 = 0LL;
                    if ( v40 >= 9.223372036854776e18 )
                    {
                      v40 = v40 - 9.223372036854776e18;
                      if ( v40 < 9.223372036854776e18 )
                        v41 = 0x8000000000000000uLL;
                    }
                    v35 = v41 + (unsigned int)(int)v40;
LABEL_55:
                    *(_QWORD *)(a3 + 8) = v35;
                    goto LABEL_56;
                  }
                }
LABEL_69:
                *(_QWORD *)(a3 + 8) = v27;
                v36 = 1;
              }
              if ( v36 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x356,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                  (const char *)0x87C52502LL,
                  v42);
              goto LABEL_45;
            }
            if ( *(unsigned __int8 *)(v21 + 7) == 246 )
            {
              v28 = (2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2;
              switch ( *(_DWORD *)(v21 + 8) )
              {
                case 1:
                  v29 = *(unsigned __int8 *)(v21 + 4 * v28);
                  break;
                case 2:
                  v29 = *(unsigned __int16 *)(v21 + 4 * v28);
                  break;
                case 4:
                  v29 = *(unsigned int *)(v21 + 4 * v28);
                  break;
                case 8:
                  v29 = *(_QWORD *)(v21 + 4 * v28);
                  break;
                default:
                  v29 = 0LL;
                  break;
              }
            }
            else if ( *(unsigned __int8 *)(v21 + 7) == 247 )
            {
              v29 = JsonImplementType<__int64>::GetUnchecked(v21);
              if ( v29 >= 0x8000000000000000uLL )
                goto LABEL_72;
            }
            else
            {
              if ( *(unsigned __int8 *)(v21 + 7) != 248
                || (v38 = JsonImplementType<double>::GetUnchecked(v21),
                    v38 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart)
                || v38 >= 1.844674407370955e19 )
              {
LABEL_72:
                LOWORD(v29) = v24;
                v30 = 1;
                goto LABEL_40;
              }
              v39 = 0LL;
              if ( v38 >= 9.223372036854776e18 )
              {
                v38 = v38 - 9.223372036854776e18;
                if ( v38 < 9.223372036854776e18 )
                  v39 = 0x8000000000000000uLL;
              }
              v29 = v39 + (unsigned int)(int)v38;
            }
            if ( v29 >= 0x10000 )
              goto LABEL_72;
            v30 = v24;
LABEL_40:
            if ( v30 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x351,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                (const char *)0x87C52502LL,
                v42);
            v32 = *(__m128i *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(
                                v43,
                                (unsigned __int16)v29,
                                0LL);
            if ( (unsigned __int8)_mm_cvtsi128_si32(v32) )
            {
              LOBYTE(v47) = 1;
              HIWORD(v47) = word_1803AADA0[_mm_srli_si128(v32, 8).m128i_u64[0]];
              v33 = v47;
            }
            else
            {
              LOBYTE(v48) = v31;
              HIWORD(v48) = v31;
              v33 = v48;
            }
            if ( !(_BYTE)v33 )
            {
              BYTE8(v42) = 1;
              pExceptionObject = &std::exception::`vftable';
              *(_QWORD *)&v42 = "ScenarioDbObjectType::_from_integral: invalid argument";
              *(_DWORD *)((char *)&v42 + 9) = 0;
              *(_WORD *)((char *)&v42 + 13) = 0;
              HIBYTE(v42) = 0;
              v45 = 0LL;
              o___std_exception_copy_0(&v42, &v45);
              pExceptionObject = &std::logic_error::`vftable';
              throw (std::runtime_error *)&pExceptionObject;
            }
            *(_WORD *)a3 = HIWORD(v33);
LABEL_45:
            result = *a1 + 4 * v42;
            do
            {
              v16 = *(unsigned int *)result;
              result = *a1 + 4 * v16;
            }
            while ( *(_BYTE *)(result + 7) == 0xFD );
          }
        }
      }
    }
  }
LABEL_30:
  if ( !a5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x343,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v42);
  return result;
}
