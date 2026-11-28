/*
 * XREFs of ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801061D0
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180052C00 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@@std@@QEAAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x18004ED4C (-reset@-$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U-$default_delete@UEventProvidedMet.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x1800555F0 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18007C170 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1800C47C0 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x18010686C (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BK@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BK@$$CB_W@Z @ 0x180133888 (--$-8_WU-$char_traits@_W@utl@@AEAY0BK@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

void __fastcall UtcJsonEtwReader::UtcPickupEventProvidedMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  UtcJsonEtwReader::EventProvidedMetadata **v3; // rdi
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r11
  __int64 v11; // rbx
  __int64 v12; // r8
  __int128 *v13; // rdx
  UtcJsonEtwReader::EventProvidedMetadata *v14; // rcx
  __int64 v15; // rax
  __m128i v16; // xmm1
  __int64 v17; // rax
  __int64 v18; // rcx
  __m128i v19; // xmm1
  __int64 v20; // rax
  __int64 v21; // r10
  UtcJsonEtwReader::EventProvidedMetadata *v22; // rcx
  __int64 v23; // rax
  __int128 v24; // xmm2
  __m128i v25; // xmm1
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r11
  __m128i v29; // xmm1
  __m128i v30; // xmm1
  __m128i v31; // xmm1
  __m128i v32; // xmm1
  __m128i v33; // xmm1
  __int128 v34; // [rsp+20h] [rbp-60h] BYREF
  __int128 v35; // [rsp+30h] [rbp-50h] BYREF
  __int64 v36; // [rsp+48h] [rbp-38h]
  _BYTE v37[32]; // [rsp+50h] [rbp-30h] BYREF

  v3 = (UtcJsonEtwReader::EventProvidedMetadata **)(a1 + 432);
  if ( !*(_QWORD *)(a1 + 432) )
  {
    *(_QWORD *)&v35 = operator new(0x98uLL);
    v7 = v35;
    memset_0((void *)v35, 0, 0x98uLL);
    *(_OWORD *)v35 = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 7LL;
    *(_WORD *)v7 = 0;
    *(_OWORD *)(v7 + 32) = 0LL;
    *(_QWORD *)(v7 + 48) = 0LL;
    *(_QWORD *)(v7 + 56) = 7LL;
    *(_WORD *)(v7 + 32) = 0;
    *(_OWORD *)(v7 + 64) = 0LL;
    *(_QWORD *)(v7 + 80) = 0LL;
    *(_QWORD *)(v7 + 88) = 7LL;
    *(_WORD *)(v7 + 64) = 0;
    *(_QWORD *)(v7 + 96) = 0LL;
    *(_QWORD *)(v7 + 104) = 0LL;
    *(_QWORD *)(v7 + 112) = 0LL;
    *(_OWORD *)(v7 + 120) = 0LL;
    *(_QWORD *)(v7 + 136) = 0LL;
    *(_QWORD *)(v7 + 144) = 7LL;
    *(_WORD *)(v7 + 120) = 0;
    std::unique_ptr<UtcJsonEtwReader::EventProvidedMetadata>::reset(v3, (UtcJsonEtwReader::EventProvidedMetadata *)v7);
  }
  v8 = *(_QWORD *)(a2 + 24);
  if ( v8 < 0xC )
    __int2c();
  v9 = v8 - 12;
  v10 = -1LL;
  if ( v9 != -1 )
    v10 = v9;
  v11 = *(_QWORD *)(a2 + 16) + 24LL;
  *(_QWORD *)&v35 = v11;
  *((_QWORD *)&v35 + 1) = v10;
  if ( v10 == 13 )
  {
    if ( (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"ImageFileName", 13LL) )
    {
      if ( !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"ImageChecksum", 13LL) )
      {
        std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((char *)*v3 + 104);
        if ( *(_WORD *)(a2 + 44) == 8 )
          *((_DWORD *)*v3 + 24) = **(_DWORD **)(a3 + 8);
        return;
      }
      goto LABEL_18;
    }
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((char *)*v3 + 104);
    if ( *(_WORD *)(a2 + 44) != 300 && *(_WORD *)(a2 + 44) != 22 && *(_WORD *)(a2 + 44) != 1 )
      return;
    v13 = &v34;
    v14 = *v3;
    v15 = *(_QWORD *)a3 >> 1;
    *(_QWORD *)&v35 = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
    *((_QWORD *)&v35 + 1) = v15;
    v34 = v35;
LABEL_14:
    std::wstring::assign<std::wstring_view,0>(v14, v13, v12);
    return;
  }
  if ( v10 != 11 )
  {
    if ( v10 != 5 )
    {
      if ( v10 == 18 && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"ImageTimeDateStamp", 18LL) )
      {
        std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((char *)*v3 + 104);
        if ( *(_WORD *)(a2 + 44) == 8 )
          *((_DWORD *)*v3 + 25) = **(_DWORD **)(a3 + 8);
        return;
      }
      goto LABEL_18;
    }
    if ( (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"PRAID", 5LL) )
      goto LABEL_18;
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((char *)*v3 + 104);
    if ( *(_WORD *)(a2 + 44) != 1 && *(_WORD *)(a2 + 44) != 300 && *(_WORD *)(a2 + 44) != 22 )
      return;
    v19 = *(__m128i *)a3;
    v20 = *(_QWORD *)a3 >> 1;
    v14 = (UtcJsonEtwReader::EventProvidedMetadata *)((char *)*v3 + 64);
LABEL_25:
    *((_QWORD *)&v35 + 1) = v20;
    v13 = &v34;
    *(_QWORD *)&v35 = _mm_srli_si128(v19, 8).m128i_u64[0];
    v34 = v35;
    goto LABEL_14;
  }
  if ( !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"PackageName", 11LL) )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((char *)*v3 + 104);
    if ( *(_WORD *)(a2 + 44) != 1 && *(_WORD *)(a2 + 44) != 300 && *(_WORD *)(a2 + 44) != 22 )
      return;
    v19 = *(__m128i *)a3;
    v20 = *(_QWORD *)a3 >> 1;
    v14 = (UtcJsonEtwReader::EventProvidedMetadata *)((char *)*v3 + 32);
    goto LABEL_25;
  }
  if ( !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"Commandline", v21) )
  {
    if ( *(_WORD *)(a2 + 44) != 300 && *(_WORD *)(a2 + 44) != 22 && *(_WORD *)(a2 + 44) != 1 )
      return;
    v13 = &v35;
    v22 = *v3;
    v23 = *(_QWORD *)a3 >> 1;
    *(_QWORD *)&v35 = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
    v14 = (UtcJsonEtwReader::EventProvidedMetadata *)((char *)v22 + 120);
    *((_QWORD *)&v35 + 1) = v23;
    goto LABEL_14;
  }
LABEL_18:
  if ( !*(_QWORD *)(a1 + 448) )
    return;
  if ( v10 != 17 || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v11, L"ViewingProducerId", 17LL) )
  {
    v24 = v35;
    v34 = v35;
    if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[26],0>(
                            &v34,
                            L"ViewingCategory") )
    {
      v25 = *(__m128i *)a3;
      *((_QWORD *)&v35 + 1) = *(_QWORD *)a3;
      *(_QWORD *)&v35 = _mm_srli_si128(v25, 8).m128i_u64[0];
      v34 = v35;
      v26 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v37, (__int64)&v34);
      v27 = *(_QWORD *)(a1 + 448) + 32LL;
    }
    else
    {
      v34 = v24;
      if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[26],0>(
                              &v34,
                              L"ViewingPayloadDecoderPath") )
      {
        v29 = *(__m128i *)a3;
        *((_QWORD *)&v35 + 1) = *(_QWORD *)a3;
        *(_QWORD *)&v35 = _mm_srli_si128(v29, 8).m128i_u64[0];
        v34 = v35;
        v26 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v37, (__int64)&v34);
        v27 = *(_QWORD *)(a1 + 448) + 64LL;
      }
      else
      {
        *(_QWORD *)&v34 = v11;
        *(_QWORD *)&v35 = L"ViewingPayloadEncodedFieldName";
        *((_QWORD *)&v34 + 1) = v28;
        *((_QWORD *)&v35 + 1) = 30LL;
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>(&v34, (__int64)&v35) )
        {
          v30 = *(__m128i *)a3;
          *((_QWORD *)&v34 + 1) = *(_QWORD *)a3;
          *(_QWORD *)&v34 = _mm_srli_si128(v30, 8).m128i_u64[0];
          v26 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v37, (__int64)&v34);
          v27 = *(_QWORD *)(a1 + 448) + 96LL;
        }
        else
        {
          v34 = v24;
          if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[26],0>(
                                  &v34,
                                  L"ViewingExtra1") )
          {
            v31 = *(__m128i *)a3;
            *((_QWORD *)&v34 + 1) = *(_QWORD *)a3;
            *(_QWORD *)&v34 = _mm_srli_si128(v31, 8).m128i_u64[0];
            v26 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v37, (__int64)&v34);
            v27 = *(_QWORD *)(a1 + 448) + 128LL;
          }
          else
          {
            v34 = v24;
            if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[26],0>(
                                    &v34,
                                    L"ViewingExtra2") )
            {
              v32 = *(__m128i *)a3;
              *((_QWORD *)&v34 + 1) = *(_QWORD *)a3;
              *(_QWORD *)&v34 = _mm_srli_si128(v32, 8).m128i_u64[0];
              v26 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v37, (__int64)&v34);
              v27 = *(_QWORD *)(a1 + 448) + 160LL;
            }
            else
            {
              v34 = v24;
              if ( !(unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[26],0>(
                                       &v34,
                                       L"ViewingExtra3") )
                return;
              v33 = *(__m128i *)a3;
              *((_QWORD *)&v34 + 1) = *(_QWORD *)a3;
              *(_QWORD *)&v34 = _mm_srli_si128(v33, 8).m128i_u64[0];
              v26 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v37, (__int64)&v34);
              v27 = *(_QWORD *)(a1 + 448) + 192LL;
            }
          }
        }
      }
    }
    std::wstring::operator=(v27, v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
    return;
  }
  v16 = *(__m128i *)a3;
  *((_QWORD *)&v35 + 1) = *(_QWORD *)a3;
  *(_QWORD *)&v35 = _mm_srli_si128(v16, 8).m128i_u64[0];
  v34 = v35;
  v17 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)&v35, (__int64)&v34);
  std::wstring::operator=(*(_QWORD *)(a1 + 448), v17);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v35) )
    std::wstring::_Deallocate_for_capacity(v18, v35, v36);
}
