/*
 * XREFs of ?LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEvent@23@@Z @ 0x18029647C
 * Callers:
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x180295500 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U3@U_tlgWrapperPtrSize@@U5@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@5AEBU_tlgWrapperPtrSize@@777@Z @ 0x180009DA8 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperBy.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$insert@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@1@Z @ 0x18004C118 (--$insert@V-$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@-$vector@W4byte@gsl@@V-$allocator@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x18011F494 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AE.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180127FC4 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ?GetName@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801982A4 (-GetName@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA-BV-$basic_string@_WU-$char_traits@_W@s.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$append_span@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAV12@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180274F70 (--$append_span@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV-$vector@.c)
 *     ?GetMeasureValueToken@DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@XZ @ 0x180277754 (-GetMeasureValueToken@DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::LogDerivedEventInfo(
        Microsoft::Diagnostics::DerivedTelemetryEventDef *this,
        const struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2)
{
  _BYTE *v2; // rbx
  const WCHAR *v5; // r14
  const WCHAR *v6; // rdi
  unsigned __int64 v7; // rcx
  __int64 v8; // rbx
  _BYTE *v9; // rax
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // rdi
  _BYTE *v13; // rax
  _BYTE *v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rdx
  _BYTE *v17; // rax
  _BYTE *v18; // rdx
  __int32 v19; // edx
  ValueTypePair *MeasureValueToken; // rax
  __int64 Name; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  char v25; // [rsp+70h] [rbp-90h] BYREF
  char v26[7]; // [rsp+71h] [rbp-8Fh] BYREF
  __int128 v27; // [rsp+78h] [rbp-88h] BYREF
  _BYTE *v28; // [rsp+88h] [rbp-78h]
  __int16 v29; // [rsp+90h] [rbp-70h] BYREF
  __int16 v30; // [rsp+94h] [rbp-6Ch] BYREF
  __m128i v31; // [rsp+98h] [rbp-68h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-58h]
  __m128i v33; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-40h]
  __int128 v35; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE *v36; // [rsp+D8h] [rbp-28h]
  __int64 v37; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v38; // [rsp+E8h] [rbp-18h]
  __int64 v39; // [rsp+F0h] [rbp-10h] BYREF
  char *v40; // [rsp+F8h] [rbp-8h]
  const WCHAR *v41[2]; // [rsp+100h] [rbp+0h] BYREF
  const WCHAR *v42[2]; // [rsp+110h] [rbp+10h] BYREF
  __m128i v43; // [rsp+120h] [rbp+20h] BYREF
  __int64 v44; // [rsp+130h] [rbp+30h]
  __m128i v45; // [rsp+140h] [rbp+40h] BYREF
  __int64 v46; // [rsp+150h] [rbp+50h]
  __m128i v47; // [rsp+160h] [rbp+60h] BYREF
  __int64 v48; // [rsp+170h] [rbp+70h]
  __m128i v49; // [rsp+180h] [rbp+80h] BYREF
  __int64 v50; // [rsp+190h] [rbp+90h]
  _BYTE v51[40]; // [rsp+1B0h] [rbp+B0h] BYREF

  v35 = 0LL;
  v36 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v5 = (const WCHAR *)*((_QWORD *)this + 35);
  v6 = (const WCHAR *)*((_QWORD *)this + 34);
  v7 = 0xCCCCCCCCCCCCCCCDuLL;
  v30 = -13107 * (((char *)v5 - (char *)v6) >> 3);
  if ( v6 == v5 )
  {
    LOWORD(v2) = WORD4(v35);
LABEL_13:
    v29 = *((_WORD *)this + 152);
    v10 = **((_QWORD **)this + 37);
    v37 = v10;
    while ( !*(_BYTE *)(v10 + 25) )
    {
      v11 = v10 + 32;
      gslp::container_to_bytes<std::wstring>(&v39, v10 + 32);
      v33.m128i_i64[0] = (__int64)v40;
      v33.m128i_i64[1] = (__int64)&v40[v39];
      v34 = (__int64)&v40[v39];
      v31.m128i_i64[0] = (__int64)v40;
      v31.m128i_i64[1] = (__int64)&v40[v39];
      v32 = (__int64)v40;
      v49 = v33;
      v50 = (__int64)&v40[v39];
      v47 = v31;
      v48 = (__int64)v40;
      std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<enum gsl::byte const>,0>(
        (__int64 *)&v27,
        v41,
        *((__int64 *)&v27 + 1),
        &v47,
        &v49);
      v25 = 0;
      v12 = *((_QWORD *)&v27 + 1);
      v13 = v28;
      if ( *((_BYTE **)&v27 + 1) == v28 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(
          (const void **)&v27,
          *((_BYTE **)&v27 + 1),
          &v25);
        v13 = v28;
        v14 = (_BYTE *)*((_QWORD *)&v27 + 1);
      }
      else
      {
        **((_BYTE **)&v27 + 1) = 0;
        v14 = (_BYTE *)(v12 + 1);
        *((_QWORD *)&v27 + 1) = v14;
      }
      v25 = 0;
      if ( v14 == v13 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((const void **)&v27, v14, &v25);
        v15 = *((_QWORD *)&v27 + 1);
      }
      else
      {
        *v14 = 0;
        v15 = (__int64)(v14 + 1);
        *((_QWORD *)&v27 + 1) = v15;
      }
      gslp::container_to_bytes<std::wstring>(&v43, v11 + 32);
      v33.m128i_i64[0] = v43.m128i_i64[1];
      v33.m128i_i64[1] = v43.m128i_i64[1] + v43.m128i_i64[0];
      v34 = v43.m128i_i64[1] + v43.m128i_i64[0];
      v31.m128i_i64[0] = v43.m128i_i64[1];
      v31.m128i_i64[1] = v43.m128i_i64[1] + v43.m128i_i64[0];
      v32 = v43.m128i_i64[1];
      v47 = v33;
      v48 = v43.m128i_i64[1] + v43.m128i_i64[0];
      v49 = v31;
      v50 = v43.m128i_i64[1];
      std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<enum gsl::byte const>,0>(
        (__int64 *)&v27,
        v42,
        v15,
        &v49,
        &v47);
      v25 = 0;
      v16 = *((_QWORD *)&v27 + 1);
      v17 = v28;
      if ( *((_BYTE **)&v27 + 1) == v28 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(
          (const void **)&v27,
          *((_BYTE **)&v27 + 1),
          &v25);
        v17 = v28;
        v18 = (_BYTE *)*((_QWORD *)&v27 + 1);
      }
      else
      {
        **((_BYTE **)&v27 + 1) = 0;
        v18 = (_BYTE *)(v16 + 1);
        *((_QWORD *)&v27 + 1) = v18;
      }
      v25 = 0;
      if ( v18 == v17 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((const void **)&v27, v18, &v25);
      }
      else
      {
        *v18 = 0;
        *((_QWORD *)&v27 + 1) = v18 + 1;
      }
      if ( v11 == -64 )
        goto LABEL_29;
      v45.m128i_i64[0] = 4LL;
      v45.m128i_i64[1] = v11 + 64;
      gslp::append_span<std::vector<enum gsl::byte>>((__int64 *)&v27, v45.m128i_i64);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v37);
      v10 = v37;
    }
  }
  else
  {
    while ( v6 )
    {
      v42[0] = (const WCHAR *)1;
      v42[1] = v6;
      gslp::append_span<std::vector<enum gsl::byte>>((__int64 *)&v35, (__int64 *)v42);
      if ( v6 == (const WCHAR *)-1LL )
        break;
      v39 = 1LL;
      v40 = (char *)v6 + 1;
      gslp::append_span<std::vector<enum gsl::byte>>((__int64 *)&v35, &v39);
      gslp::container_to_bytes<std::wstring>(&v37, (__int64)(v6 + 4));
      v33.m128i_i64[0] = v38;
      v33.m128i_i64[1] = v38 + v37;
      v34 = v38 + v37;
      v31.m128i_i64[0] = v38;
      v31.m128i_i64[1] = v38 + v37;
      v32 = v38;
      v45 = v33;
      v46 = v38 + v37;
      v43 = v31;
      v44 = v38;
      std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<enum gsl::byte const>,0>(
        (__int64 *)&v35,
        v41,
        *((__int64 *)&v35 + 1),
        &v43,
        &v45);
      v25 = 0;
      v8 = *((_QWORD *)&v35 + 1);
      v9 = v36;
      if ( *((_BYTE **)&v35 + 1) == v36 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(
          (const void **)&v35,
          *((_BYTE **)&v35 + 1),
          &v25);
        v9 = v36;
        v2 = (_BYTE *)*((_QWORD *)&v35 + 1);
      }
      else
      {
        **((_BYTE **)&v35 + 1) = 0;
        v2 = (_BYTE *)(v8 + 1);
        *((_QWORD *)&v35 + 1) = v2;
      }
      v25 = 0;
      if ( v2 == v9 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((const void **)&v35, v2, &v25);
        LOWORD(v2) = WORD4(v35);
      }
      else
      {
        *v2++ = 0;
        *((_QWORD *)&v35 + 1) = v2;
      }
      v6 += 20;
      if ( v6 == v5 )
        goto LABEL_13;
    }
LABEL_29:
    _o_terminate(v7);
    __debugbreak();
  }
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 2LL) )
  {
    v45.m128i_i64[0] = v27;
    v45.m128i_i32[2] = (unsigned __int16)(WORD4(v27) - v27);
    v43.m128i_i64[0] = (__int64)&v29;
    v43.m128i_i32[2] = v19;
    v31.m128i_i64[0] = v35;
    v31.m128i_i32[2] = (unsigned __int16)((_WORD)v2 - v35);
    v33.m128i_i64[0] = (__int64)&v30;
    v33.m128i_i32[2] = v19;
    v25 = *((_BYTE *)this + 264);
    v39 = *((_QWORD *)this + 13);
    v26[0] = *((_BYTE *)this + 96);
    LODWORD(v37) = *((_DWORD *)Microsoft::Diagnostics::DerivedTelemetryEventDef::GetMeasureValueToken(
                                 (__int64)this,
                                 (ValueTypePair *)v51)
                   + 8);
    MeasureValueToken = Microsoft::Diagnostics::DerivedTelemetryEventDef::GetMeasureValueToken(
                          (__int64)this,
                          (ValueTypePair *)&v49);
    v42[0] = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)MeasureValueToken);
    Name = Microsoft::Diagnostics::AsimovSyntheticEvent::GetName((__int64)a2, (__int64)&v47);
    v41[0] = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Name);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
      v22,
      (__int64)&unk_1804056D1,
      v23,
      v24,
      v41,
      v42,
      (__int64)&v37,
      (__int64)v26,
      (__int64)&v39,
      (__int64)&v25,
      v33.m128i_i64,
      v31.m128i_i64,
      v43.m128i_i64,
      v45.m128i_i64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v49);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
  }
  std::vector<unsigned char>::_Tidy((__int64)&v27);
  std::vector<unsigned char>::_Tidy((__int64)&v35);
}
