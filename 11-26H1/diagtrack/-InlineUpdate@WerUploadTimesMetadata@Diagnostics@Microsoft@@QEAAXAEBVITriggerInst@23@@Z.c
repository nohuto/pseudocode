/*
 * XREFs of ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180157438
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x1800351D8 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ??$_Emplace_back_internal@AEB_K@?$deque@_KV?$allocator@_K@std@@@std@@AEAAXAEB_K@Z @ 0x18002B2F0 (--$_Emplace_back_internal@AEB_K@-$deque@_KV-$allocator@_K@std@@@std@@AEAAXAEB_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ConvertToJsonInt_long_ @ 0x1800FB70C (ConvertToJsonInt_long_.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180116524 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x180157AD4 (-PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  char v5; // si
  __int64 *v6; // rdi
  __int64 v7; // r15
  __int64 v8; // r14
  __int64 v9; // r8
  const void *v10; // r14
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r10
  const void *v13; // r11
  struct _Mtx_internal_imp_t *TickCount64; // r15
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // esi
  __int128 *v18; // rcx
  int v19; // edi
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // esi
  __int128 *v24; // rcx
  int v25; // edi
  unsigned __int64 v26; // r8
  int v27; // r8d
  int v28; // r9d
  const char *v29; // r9
  unsigned __int64 v30; // rax
  int v31; // r14d
  __int128 *v32; // rcx
  int v33; // edi
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // rax
  __int64 v36; // rdx
  int v37; // r14d
  __int128 *v38; // rcx
  int v39; // edi
  unsigned __int64 v40; // r8
  int v41; // [rsp+20h] [rbp-E8h]
  int v42; // [rsp+30h] [rbp-D8h] BYREF
  const wchar_t *v43; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v44; // [rsp+40h] [rbp-C8h]
  _Mtx_t v45; // [rsp+48h] [rbp-C0h] BYREF
  char v46; // [rsp+50h] [rbp-B8h]
  const wchar_t *v47; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+68h] [rbp-A0h]
  __int128 v49; // [rsp+70h] [rbp-98h] BYREF
  const wchar_t *v50; // [rsp+80h] [rbp-88h] BYREF
  __int64 v51; // [rsp+88h] [rbp-80h]
  char *v52; // [rsp+90h] [rbp-78h] BYREF
  char v53; // [rsp+98h] [rbp-70h]
  __int128 v54; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v55; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v56; // [rsp+B8h] [rbp-50h]
  __int128 v57; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v58; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v59; // [rsp+D8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v52 = (char *)this + 160;
  v53 = 0;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v45, (__int64)this + 160);
    v4 = v45;
    while ( *((_DWORD *)this + 78) )
      _Cnd_wait((Microsoft::Diagnostics::WerUploadTimesMetadata *)((char *)this + 240), v4);
    *((_DWORD *)this + 78) = -1;
    if ( v46 )
      _Mtx_unlock(v4);
    v5 = 1;
    v53 = 1;
    Microsoft::Diagnostics::WerUploadTimesMetadata::PurgeUploadTicksQueue(this);
    v6 = (__int64 *)((char *)a2 + 16);
    v50 = L"data";
    v51 = 4LL;
    v43 = (const wchar_t *)((char *)a2 + 16);
    LODWORD(v44) = 0;
    JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)&v45, (__int64)&v43, (__int64)&v50);
    v43 = L"Protocol";
    v44 = 8LL;
    JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)&v50, (__int64)&v45, (__int64)&v43);
    v7 = (unsigned int)v51;
    if ( !(_DWORD)v51 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x34,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v41);
    v43 = L"Stage";
    v44 = 5LL;
    JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)&v49, (__int64)&v45, (__int64)&v43);
    v8 = DWORD2(v49);
    if ( !DWORD2(v49) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x37,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v41);
    v43 = L"TransportHr";
    v44 = 11LL;
    JsonBuilder::find<>(v6, (__int64)&v47, (__int64)&v45, (__int64)&v43);
    if ( !(_DWORD)v48 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v41);
    v42 = 0;
    if ( *(_BYTE *)(*(_QWORD *)v50 + 4 * v7 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x40,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v41);
    v9 = *(_QWORD *)v49 + 4 * v8;
    if ( *(_BYTE *)(v9 + 7) == 0xF5 )
    {
      v10 = (const void *)(v9 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v9 + 4) & 0xFFFFFF) + 15) >> 2));
      v11 = (unsigned __int64)*(unsigned int *)(v9 + 8) >> 1;
      v5 = 0;
    }
    else
    {
      v10 = 0LL;
      v11 = 0LL;
    }
    if ( v5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x41,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v41);
    if ( !ConvertToJsonInt_long_(*(_QWORD *)v47 + 4LL * (unsigned int)v48, &v42) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x42,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
        (const char *)0x8007000DLL,
        v41);
    if ( v42 )
    {
      std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)&v52);
    }
    else
    {
      v57 = 0LL;
      v58 = 0LL;
      v59 = 0LL;
      std::wstring::_Construct<1,wchar_t *>(&v57, v13, v12);
      v54 = 0LL;
      v55 = 0LL;
      v56 = 0LL;
      std::wstring::_Construct<1,wchar_t *>(&v54, v10, v11);
      TickCount64 = (struct _Mtx_internal_imp_t *)GetTickCount64();
      v45 = TickCount64;
      v15 = std::_WChar_traits<wchar_t>::length((__int64)L"Watson");
      v17 = v15;
      v18 = &v57;
      if ( v59 > 7 )
        v18 = (__int128 *)v57;
      v19 = v58;
      v20 = v58;
      if ( v15 < v58 )
        v20 = v15;
      if ( !(unsigned int)_o__wcsnicmp(v18, v16, v20) && v19 == v17 )
      {
        v21 = std::_WChar_traits<wchar_t>::length((__int64)L"cab-upload");
        v23 = v21;
        v24 = &v54;
        if ( v56 > 7 )
          v24 = (__int128 *)v54;
        v25 = v55;
        v26 = v55;
        if ( v21 < v55 )
          v26 = v21;
        if ( !(unsigned int)_o__wcsnicmp(v24, v22, v26) && v25 == v23 )
          goto LABEL_26;
        v30 = std::_WChar_traits<wchar_t>::length((__int64)L"uploadcompleted");
        v31 = v30;
        v32 = &v54;
        if ( v56 > 7 )
          v32 = (__int128 *)v54;
        v33 = v55;
        v34 = v55;
        if ( v30 < v55 )
          v34 = v30;
        if ( !(unsigned int)_o__wcsnicmp(v32, L"uploadcompleted", v34) && v33 == v31 )
          goto LABEL_26;
      }
      v35 = std::_WChar_traits<wchar_t>::length((__int64)L"OCA");
      v37 = v35;
      v38 = &v57;
      if ( v59 > 7 )
        v38 = (__int128 *)v57;
      v39 = v58;
      v40 = v58;
      if ( v35 < v58 )
        v40 = v35;
      if ( !(unsigned int)_o__wcsnicmp(v38, v36, v40) && v39 == v37 )
      {
        v47 = aData;
        v48 = std::_WChar_traits<wchar_t>::length((__int64)aData);
        v49 = *(_OWORD *)std::wstring::operator std::wstring_view(&v54, &v43);
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v49, (__int64 *)&v47)
          || (v47 = L"uploadcompleted",
              v48 = std::_WChar_traits<wchar_t>::length((__int64)L"uploadcompleted"),
              v49 = *(_OWORD *)std::wstring::operator std::wstring_view(&v54, &v43),
              !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v49, (__int64 *)&v47)) )
        {
LABEL_26:
          std::deque<unsigned __int64>::_Emplace_back_internal<unsigned __int64 const &>((__int64)this + 320, &v45);
        }
      }
      if ( (unsigned int)dword_1804793B8 > 5
        && (qword_1804793C8 & 0x402) != 0
        && (qword_1804793D0 & 0x402) == qword_1804793D0 )
      {
        v45 = TickCount64;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
          (unsigned int)&dword_1804793B8,
          (unsigned int)&unk_180411D69,
          v27,
          v28,
          (__int64)&v45);
      }
      std::wstring::_Tidy_deallocate((__int64)&v54);
      std::wstring::_Tidy_deallocate((__int64)&v57);
      std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)&v52);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v29);
  }
}
