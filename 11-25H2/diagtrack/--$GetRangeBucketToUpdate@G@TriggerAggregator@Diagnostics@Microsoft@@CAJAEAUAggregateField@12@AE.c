/*
 * XREFs of ??$GetRangeBucketToUpdate@G@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802CBD84
 * Callers:
 *     ?DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x1802CF428 (-DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$01@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$01@@44@Z @ 0x18000BAB0 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$01@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPro.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180016188 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$container_to_bytes@V?$vector@EV?$allocator@E@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18001624C (--$container_to_bytes@V-$vector@EV-$allocator@E@std@@@std@@@gslp@@YA-AV-$span@$$CBW4byte@gsl@@$0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18007AE18 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3740 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$ConvertJsonTypeStringToByteArray@FV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CAA0C (--$ConvertJsonTypeStringToByteArray@FV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ??$bytes_to_value@F@gslp@@YAAEBFV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1802CE5AC (--$bytes_to_value@F@gslp@@YAAEBFV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetRangeBucketToUpdate<unsigned short>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4)
{
  _QWORD *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  _QWORD *v11; // rax
  unsigned __int16 v12; // si
  unsigned __int16 v13; // r13
  unsigned __int16 v14; // r14
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int i; // ebx
  _QWORD *v23; // rax
  int v24; // eax
  int v25; // r12d
  __int64 v26; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v32; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v33; // [rsp+42h] [rbp-BEh] BYREF
  _WORD v34[2]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR *v35; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v36; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v37; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+70h] [rbp-90h]
  __int128 v39; // [rsp+78h] [rbp-88h] BYREF
  __int64 v40; // [rsp+88h] [rbp-78h]
  __int128 v41; // [rsp+90h] [rbp-70h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-60h]
  _BYTE v43[16]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v44[32]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v45[32]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v46[32]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v47[32]; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v35 = (WCHAR *)a4;
  if ( *(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56) != *(_QWORD *)(a3 + 8) - *(_QWORD *)a3 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2972LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v31);
  v41 = 0LL;
  v42 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v7 = (_QWORD *)std::string::string((__int64)v45, *(_QWORD **)a3);
  v8 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<short,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         v7,
         (__int64)&v41);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 2975LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v8);
LABEL_29:
    std::vector<unsigned char>::_Tidy((__int64)&v39);
    std::vector<unsigned char>::_Tidy((__int64)&v41);
    return v9;
  }
  v11 = (_QWORD *)std::string::string((__int64)v45, (_QWORD *)(*(_QWORD *)(a3 + 8) - 32LL));
  v8 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<short,std::string>(
         *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
         v11,
         (__int64)&v39);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 2976LL;
    goto LABEL_7;
  }
  v12 = *(_WORD *)JsonValue::Data((JsonValue *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8)), 0LL);
  v36 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>((__int64)v43, (__int64 *)&v41);
  v13 = *(_WORD *)gslp::bytes_to_value<short>(&v36);
  v36 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>((__int64)v43, (__int64 *)&v39);
  v14 = *(_WORD *)gslp::bytes_to_value<short>(&v36);
  if ( v12 <= v13 )
  {
    *(_DWORD *)v35 = 0;
    std::wstring::wstring((__int64)v46, **(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL));
    if ( (unsigned int)dword_1804643B0 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804643B0, 1LL) )
      {
        v32 = v14;
        v33 = v13;
        v34[0] = v12;
        v35 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v46);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
          v15,
          (__int64)&unk_18040A95D,
          v16,
          v17,
          (const WCHAR **)&v35,
          (__int64)v34,
          (__int64)&v33,
          (__int64)&v32);
      }
    }
    v18 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46;
    goto LABEL_13;
  }
  if ( v12 > v14 )
  {
    *(_DWORD *)v35 = (__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 5;
    std::wstring::wstring((__int64)v45, **(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL));
    if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 1LL) )
    {
      v34[0] = v14;
      v33 = v13;
      v32 = v12;
      v35 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v45);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
        v19,
        (__int64)&unk_18040A8FC,
        v20,
        v21,
        (const WCHAR **)&v35,
        (__int64)&v32,
        (__int64)&v33,
        (__int64)v34);
    }
    v18 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45;
LABEL_13:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v18);
LABEL_14:
    v9 = 0;
    goto LABEL_29;
  }
  v37 = 0LL;
  v38 = 0LL;
  for ( i = 1; i < (unsigned __int64)((__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 5); ++i )
  {
    v23 = (_QWORD *)std::string::string((__int64)v44, (_QWORD *)(*(_QWORD *)a3 + 32LL * i));
    v24 = Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<short,std::string>(
            *(unsigned __int8 *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7),
            v23,
            (__int64)&v37);
    v25 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBCD,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)v24);
      std::vector<unsigned char>::_Tidy((__int64)&v37);
      v9 = v25;
      goto LABEL_29;
    }
    v36 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>((__int64)v43, (__int64 *)&v37);
    if ( v12 <= *(_WORD *)gslp::bytes_to_value<short>(&v36) )
    {
      *(_DWORD *)v35 = i;
      std::vector<unsigned char>::_Tidy((__int64)&v37);
      goto LABEL_14;
    }
    v26 = *((_QWORD *)&v37 + 1);
    if ( (_QWORD)v37 != *((_QWORD *)&v37 + 1) )
      v26 = v37;
    *((_QWORD *)&v37 + 1) = v26;
  }
  std::wstring::wstring((__int64)v47, **(_QWORD **)a2 + 4 * (*(unsigned int *)(a2 + 8) + 3LL));
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 1LL) )
  {
    v34[0] = v14;
    v33 = v13;
    v32 = v12;
    v35 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v47);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
      v28,
      (__int64)&unk_18040A5AB,
      v29,
      v30,
      (const WCHAR **)&v35,
      (__int64)&v32,
      (__int64)&v33,
      (__int64)v34);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
  std::vector<unsigned char>::_Tidy((__int64)&v37);
  std::vector<unsigned char>::_Tidy((__int64)&v39);
  std::vector<unsigned char>::_Tidy((__int64)&v41);
  return 2147483659LL;
}
