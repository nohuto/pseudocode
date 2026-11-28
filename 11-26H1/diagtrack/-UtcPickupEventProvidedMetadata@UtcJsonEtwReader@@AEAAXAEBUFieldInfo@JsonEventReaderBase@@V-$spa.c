/*
 * XREFs of ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18005A798
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1800BCEB0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ??0AppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059944 (--0AppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x18005A490 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18005ADD0 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY08$$CB_W@Z @ 0x18015AD04 (--$-8_WU-$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?reset@?$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@@std@@QEAAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x18015F5BC (-reset@-$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U-$default_delete@UEventProvidedMet.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

void __fastcall UtcJsonEtwReader::UtcPickupEventProvidedMetadata(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 *v3; // rdi
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // r10
  unsigned int v13; // r11d
  void *v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // r10
  __int64 v17; // r11
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int128 v20; // xmm2
  __m128i v21; // xmm1
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __m128i v28; // xmm1
  __m128i v29; // xmm1
  __m128i v30; // xmm1
  __m128i v31; // xmm1
  __m128i v32; // xmm1
  __m128i v33; // xmm1
  __int128 v34; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v35[32]; // [rsp+30h] [rbp-30h] BYREF

  v3 = (__int64 *)(a1 + 440);
  if ( !*(_QWORD *)(a1 + 440) )
  {
    *(_QWORD *)&v34 = operator new(0x98uLL);
    v7 = v34;
    memset_0((void *)v34, 0, 0x98uLL);
    Microsoft::Diagnostics::AppIdKey::AppIdKey((Microsoft::Diagnostics::AppIdKey *)v34);
    *(_QWORD *)(v34 + 104) = 0LL;
    *(_QWORD *)(v7 + 112) = 0LL;
    std::wstring::wstring((void *)(v7 + 120));
    std::unique_ptr<UtcJsonEtwReader::EventProvidedMetadata>::reset(v3, v7);
  }
  v8 = *(_QWORD *)(a2 + 24);
  if ( v8 < 0xC )
    __int2c();
  v9 = v8 - 12;
  v10 = -1LL;
  if ( v9 != -1 )
    v10 = v9;
  v11 = *(_QWORD *)(a2 + 16) + 24LL;
  *(_QWORD *)&v34 = v11;
  *((_QWORD *)&v34 + 1) = v10;
  switch ( v10 )
  {
    case 13LL:
      if ( (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"ImageFileName", 13LL) )
      {
        if ( !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v12, L"ImageChecksum", v13) )
        {
          std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*v3 + 104));
          if ( *(_WORD *)(a2 + 44) == 8 )
            *(_DWORD *)(*v3 + 96) = *(_DWORD *)a3[1];
          return;
        }
LABEL_23:
        if ( !*(_QWORD *)(a1 + 456) )
          return;
        if ( v10 == 17 && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"ViewingProducerId", 17LL) )
        {
          v28 = *(__m128i *)a3;
          *((_QWORD *)&v34 + 1) = *a3;
          *(_QWORD *)&v34 = _mm_srli_si128(v28, 8).m128i_u64[0];
          v22 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v35, &v34);
          v23 = *(_QWORD *)(a1 + 456);
        }
        else if ( v10 == 15 && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"ViewingCategory", 15LL) )
        {
          v31 = *(__m128i *)a3;
          *((_QWORD *)&v34 + 1) = *a3;
          *(_QWORD *)&v34 = _mm_srli_si128(v31, 8).m128i_u64[0];
          v22 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v35, &v34);
          v23 = *(_QWORD *)(a1 + 456) + 32LL;
        }
        else if ( v10 == 25
               && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"ViewingPayloadDecoderPath", 25LL) )
        {
          v30 = *(__m128i *)a3;
          *((_QWORD *)&v34 + 1) = *a3;
          *(_QWORD *)&v34 = _mm_srli_si128(v30, 8).m128i_u64[0];
          v22 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v35, &v34);
          v23 = *(_QWORD *)(a1 + 456) + 64LL;
        }
        else if ( v10 == 30
               && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"ViewingPayloadEncodedFieldName", 30LL) )
        {
          v29 = *(__m128i *)a3;
          *((_QWORD *)&v34 + 1) = *a3;
          *(_QWORD *)&v34 = _mm_srli_si128(v29, 8).m128i_u64[0];
          v22 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v35, &v34);
          v23 = *(_QWORD *)(a1 + 456) + 96LL;
        }
        else
        {
          v20 = v34;
          if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                  &v34,
                                  L"ViewingExtra1") )
          {
            v21 = *(__m128i *)a3;
            *((_QWORD *)&v34 + 1) = *a3;
            *(_QWORD *)&v34 = _mm_srli_si128(v21, 8).m128i_u64[0];
            v22 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v35, &v34);
            v23 = *(_QWORD *)(a1 + 456) + 128LL;
          }
          else
          {
            v34 = v20;
            if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                    &v34,
                                    L"ViewingExtra2") )
            {
              v32 = *(__m128i *)a3;
              *((_QWORD *)&v34 + 1) = *a3;
              *(_QWORD *)&v34 = _mm_srli_si128(v32, 8).m128i_u64[0];
              v22 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v35, &v34);
              v23 = *(_QWORD *)(a1 + 456) + 160LL;
            }
            else
            {
              v34 = v20;
              if ( !(unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                       &v34,
                                       L"ViewingExtra3") )
                return;
              v33 = *(__m128i *)a3;
              *((_QWORD *)&v34 + 1) = *a3;
              *(_QWORD *)&v34 = _mm_srli_si128(v33, 8).m128i_u64[0];
              v22 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v35, &v34);
              v23 = *(_QWORD *)(a1 + 456) + 192LL;
            }
          }
        }
        std::wstring::operator=(v23, v22);
        std::wstring::_Tidy_deallocate(v35);
        return;
      }
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*v3 + 104));
      if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
      {
        v14 = (void *)*v3;
        v15 = *a3;
        *(_QWORD *)&v34 = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
        *((_QWORD *)&v34 + 1) = v15 >> 1;
LABEL_14:
        std::wstring::assign<std::wstring_view,0>(v14);
      }
      break;
    case 11LL:
      if ( (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"PackageName", 11LL) )
      {
        if ( (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v16, L"Commandline", v17) )
          goto LABEL_23;
        if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
        {
          v18 = *v3;
          v19 = *a3 >> 1;
          *(_QWORD *)&v34 = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
          v14 = (void *)(v18 + 120);
          *((_QWORD *)&v34 + 1) = v19;
          goto LABEL_14;
        }
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*v3 + 104));
        if ( *(_WORD *)(a2 + 44) == 1 || *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 )
        {
          v26 = *v3;
          v27 = *a3 >> 1;
          *(_QWORD *)&v34 = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
          v14 = (void *)(v26 + 32);
          *((_QWORD *)&v34 + 1) = v27;
          goto LABEL_14;
        }
      }
      break;
    case 5LL:
      if ( (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"PRAID", 5LL) )
        goto LABEL_23;
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*v3 + 104));
      if ( *(_WORD *)(a2 + 44) == 1 || *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 )
      {
        v24 = *v3;
        v25 = *a3 >> 1;
        *(_QWORD *)&v34 = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
        v14 = (void *)(v24 + 64);
        *((_QWORD *)&v34 + 1) = v25;
        goto LABEL_14;
      }
      break;
    default:
      if ( v10 != 18 || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"ImageTimeDateStamp", 18LL) )
        goto LABEL_23;
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*v3 + 104));
      if ( *(_WORD *)(a2 + 44) == 8 )
        *(_DWORD *)(*v3 + 100) = *(_DWORD *)a3[1];
      break;
  }
}
