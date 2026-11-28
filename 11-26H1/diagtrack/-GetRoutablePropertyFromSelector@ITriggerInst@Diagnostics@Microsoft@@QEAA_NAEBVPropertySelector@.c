/*
 * XREFs of ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800F8A68
 * Callers:
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18004799C (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1802B3760 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180095320 (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x18009C0F0 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1800B9328 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA?AVJsonConstIterator@@V4@AEBVPropertySelector@23@@Z @ 0x1800F92C0 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA-AVJsonConstIterator@@V4@AEBVPr.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800F9A3C (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??0PropertySelector@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1802CB824 (--0PropertySelector@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1802E7604 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 *     ?erase@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1802E7B04 (-erase@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ITriggerInst::GetRoutablePropertyFromSelector(
        __int64 a1,
        const struct Microsoft::Diagnostics::PropertySelector *a2,
        __int64 a3)
{
  char v6; // bl
  __int64 v7; // rdi
  __int32 v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int32 v11; // r8d
  const wchar_t *v12; // r11
  __int64 v13; // r9
  __int64 i; // r15
  __int64 v16; // rax
  const wchar_t *v17; // r10
  size_t v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // rax
  __m128i v23; // xmm6
  __int64 v24; // rax
  __int16 v25[8]; // [rsp+28h] [rbp-59h] BYREF
  __m128i v26; // [rsp+38h] [rbp-49h] BYREF
  __m128i v27; // [rsp+48h] [rbp-39h] BYREF
  __m128i v28; // [rsp+58h] [rbp-29h] BYREF
  _QWORD Src[4]; // [rsp+68h] [rbp-19h] BYREF
  int v30; // [rsp+88h] [rbp+7h]

  Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(v25, (__int64)a2);
  v6 = 0;
  if ( v25[0] )
  {
    std::wstring::wstring(Src);
    v30 = 0;
    if ( Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(a1, v25[0], (__int64)Src) )
    {
      std::wstring::operator=(a3, (__int64)Src);
      v6 = 1;
    }
    std::wstring::_Tidy_deallocate((__int64)Src);
    return v6;
  }
  v7 = a1 + 16;
  if ( *((_QWORD *)a2 + 1) == *(_QWORD *)a2 )
    return 0;
  v8 = 0;
  if ( *(_DWORD *)(a1 + 24) )
  {
    v9 = *(_QWORD *)v7;
    if ( *(_BYTE *)(*(_QWORD *)v7 + 7LL) >= 0xFEu )
    {
      v10 = (2 * (*(_DWORD *)(v9 + 4) & 0xFFFFFFu) + 15) >> 2;
      if ( (_DWORD)v10 != *(_DWORD *)(v9 + 8) )
      {
        v11 = *(_DWORD *)(v9 + 4 * v10);
        v12 = L"data";
        while ( 1 )
        {
          v13 = v9 + 4LL * v11;
          if ( *(_BYTE *)(v13 + 7) != 0xFD && (*(_DWORD *)(v13 + 4) & 0xFFFFFF) == 4 )
            break;
LABEL_14:
          if ( v11 == *(_DWORD *)(v9 + 8) )
            goto LABEL_17;
          v11 = *(_DWORD *)v13;
        }
        for ( i = 4LL; i; --i )
        {
          if ( *(const wchar_t *)((char *)v12 + v13 - (_QWORD)L"data" + 12) != *v12 )
          {
            v12 = L"data";
            goto LABEL_14;
          }
          ++v12;
        }
        v8 = v11;
      }
    }
  }
LABEL_17:
  v27.m128i_i64[0] = a1 + 16;
  v27.m128i_i32[2] = v8;
  if ( !v8 )
    return 0;
  v16 = std::_WChar_traits<wchar_t>::length((__int64)L"baseData");
  v18 = *((_QWORD *)v17 + 2);
  if ( *((_QWORD *)v17 + 3) > 7uLL )
    v17 = *(const wchar_t **)v17;
  if ( std::_Traits_equal<std::char_traits<wchar_t>>(v17, v18, L"baseData", v16) )
  {
    Microsoft::Diagnostics::PropertySelector::PropertySelector((Microsoft::Diagnostics::PropertySelector *)Src, a2);
    std::vector<Microsoft::Diagnostics::PropertyKey>::erase(Src, &v26, Src[0]);
    v26.m128i_i64[0] = (__int64)L"baseData";
    v26.m128i_i64[1] = 8LL;
    JsonBuilder::find<>((__int64 *)(a1 + 16), (__int64)&v28, (__int64)&v27, (__int64)&v26);
    if ( v28.m128i_i32[2] )
    {
      v27 = v28;
      Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(a1, &v28, &v27, Src);
      if ( v28.m128i_i32[2] )
      {
        v23 = v28;
        v26 = v28;
        std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy(Src);
        v19 = _mm_cvtsi128_si32(_mm_srli_si128(v23, 8));
        v7 = v23.m128i_i64[0];
        goto LABEL_24;
      }
    }
    std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy(Src);
  }
  else
  {
    v28 = v27;
    Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(a1, &v27, &v28, a2);
    if ( v27.m128i_i32[2] )
    {
      v26 = v27;
      v19 = _mm_cvtsi128_si32(_mm_srli_si128(v27, 8));
      v7 = v27.m128i_i64[0];
      goto LABEL_24;
    }
  }
  v26.m128i_i64[0] = a1 + 16;
  v19 = 0;
  v26.m128i_i32[2] = 0;
LABEL_24:
  if ( !v19 )
    return 0;
  v20 = *(_QWORD *)v7 + 4LL * v19;
  v21 = *(_BYTE *)(v20 + 7);
  if ( v21 == -1 || v21 == -2 )
  {
    v24 = Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(Src);
    std::wstring::operator=(a3, v24);
  }
  else
  {
    v22 = Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair(Src, v20);
    std::wstring::operator=(a3, v22);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
  return 1;
}
