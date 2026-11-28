/*
 * XREFs of ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18010ABCC
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016BA50 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x18001FF74 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x18001FFBC (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ??$_Emplace_back_internal@AEB_K@?$deque@_KV?$allocator@_K@std@@@std@@AEAAXAEB_K@Z @ 0x180020100 (--$_Emplace_back_internal@AEB_K@-$deque@_KV-$allocator@_K@std@@@std@@AEAAXAEB_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?ConvertTo@?$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z @ 0x18008A42C (-ConvertTo@-$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010B24C (-PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010B434 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r8
  unsigned __int64 v8; // rax
  char v9; // al
  const wchar_t *v10; // rsi
  __int64 v11; // r8
  unsigned __int64 v12; // rax
  char v13; // al
  unsigned __int64 v14; // rbx
  const void *v15; // rdi
  __int64 v16; // rcx
  char v17; // r10
  unsigned __int64 v18; // r11
  int v19; // ecx
  ULONGLONG TickCount64; // rsi
  __int64 v21; // rax
  int v22; // ebx
  __int64 v23; // r8
  __int64 v24; // rax
  int v25; // edi
  __int64 v26; // r8
  int v27; // r8d
  int v28; // r9d
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v31; // [rsp+20h] [rbp-D8h]
  const wchar_t *v32; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v33; // [rsp+38h] [rbp-C0h]
  const wchar_t *v34; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+48h] [rbp-B0h]
  __m128i v36; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v37[2]; // [rsp+60h] [rbp-98h] BYREF
  const wchar_t *v38; // [rsp+70h] [rbp-88h] BYREF
  __int64 v39; // [rsp+78h] [rbp-80h]
  _BYTE v40[16]; // [rsp+80h] [rbp-78h] BYREF
  __int128 v41; // [rsp+90h] [rbp-68h] BYREF
  unsigned __int64 v42; // [rsp+A0h] [rbp-58h]
  __int64 v43; // [rsp+A8h] [rbp-50h]
  __int128 v44; // [rsp+B0h] [rbp-48h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v40, (__int64)this + 160);
  Microsoft::Diagnostics::WerUploadTimesMetadata::PurgeUploadTicksQueue(this);
  v4 = (__int64 *)((char *)a2 + 16);
  v38 = L"data";
  v39 = 4LL;
  v34 = (const wchar_t *)v4;
  LODWORD(v35) = 0;
  JsonBuilder::find<>(v4, (__int64)v37, (__int64)&v34, (__int64)&v38);
  v34 = L"Protocol";
  v35 = 8LL;
  JsonBuilder::find<>(v4, (__int64)&v38, (__int64)v37, (__int64)&v34);
  v5 = (unsigned int)v39;
  if ( !(_DWORD)v39 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      (const char *)0x8007000DLL,
      v31);
  v34 = L"Stage";
  v35 = 5LL;
  JsonBuilder::find<>(v4, (__int64)&v36, (__int64)v37, (__int64)&v34);
  v6 = v36.m128i_u32[2];
  if ( !v36.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x37,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      (const char *)0x8007000DLL,
      v31);
  v34 = L"TransportHr";
  v35 = 11LL;
  JsonBuilder::find<>(v4, (__int64)&v32, (__int64)v37, (__int64)&v34);
  if ( !(_DWORD)v33 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      (const char *)0x8007000DLL,
      v31);
  v7 = *(_QWORD *)v38 + 4 * v5;
  if ( *(_BYTE *)(v7 + 7) == 0xF5 )
  {
    v8 = (unsigned __int64)*(unsigned int *)(v7 + 8) >> 1;
    v34 = (const wchar_t *)(v7 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2));
    v35 = v8;
    v9 = 0;
    v10 = v34;
  }
  else
  {
    v10 = 0LL;
    v9 = 1;
  }
  if ( v9 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x40,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      (const char *)0x8007000DLL,
      v31);
  v11 = *(_QWORD *)v36.m128i_i64[0] + 4 * v6;
  if ( *(_BYTE *)(v11 + 7) == 0xF5 )
  {
    v12 = (unsigned __int64)*(unsigned int *)(v11 + 8) >> 1;
    v36.m128i_i64[0] = v11 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v11 + 4) & 0xFFFFFF) + 15) >> 2);
    v36.m128i_i64[1] = v12;
    v13 = 0;
    v14 = _mm_srli_si128(v36, 8).m128i_u64[0];
    v15 = (const void *)v36.m128i_i64[0];
  }
  else
  {
    v15 = 0LL;
    v14 = 0LL;
    v13 = 1;
  }
  if ( v13 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x41,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      (const char *)0x8007000DLL,
      v31);
  v16 = *(_QWORD *)v32 + 4LL * (unsigned int)v33;
  v37[0] = 0LL;
  if ( JsonImplementType<__int64>::ConvertTo(v16, v37)
    && (v19 = v37[0], (unsigned __int64)(v37[0] + 0x80000000LL) <= 0xFFFFFFFF) )
  {
    v17 = 0;
  }
  else
  {
    v19 = 0;
  }
  if ( v17 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x42,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      (const char *)0x8007000DLL,
      v31);
  if ( v19 )
  {
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v40);
  }
  else
  {
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    std::wstring::_Construct<1,wchar_t *>((char **)&v41, v10, v18);
    v44 = 0LL;
    si128 = 0LL;
    std::wstring::_Construct<1,wchar_t *>((char **)&v44, v15, v14);
    TickCount64 = GetTickCount64();
    v37[0] = TickCount64;
    v21 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v41);
    v22 = v42;
    v23 = 6LL;
    if ( v42 <= 6 )
      v23 = v42;
    if ( !(unsigned int)_o__wcsnicmp(v21, L"Watson", v23) && v22 == 6 )
    {
      v32 = L"cab-upload";
      v33 = 10LL;
      v36 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)&v44);
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v36.m128i_i64, (__int64 *)&v32) )
        goto LABEL_37;
      v32 = L"uploadcompleted";
      v33 = 15LL;
      v36 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)&v44);
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v36.m128i_i64, (__int64 *)&v32) )
        goto LABEL_37;
    }
    v24 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v41);
    v25 = v42;
    v26 = 3LL;
    if ( v42 <= 3 )
      v26 = v42;
    if ( !(unsigned int)_o__wcsnicmp(v24, L"OCA", v26) && v25 == 3 )
    {
      v32 = aData;
      v33 = 12LL;
      v36 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)&v44);
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v36.m128i_i64, (__int64 *)&v32)
        || (v32 = L"uploadcompleted",
            v33 = 15LL,
            v36 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)&v44),
            !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v36.m128i_i64, (__int64 *)&v32)) )
      {
LABEL_37:
        std::deque<unsigned __int64>::_Emplace_back_internal<unsigned __int64 const &>((__int64)this + 272, v37);
      }
    }
    if ( (unsigned int)dword_180466348 > 5
      && (qword_180466358 & 0x402) != 0
      && (qword_180466360 & 0x402) == qword_180466360 )
    {
      v37[0] = TickCount64;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (unsigned int)&dword_180466348,
        (unsigned int)&unk_180401FC6,
        v27,
        v28,
        (__int64)v37);
    }
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v44) )
      std::wstring::_Deallocate_for_capacity(v29, v44, si128.m128i_i64[1]);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v44) = 0;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v41) )
      std::wstring::_Deallocate_for_capacity(v30, v41, v43);
    v42 = 0LL;
    v43 = 7LL;
    LOWORD(v41) = 0;
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v40);
  }
}
