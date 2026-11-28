/*
 * XREFs of ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA?AVJsonConstIterator@@V4@AEBVPropertySelector@23@@Z @ 0x1800F92C0
 * Callers:
 *     ?IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x1800BE2B0 (-IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800F8A68 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800F8D54 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1800F90CC (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        _QWORD *a4)
{
  unsigned __int64 v5; // rdi
  _QWORD *v6; // r14
  __int64 v8; // rsi
  __int64 v9; // rax
  const wchar_t *v10; // r8
  const wchar_t *v11; // rcx
  int v12; // r13d
  __m128i v13; // xmm1
  unsigned __int64 v14; // r12
  __int64 i; // rcx
  _QWORD *v16; // rcx
  _WORD *v17; // r15
  __int64 v18; // r14
  unsigned int v19; // r9d
  __int64 *v20; // rcx
  __int32 v21; // ebp
  __int64 v22; // r10
  int v23; // r12d
  __int64 v24; // r8
  unsigned __int32 j; // edx
  unsigned __int32 *v26; // r8
  __int64 v27; // r11
  _WORD *v28; // r9
  unsigned int v29; // edx
  unsigned __int64 v31; // r14
  unsigned int v32; // r11d
  __int64 v33; // rbp
  __int64 v34; // rsi
  __int64 v35; // r11
  JsonBuilder *v36; // r10
  int Index; // eax
  JsonBuilder *v38; // r10
  __int64 v39; // r11
  int v40; // r9d
  __int32 v41; // eax
  JsonBuilder *v42; // r10
  unsigned __int64 k; // r11
  int v44; // eax
  unsigned int v45; // r9d
  JsonBuilder *v46; // r10
  __int64 v47; // r11
  unsigned __int64 v48; // [rsp+20h] [rbp-68h]
  __int64 v49; // [rsp+28h] [rbp-60h]
  __m128i v50; // [rsp+30h] [rbp-58h]
  __m128i v51; // [rsp+40h] [rbp-48h]
  int v53; // [rsp+A0h] [rbp+18h]

  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a4[1] - *a4) >> 3);
  v6 = a4;
  v8 = *a4 + 8 * ((__int64)(a4[1] - *a4) >> 3);
  v9 = std::_WChar_traits<wchar_t>::length((__int64)L"*");
  v11 = (const wchar_t *)(v8 - 40);
  if ( *(_QWORD *)(v8 - 16) > 7uLL )
    v11 = *(const wchar_t **)(v8 - 40);
  if ( std::_Traits_equal<std::char_traits<wchar_t>>(v11, *(_QWORD *)(v8 - 24), v10, v9) )
  {
    --v5;
    v53 = 1;
    v12 = 0;
  }
  else
  {
    v12 = 0;
    v53 = 0;
    if ( *(_QWORD *)(v8 - 8) == -2LL )
    {
      v53 = 0;
      --v5;
      v12 = 1;
    }
  }
  v13 = *a3;
  v14 = 0LL;
  for ( i = 0LL; ; i = v49 + 40 )
  {
    v49 = i;
    v48 = v14;
    if ( v14 >= v5 )
      break;
    v16 = (_QWORD *)(*v6 + i);
    v17 = v16;
    if ( v16[3] > 7uLL )
      v17 = (_WORD *)*v16;
    v18 = v16[2];
    if ( v18 )
    {
      v19 = _mm_cvtsi128_si32(_mm_srli_si128(v13, 8));
      v20 = (__int64 *)(a1 + 16);
      if ( *(_BYTE *)(*(_QWORD *)v13.m128i_i64[0] + 4LL * v19 + 7) != 0xFF )
      {
        *(_QWORD *)a2 = v20;
        goto LABEL_35;
      }
      if ( (__int64 *)v13.m128i_i64[0] != v20 )
        __int2c();
      v21 = 0;
      if ( *(_DWORD *)(a1 + 24) )
      {
        v22 = *v20;
        if ( *(_BYTE *)(*v20 + 4LL * v19 + 7) >= 0xFEu )
        {
          v23 = *(_DWORD *)(v22 + 4LL * v19 + 8);
          v24 = v19 + ((2 * (*(_DWORD *)(v22 + 4LL * v19 + 4) & 0xFFFFFFu) + 15) >> 2);
          if ( (_DWORD)v24 != v23 )
          {
            for ( j = *(_DWORD *)(v22 + 4 * v24); ; j = *v26 )
            {
              v26 = (unsigned __int32 *)(v22 + 4LL * j);
              if ( *((_BYTE *)v26 + 7) != 0xFD && (v26[1] & 0xFFFFFF) == v18 )
                break;
LABEL_24:
              if ( j == v23 )
                goto LABEL_27;
            }
            v27 = v18;
            v28 = v17;
            while ( v27 )
            {
              if ( *(_WORD *)((char *)v28 + (char *)v26 - (char *)v17 + 12) != *v28 )
                goto LABEL_24;
              --v27;
              ++v28;
            }
            v21 = j;
          }
LABEL_27:
          v14 = v48;
        }
      }
      v51.m128i_i64[0] = a1 + 16;
      v51.m128i_i32[2] = v21;
      v13 = v51;
      if ( !v21 )
        goto LABEL_32;
    }
    else
    {
      v31 = v16[4];
      if ( v31 != -1LL )
      {
        v32 = _mm_cvtsi128_si32(_mm_srli_si128(v13, 8));
        v33 = *(_QWORD *)v13.m128i_i64[0];
        v34 = v32;
        if ( *(_BYTE *)(*(_QWORD *)v13.m128i_i64[0] + 4LL * v32 + 7) != 0xFE )
          goto LABEL_34;
        if ( !*(_DWORD *)(v13.m128i_i64[0] + 8) )
          goto LABEL_34;
        JsonBuilder::NextIndex((JsonBuilder *)v13.m128i_i64[0], *(_DWORD *)(v33 + 4LL * v32 + 8));
        Index = JsonBuilder::NextIndex(
                  v36,
                  (unsigned int)v35 + ((2 * (*(_DWORD *)(v33 + 4 * v35 + 4) & 0xFFFFFFu) + 15) >> 2));
        if ( Index == v40 )
          goto LABEL_34;
        v50.m128i_i64[0] = (__int64)v38;
        v41 = JsonBuilder::NextIndex(
                v38,
                (unsigned int)v39 + ((2 * (*(_DWORD *)(v33 + 4 * v39 + 4) & 0xFFFFFFu) + 15) >> 2));
        for ( k = 0LL; ; k = v47 + 1 )
        {
          v50.m128i_i32[2] = v41;
          if ( k >= v31 )
            break;
          v44 = JsonBuilder::NextIndex(v42, *(_DWORD *)(v33 + 4 * v34 + 8));
          if ( v45 == v44 )
            goto LABEL_34;
          v41 = JsonBuilder::NextIndex(v46, v45);
        }
        v13 = v50;
      }
    }
    ++v14;
    v6 = a4;
  }
  v29 = _mm_cvtsi128_si32(_mm_srli_si128(v13, 8));
  if ( v53 == (*(_BYTE *)(*(_QWORD *)v13.m128i_i64[0] + 4LL * v29 + 7) == 0xFF)
    && v12 == (*(_BYTE *)(*(_QWORD *)v13.m128i_i64[0] + 4LL * v29 + 7) == 0xFE) )
  {
LABEL_32:
    *(__m128i *)a2 = v13;
    return a2;
  }
LABEL_34:
  *(_QWORD *)a2 = a1 + 16;
LABEL_35:
  *(_DWORD *)(a2 + 8) = 0;
  return a2;
}
