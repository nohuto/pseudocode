/*
 * XREFs of ??$GetRangeBucketToUpdate@M@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802F0D0C
 * Callers:
 *     ?DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x180126564 (-DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@44@Z @ 0x18000C530 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPro.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800525B8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005B6E8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180077AC8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$container_to_bytes@V?$vector@EV?$allocator@E@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18018ABF8 (--$container_to_bytes@V-$vector@EV-$allocator@E@std@@@std@@@gslp@@YA-AV-$span@$$CBW4byte@gsl@@$0.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18018D9F0 (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$ConvertJsonTypeStringToByteArray@MV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802EF23C (--$ConvertJsonTypeStringToByteArray@MV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetRangeBucketToUpdate<float>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  char *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  char *v12; // rax
  float v13; // xmm6_4
  float v14; // xmm8_4
  float v15; // xmm7_4
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  _QWORD *v24; // rax
  unsigned int i; // ebx
  char *v26; // rax
  int v27; // eax
  int v28; // r14d
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  _QWORD *v33; // rax
  int v34; // [rsp+28h] [rbp-E0h]
  float v35; // [rsp+48h] [rbp-C0h] BYREF
  float v36; // [rsp+4Ch] [rbp-BCh] BYREF
  float v37; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v38; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v39; // [rsp+68h] [rbp-A0h] BYREF
  __m256i v40; // [rsp+78h] [rbp-90h] BYREF
  __int128 v41; // [rsp+98h] [rbp-70h] BYREF
  __int64 v42; // [rsp+A8h] [rbp-60h]
  _QWORD v43[4]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v44[4]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v45[4]; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  if ( *(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56) != *(_QWORD *)(a3 + 8) - *(_QWORD *)a3 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB8E,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v34);
  v41 = 0LL;
  v42 = 0LL;
  memset(&v40.m256i_u64[1], 0, 24);
  v8 = (char *)std::string::string((__int64)v43, *(_QWORD **)a3);
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<float,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         v8,
         (__int64)&v41);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 2961LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v9);
LABEL_33:
    std::vector<unsigned char>::_Tidy(&v40.m256i_i64[1]);
    std::vector<unsigned char>::_Tidy((__int64 *)&v41);
    return v10;
  }
  v12 = (char *)std::string::string((__int64)v43, (_QWORD *)(*(_QWORD *)(a3 + 8) - 32LL));
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<float,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         v12,
         (__int64)&v40.m256i_i64[1]);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 2962LL;
    goto LABEL_7;
  }
  v13 = *(float *)JsonValue::Data((JsonValue *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8)), 0LL);
  v38 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v44, (__int64 *)&v41);
  v14 = *(float *)gslp::bytes_to_value<unsigned long>(&v38);
  v38 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v44, &v40.m256i_i64[1]);
  v15 = *(float *)gslp::bytes_to_value<unsigned long>(&v38);
  if ( v14 >= v13 )
  {
    *a4 = 0;
    std::wstring::wstring(
      (__int64)v44,
      **(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL),
      *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
    {
      v35 = v15;
      v36 = v14;
      v37 = v13;
      v19 = v44;
      if ( v44[3] > 7uLL )
        v19 = (_QWORD *)v44[0];
      *(_QWORD *)&v38 = v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v16,
        (__int64)&unk_18041F359,
        v17,
        v18,
        (const wchar_t **)&v38,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35);
    }
    v20 = v44;
    goto LABEL_15;
  }
  if ( v13 > v15 )
  {
    *a4 = (__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 5;
    std::wstring::wstring(
      (__int64)v43,
      **(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL),
      *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
    {
      v37 = v15;
      v36 = v14;
      v35 = v13;
      v24 = v43;
      if ( v43[3] > 7uLL )
        v24 = (_QWORD *)v43[0];
      *(_QWORD *)&v38 = v24;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v21,
        (__int64)&unk_18041F2F8,
        v22,
        v23,
        (const wchar_t **)&v38,
        (__int64)&v35,
        (__int64)&v36,
        (__int64)&v37);
    }
    v20 = v43;
LABEL_15:
    std::wstring::_Tidy_deallocate((__int64)v20);
LABEL_16:
    v10 = 0;
    goto LABEL_33;
  }
  v39 = 0LL;
  v40.m256i_i64[0] = 0LL;
  for ( i = 1; i < (unsigned __int64)((__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 5); ++i )
  {
    v26 = (char *)std::string::string((__int64)v43, (_QWORD *)(*(_QWORD *)a3 + 32LL * i));
    v27 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<float,std::string>(
            *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
            v26,
            (__int64)&v39);
    v28 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBBF,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)v27);
      std::vector<unsigned char>::_Tidy((__int64 *)&v39);
      v10 = v28;
      goto LABEL_33;
    }
    v38 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(v44, (__int64 *)&v39);
    if ( *(float *)gslp::bytes_to_value<unsigned long>(&v38) >= v13 )
    {
      *a4 = i;
      std::vector<unsigned char>::_Tidy((__int64 *)&v39);
      goto LABEL_16;
    }
    if ( (_QWORD)v39 != *((_QWORD *)&v39 + 1) )
      *((_QWORD *)&v39 + 1) = v39;
  }
  std::wstring::wstring(
    (__int64)v45,
    **(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL),
    *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
  {
    v37 = v15;
    v36 = v14;
    v35 = v13;
    v33 = v45;
    if ( v45[3] > 7uLL )
      v33 = (_QWORD *)v45[0];
    *(_QWORD *)&v38 = v33;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v30,
      (__int64)&unk_18041F123,
      v31,
      v32,
      (const wchar_t **)&v38,
      (__int64)&v35,
      (__int64)&v36,
      (__int64)&v37);
  }
  std::wstring::_Tidy_deallocate((__int64)v45);
  std::vector<unsigned char>::_Tidy((__int64 *)&v39);
  std::vector<unsigned char>::_Tidy(&v40.m256i_i64[1]);
  std::vector<unsigned char>::_Tidy((__int64 *)&v41);
  return 2147483659LL;
}
