/*
 * XREFs of ??$GetRangeBucketToUpdate@N@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802F11FC
 * Callers:
 *     ?DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x180126564 (-DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@44@Z @ 0x180001624 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPro.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800525B8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005B6E8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180077AC8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$bytes_to_value@_K@gslp@@YAAEB_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016C494 (--$bytes_to_value@_K@gslp@@YAAEB_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$container_to_bytes@V?$vector@EV?$allocator@E@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18018ABF8 (--$container_to_bytes@V-$vector@EV-$allocator@E@std@@@std@@@gslp@@YA-AV-$span@$$CBW4byte@gsl@@$0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$ConvertJsonTypeStringToByteArray@NV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802EF318 (--$ConvertJsonTypeStringToByteArray@NV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetRangeBucketToUpdate<double>(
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
  double v13; // xmm6_8
  double v14; // xmm8_8
  double v15; // xmm7_8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  const wchar_t *v24; // rax
  unsigned int i; // ebx
  char *v26; // rax
  int v27; // eax
  int v28; // r14d
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  const wchar_t *v33; // rax
  int v34; // [rsp+28h] [rbp-E0h]
  _QWORD v35[3]; // [rsp+40h] [rbp-C8h] BYREF
  double v36; // [rsp+58h] [rbp-B0h] BYREF
  double v37; // [rsp+60h] [rbp-A8h] BYREF
  double v38; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v39; // [rsp+78h] [rbp-90h] BYREF
  __int64 v40; // [rsp+88h] [rbp-80h]
  __int128 v41; // [rsp+90h] [rbp-78h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-68h]
  __int128 v43; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-50h]
  _QWORD v45[4]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v46[4]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v47[4]; // [rsp+100h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  if ( *(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56) != *(_QWORD *)(a3 + 8) - *(_QWORD *)a3 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB8E,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v34);
  v43 = 0LL;
  v44 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v8 = (char *)std::string::string((__int64)v45, *(_QWORD **)a3);
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<double,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         v8,
         (__int64)&v43);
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
    std::vector<unsigned char>::_Tidy((__int64 *)&v41);
    std::vector<unsigned char>::_Tidy((__int64 *)&v43);
    return v10;
  }
  v12 = (char *)std::string::string((__int64)v45, (_QWORD *)(*(_QWORD *)(a3 + 8) - 32LL));
  v9 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<double,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         v12,
         (__int64)&v41);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 2962LL;
    goto LABEL_7;
  }
  v13 = *(double *)JsonValue::Data((JsonValue *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8)), 0LL);
  *(_OWORD *)&v35[1] = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(&v38, (__int64 *)&v43);
  v14 = *(double *)gslp::bytes_to_value<unsigned __int64>(&v35[1]);
  *(_OWORD *)&v35[1] = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(&v38, (__int64 *)&v41);
  v15 = *(double *)gslp::bytes_to_value<unsigned __int64>(&v35[1]);
  if ( v14 >= v13 )
  {
    *a4 = 0;
    std::wstring::wstring(
      (__int64)v46,
      **(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL),
      *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
    {
      v36 = v15;
      v37 = v14;
      v38 = v13;
      v19 = v46;
      if ( v46[3] > 7uLL )
        v19 = (_QWORD *)v46[0];
      v35[1] = v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v16,
        (__int64)&unk_18041F17C,
        v17,
        v18,
        (const wchar_t **)&v35[1],
        (__int64)&v38,
        (__int64)&v37,
        (__int64)&v36);
    }
    v20 = v46;
    goto LABEL_15;
  }
  if ( v13 > v15 )
  {
    *a4 = (__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 5;
    std::wstring::wstring(
      (__int64)v45,
      **(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL),
      *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
    {
      *(double *)&v35[1] = v15;
      v38 = v14;
      v37 = v13;
      v24 = (const wchar_t *)v45;
      if ( v45[3] > 7uLL )
        v24 = (const wchar_t *)v45[0];
      v36 = *(double *)&v24;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v21,
        (__int64)&unk_18041F413,
        v22,
        v23,
        (const wchar_t **)&v36,
        (__int64)&v37,
        (__int64)&v38,
        (__int64)&v35[1]);
    }
    v20 = v45;
LABEL_15:
    std::wstring::_Tidy_deallocate((__int64)v20);
LABEL_16:
    v10 = 0;
    goto LABEL_33;
  }
  v39 = 0LL;
  v40 = 0LL;
  for ( i = 1; i < (unsigned __int64)((__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 5); ++i )
  {
    v26 = (char *)std::string::string((__int64)v45, (_QWORD *)(*(_QWORD *)a3 + 32LL * i));
    v27 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<double,std::string>(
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
    *(_OWORD *)&v35[1] = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(&v38, (__int64 *)&v39);
    if ( *(double *)gslp::bytes_to_value<unsigned __int64>(&v35[1]) >= v13 )
    {
      *a4 = i;
      std::vector<unsigned char>::_Tidy((__int64 *)&v39);
      goto LABEL_16;
    }
    if ( (_QWORD)v39 != *((_QWORD *)&v39 + 1) )
      *((_QWORD *)&v39 + 1) = v39;
  }
  std::wstring::wstring(
    (__int64)v47,
    **(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL),
    *(_DWORD *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFF);
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
  {
    *(double *)&v35[1] = v15;
    v38 = v14;
    v37 = v13;
    v33 = (const wchar_t *)v47;
    if ( v47[3] > 7uLL )
      v33 = (const wchar_t *)v47[0];
    v36 = *(double *)&v33;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v30,
      (__int64)&unk_18041F3BA,
      v31,
      v32,
      (const wchar_t **)&v36,
      (__int64)&v37,
      (__int64)&v38,
      (__int64)&v35[1]);
  }
  std::wstring::_Tidy_deallocate((__int64)v47);
  std::vector<unsigned char>::_Tidy((__int64 *)&v39);
  std::vector<unsigned char>::_Tidy((__int64 *)&v41);
  std::vector<unsigned char>::_Tidy((__int64 *)&v43);
  return 2147483659LL;
}
