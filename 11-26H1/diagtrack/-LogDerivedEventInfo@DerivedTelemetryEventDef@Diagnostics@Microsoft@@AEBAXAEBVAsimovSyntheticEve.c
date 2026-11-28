/*
 * XREFs of ?LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEvent@23@@Z @ 0x1802CFE50
 * Callers:
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802CF130 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U3@U_tlgWrapperPtrSize@@U5@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@5AEBU_tlgWrapperPtrSize@@777@Z @ 0x18000A698 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperBy.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$insert@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@1@Z @ 0x18009DD64 (--$insert@V-$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@-$vector@W4byte@gsl@@V-$allocator@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016DAF8 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x180175C7C (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AE.c)
 *     ?GetName@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801FB174 (-GetName@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA-BV-$basic_string@_WU-$char_traits@_W@s.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$append_span@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAV12@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1802B2474 (--$append_span@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV-$vector@.c)
 *     ?GetMeasureValueToken@DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@XZ @ 0x1802B4444 (-GetMeasureValueToken@DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::LogDerivedEventInfo(
        Microsoft::Diagnostics::DerivedTelemetryEventDef *this,
        const struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  _BYTE *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rbx
  _BYTE *v10; // rdx
  _BYTE *v11; // rdx
  __int64 v12; // rdx
  __int32 v13; // edx
  ValueTypePair *MeasureValueToken; // rax
  __int64 Name; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // [rsp+70h] [rbp-90h] BYREF
  char v20[7]; // [rsp+71h] [rbp-8Fh] BYREF
  __int128 v21; // [rsp+78h] [rbp-88h] BYREF
  _BYTE *v22; // [rsp+88h] [rbp-78h]
  __int16 v23; // [rsp+90h] [rbp-70h] BYREF
  __int16 v24; // [rsp+94h] [rbp-6Ch] BYREF
  __int128 v25; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v26; // [rsp+A8h] [rbp-58h]
  __m128i v27; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v28; // [rsp+C0h] [rbp-40h]
  __m128i v29; // [rsp+D0h] [rbp-30h] BYREF
  char *v30; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-8h]
  __int64 v33; // [rsp+100h] [rbp+0h] BYREF
  __int64 v34; // [rsp+108h] [rbp+8h]
  const wchar_t *v35[2]; // [rsp+110h] [rbp+10h] BYREF
  const wchar_t *v36[2]; // [rsp+120h] [rbp+20h] BYREF
  __int16 *v37; // [rsp+130h] [rbp+30h] BYREF
  __int64 v38; // [rsp+138h] [rbp+38h]
  __int64 v39; // [rsp+140h] [rbp+40h] BYREF
  __int64 v40; // [rsp+148h] [rbp+48h]
  _BYTE v41[32]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v42[40]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v43[40]; // [rsp+198h] [rbp+98h] BYREF

  v25 = 0LL;
  v26 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v4 = *((_QWORD *)this + 34);
  v5 = *((_QWORD *)this + 35);
  v6 = 0xCCCCCCCCCCCCCCCDuLL;
  v24 = -13107 * ((v5 - v4) >> 3);
  while ( v4 != v5 )
  {
    if ( !v4
      || (v36[0] = (const wchar_t *)1,
          v36[1] = (const wchar_t *)v4,
          gslp::append_span<std::vector<enum gsl::byte>>((__int64 *)&v25, (__int64 *)v36),
          v4 == -1) )
    {
LABEL_28:
      _o_terminate(v6);
      __debugbreak();
      goto LABEL_29;
    }
    v33 = 1LL;
    v34 = v4 + 1;
    gslp::append_span<std::vector<enum gsl::byte>>((__int64 *)&v25, &v33);
    gslp::container_to_bytes<std::wstring>(&v31, (_QWORD *)(v4 + 8));
    v29.m128i_i64[0] = v32;
    v29.m128i_i64[1] = v32 + v31;
    v30 = (char *)(v32 + v31);
    v27.m128i_i64[0] = v32;
    v27.m128i_i64[1] = v32 + v31;
    v28 = v32;
    std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<enum gsl::byte const>,0>(
      (__int64 *)&v25,
      v35,
      *((__int64 *)&v25 + 1),
      &v27,
      &v29);
    v19 = 0;
    if ( *((_BYTE **)&v25 + 1) == v26 )
    {
      std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((__int64 *)&v25, *((__int64 *)&v25 + 1), &v19);
      v7 = (_BYTE *)*((_QWORD *)&v25 + 1);
    }
    else
    {
      **((_BYTE **)&v25 + 1) = 0;
      v7 = (_BYTE *)++*((_QWORD *)&v25 + 1);
    }
    v19 = 0;
    if ( v7 == v26 )
    {
      std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((__int64 *)&v25, (__int64)v7, &v19);
    }
    else
    {
      *v7 = 0;
      ++*((_QWORD *)&v25 + 1);
    }
    v4 += 40LL;
  }
  v23 = *((_WORD *)this + 152);
  v8 = **((_QWORD **)this + 37);
  v31 = v8;
  while ( !*(_BYTE *)(v8 + 25) )
  {
    v9 = v8 + 32;
    gslp::container_to_bytes<std::wstring>(&v33, (_QWORD *)(v8 + 32));
    v29.m128i_i64[0] = v34;
    v29.m128i_i64[1] = v34 + v33;
    v30 = (char *)(v34 + v33);
    v27.m128i_i64[0] = v34;
    v27.m128i_i64[1] = v34 + v33;
    v28 = v34;
    std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<enum gsl::byte const>,0>(
      (__int64 *)&v21,
      v35,
      *((__int64 *)&v21 + 1),
      &v27,
      &v29);
    v19 = 0;
    if ( *((_BYTE **)&v21 + 1) == v22 )
    {
      std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((__int64 *)&v21, *((__int64 *)&v21 + 1), &v19);
      v10 = (_BYTE *)*((_QWORD *)&v21 + 1);
    }
    else
    {
      **((_BYTE **)&v21 + 1) = 0;
      v10 = (_BYTE *)++*((_QWORD *)&v21 + 1);
    }
    v19 = 0;
    if ( v10 == v22 )
    {
      std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((__int64 *)&v21, (__int64)v10, &v19);
    }
    else
    {
      *v10 = 0;
      ++*((_QWORD *)&v21 + 1);
    }
    gslp::container_to_bytes<std::wstring>((__int64 *)&v37, (_QWORD *)(v9 + 32));
    v29.m128i_i64[0] = v38;
    v29.m128i_i64[1] = (__int64)v37 + v38;
    v30 = (char *)v37 + v38;
    v27.m128i_i64[0] = v38;
    v27.m128i_i64[1] = (__int64)v37 + v38;
    v28 = v38;
    std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<enum gsl::byte const>,0>(
      (__int64 *)&v21,
      v36,
      *((__int64 *)&v21 + 1),
      &v27,
      &v29);
    v19 = 0;
    if ( *((_BYTE **)&v21 + 1) == v22 )
    {
      std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((__int64 *)&v21, *((__int64 *)&v21 + 1), &v19);
      v11 = (_BYTE *)*((_QWORD *)&v21 + 1);
    }
    else
    {
      **((_BYTE **)&v21 + 1) = 0;
      v11 = (_BYTE *)++*((_QWORD *)&v21 + 1);
    }
    v19 = 0;
    if ( v11 == v22 )
    {
      std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((__int64 *)&v21, (__int64)v11, &v19);
    }
    else
    {
      *v11 = 0;
      ++*((_QWORD *)&v21 + 1);
    }
    if ( v9 == -64 )
      goto LABEL_28;
    v39 = 4LL;
    v40 = v9 + 64;
    gslp::append_span<std::vector<enum gsl::byte>>((__int64 *)&v21, &v39);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
      &v31,
      v12);
    v8 = v31;
  }
LABEL_29:
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 2LL) )
  {
    v39 = v21;
    LODWORD(v40) = (unsigned __int16)(WORD4(v21) - v21);
    v37 = &v23;
    LODWORD(v38) = v13;
    v27.m128i_i64[0] = v25;
    v27.m128i_i32[2] = (unsigned __int16)(WORD4(v25) - v25);
    v29.m128i_i64[0] = (__int64)&v24;
    v29.m128i_i32[2] = v13;
    v19 = *((_BYTE *)this + 264);
    v33 = *((_QWORD *)this + 13);
    v20[0] = *((_BYTE *)this + 96);
    LODWORD(v31) = *((_DWORD *)Microsoft::Diagnostics::DerivedTelemetryEventDef::GetMeasureValueToken(
                                 (__int64)this,
                                 (ValueTypePair *)v43)
                   + 8);
    MeasureValueToken = Microsoft::Diagnostics::DerivedTelemetryEventDef::GetMeasureValueToken(
                          (__int64)this,
                          (ValueTypePair *)v42);
    if ( *((_QWORD *)MeasureValueToken + 3) > 7uLL )
      MeasureValueToken = *(ValueTypePair **)MeasureValueToken;
    v36[0] = (const wchar_t *)MeasureValueToken;
    Name = Microsoft::Diagnostics::AsimovSyntheticEvent::GetName((__int64)a2, (__int64)v41);
    if ( *(_QWORD *)(Name + 24) > 7uLL )
      Name = *(_QWORD *)Name;
    v35[0] = (const wchar_t *)Name;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
      v16,
      (__int64)&unk_1804195C9,
      v17,
      v18,
      v35,
      v36,
      (__int64)&v31,
      (__int64)v20,
      (__int64)&v33,
      (__int64)&v19,
      v29.m128i_i64,
      v27.m128i_i64,
      (__int64 *)&v37,
      &v39);
    std::wstring::_Tidy_deallocate((__int64)v41);
    std::wstring::_Tidy_deallocate((__int64)v42);
    std::wstring::_Tidy_deallocate((__int64)v43);
  }
  std::vector<enum gsl::byte>::_Tidy((__int64 *)&v21);
  std::vector<enum gsl::byte>::_Tidy((__int64 *)&v25);
}
