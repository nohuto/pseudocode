/*
 * XREFs of ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA?AVJsonConstIterator@@V4@AEBVPropertySelector@23@@Z @ 0x1800C157C
 * Callers:
 *     ?IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x1800A0AE0 (-IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1800C1378 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D48 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

__m128i *__fastcall Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v4; // rsi
  __int64 v5; // r14
  unsigned __int64 v6; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __m128i *v11; // r11
  const WCHAR *v12; // rcx
  __int64 v13; // r8
  int v14; // r15d
  __m128i v15; // xmm1
  unsigned __int64 v16; // rax
  __int64 v17; // r13
  __int64 v18; // rcx
  _WORD *v19; // r10
  __int64 v20; // r12
  __int64 *v21; // rdx
  unsigned int v22; // r9d
  __int32 v23; // esi
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int32 v26; // r8d
  int v27; // eax
  __int64 j; // r11
  unsigned int v29; // edx
  __int64 v31; // rcx
  unsigned __int64 i; // r14
  unsigned int v33; // r11d
  int v34; // [rsp+28h] [rbp-59h]
  _WORD *v35; // [rsp+30h] [rbp-51h]
  __m128i v36; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int64 v37; // [rsp+48h] [rbp-39h]
  JsonBuilder *v38[2]; // [rsp+58h] [rbp-29h] BYREF
  __m128i v39; // [rsp+68h] [rbp-19h]
  char v40[8]; // [rsp+78h] [rbp-9h] BYREF
  int v41; // [rsp+80h] [rbp-1h]
  char v42[8]; // [rsp+88h] [rbp+7h] BYREF
  int v43; // [rsp+90h] [rbp+Fh]
  char v44[8]; // [rsp+98h] [rbp+17h] BYREF
  int v45; // [rsp+A0h] [rbp+1Fh]

  v4 = a4;
  v5 = a1;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a4[1] - *a4) >> 3);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(*a4
                                                                                         + 8
                                                                                         * ((__int64)(a4[1] - *a4) >> 3) - 40) )
    v9 = *(_QWORD *)(v10 - 40);
  if ( v8 == 1 )
  {
    v12 = L"*";
    v13 = v9 - (_QWORD)L"*";
    while ( v8 )
    {
      if ( *(const WCHAR *)((char *)v12 + v13) != *v12 )
        goto LABEL_8;
      --v8;
      ++v12;
    }
    --v6;
    v34 = 1;
    v14 = 0;
  }
  else
  {
LABEL_8:
    v34 = 0;
    v14 = 0;
    if ( *(_QWORD *)(v10 - 8) == -2LL )
    {
      --v6;
      v34 = 0;
      v14 = 1;
    }
  }
  v15 = *v11;
  v16 = 0LL;
  v36 = *v11;
  v17 = 0LL;
LABEL_11:
  v37 = v16;
  if ( v16 >= v6 )
  {
    v29 = _mm_cvtsi128_si32(_mm_srli_si128(v15, 8));
    if ( v34 == (*(_BYTE *)(*(_QWORD *)v15.m128i_i64[0] + 4LL * v29 + 7) == 0xFF)
      && v14 == (*(_BYTE *)(*(_QWORD *)v15.m128i_i64[0] + 4LL * v29 + 7) == 0xFE) )
    {
LABEL_33:
      *a2 = v15;
      return a2;
    }
    goto LABEL_36;
  }
  v35 = (_WORD *)(v17 + *v4);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v35) )
  {
    v19 = *(_WORD **)v18;
    v35 = *(_WORD **)v18;
  }
  v20 = *(_QWORD *)(v18 + 16);
  if ( !v20 )
  {
    if ( *(_QWORD *)(v18 + 32) == -1LL )
      goto LABEL_48;
    if ( *(_BYTE *)(*(_QWORD *)v15.m128i_i64[0] + 4LL * (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v15, 8)) + 7) == 0xFE )
    {
      JsonBuilder::cbegin((__int64 *)v15.m128i_i64[0], (__int64)v42, (__int64)&v36);
      JsonBuilder::cend(v31, v40, &v36);
      if ( v43 != v41 )
      {
        JsonBuilder::cbegin((__int64 *)v15.m128i_i64[0], (__int64)v38, (__int64)&v36);
        for ( i = 0LL; ; ++i )
        {
          if ( i >= *(_QWORD *)(*a4 + v17 + 32) )
          {
            v15 = *(__m128i *)v38;
            v36 = *(__m128i *)v38;
            goto LABEL_47;
          }
          JsonBuilder::cend(v15.m128i_i64[0], v44, &v36);
          if ( v33 == v45 )
            break;
          LODWORD(v38[1]) = JsonBuilder::NextIndex(v38[0], v33);
        }
        v5 = a1;
      }
    }
LABEL_36:
    a2->m128i_i64[0] = v5 + 16;
    goto LABEL_37;
  }
  v21 = (__int64 *)(v5 + 16);
  v22 = _mm_cvtsi128_si32(_mm_srli_si128(v15, 8));
  if ( *(_BYTE *)(*(_QWORD *)v15.m128i_i64[0] + 4LL * v22 + 7) == 0xFF )
  {
    if ( (__int64 *)v15.m128i_i64[0] != v21 )
      __int2c();
    v23 = 0;
    if ( !*(_DWORD *)(v5 + 24) )
      goto LABEL_46;
    v24 = *v21;
    if ( *(_BYTE *)(*v21 + 4LL * v22 + 7) < 0xFEu )
      goto LABEL_46;
    v25 = v22 + ((2 * (*(_DWORD *)(v24 + 4LL * v22 + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v25 == *(_DWORD *)(v24 + 4LL * v22 + 8) )
      goto LABEL_46;
    v26 = *(_DWORD *)(v24 + 4 * v25);
    v27 = *(_DWORD *)(v24 + 4LL * v22 + 8);
    while ( 1 )
    {
      if ( *(_BYTE *)(v24 + 4LL * v26 + 7) != 0xFD )
      {
        if ( (*(_DWORD *)(v24 + 4LL * v26 + 4) & 0xFFFFFF) == v20 )
        {
          for ( j = v20; j; --j )
          {
            if ( *(_WORD *)((char *)v19 + v24 + 4 * (v26 + 3LL) - (_QWORD)v35) != *v19 )
              goto LABEL_27;
            ++v19;
          }
          v23 = v26;
LABEL_46:
          v39.m128i_i64[0] = v5 + 16;
          v39.m128i_i32[2] = v23;
          v15 = v39;
          v36 = v39;
          if ( !v23 )
            goto LABEL_33;
LABEL_47:
          v4 = a4;
LABEL_48:
          v5 = a1;
          v16 = v37 + 1;
          v17 += 40LL;
          goto LABEL_11;
        }
LABEL_27:
        v27 = *(_DWORD *)(v24 + 4LL * v22 + 8);
      }
      if ( v26 == v27 )
        goto LABEL_46;
      v26 = *(_DWORD *)(v24 + 4LL * v26);
      v19 = v35;
    }
  }
  a2->m128i_i64[0] = (__int64)v21;
LABEL_37:
  a2->m128i_i32[2] = 0;
  return a2;
}
