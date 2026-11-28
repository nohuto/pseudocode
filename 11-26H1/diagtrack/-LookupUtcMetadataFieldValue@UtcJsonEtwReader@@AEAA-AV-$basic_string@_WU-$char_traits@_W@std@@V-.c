/*
 * XREFs of ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1801D5B30
 * Callers:
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180044B90 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050360 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800525B8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?QueryAppSessionGuidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x180057A24 (-QueryAppSessionGuidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AU_GUID@@AEBUProcessKey@.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180058B20 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180059FA4 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18005ADD0 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x18006C65C (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$AddUtcMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBI@Z @ 0x180169230 (--$AddUtcMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VAppType@23@@Z @ 0x18016B0D0 (-QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 *     ??$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBU_GUID@@@Z @ 0x18016EA50 (--$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_tra.c)
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1801B5290 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802A6448 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 */

// Hidden C++ exception states: #wind=2
std::_Ref_count_base *__fastcall UtcJsonEtwReader::LookupUtcMetadataFieldValue(
        __int64 a1,
        std::_Ref_count_base *a2,
        __int64 a3,
        char *a4,
        char a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  int v12; // ebx
  __int64 v13; // r15
  __int64 v14; // r9
  std::_Ref_count_base *v15; // rdx
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  __int64 *v18; // rax
  __int128 v19; // xmm1
  _QWORD *v20; // rdx
  std::_Ref_count_base *v21; // rcx
  __int64 v22; // r9
  __int64 v23; // r8
  __int128 v24; // xmm1
  __int64 v25; // rcx
  const wchar_t *v26; // rdx
  __int64 v27; // r10
  __int64 v28; // rdx
  const wchar_t *v29; // rcx
  __int64 *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  std::_Ref_count_base *v33; // rcx
  const wchar_t *v34; // rcx
  __int64 v35; // rcx
  const wchar_t *v36; // rdx
  __int64 v37; // rcx
  const wchar_t *v38; // rdx
  __int64 *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rdx
  std::_Ref_count_base *v42; // rcx
  __int64 v43; // rdx
  unsigned __int64 v44; // r8
  __int64 v45; // rcx
  const wchar_t *v46; // rdx
  __int64 v47; // rdx
  const wchar_t *v48; // rcx
  __int64 *v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rdx
  std::_Ref_count_base *v52; // rcx
  __int64 v53; // rcx
  const wchar_t *v54; // rdx
  __int16 v55; // r9
  __int64 v56; // rdx
  unsigned int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 *v60; // r11
  _QWORD *v61; // rax
  __int64 *v62; // rax
  unsigned __int64 v63; // rax
  const void *v64; // rcx
  std::_Ref_count_base *v66; // [rsp+30h] [rbp-71h] BYREF
  std::_Ref_count_base *v67; // [rsp+38h] [rbp-69h]
  char v68[8]; // [rsp+40h] [rbp-61h] BYREF
  __int64 v69[3]; // [rsp+48h] [rbp-59h] BYREF
  struct _GUID v70; // [rsp+60h] [rbp-41h] BYREF
  _BYTE v71[32]; // [rsp+70h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+47h]

  v66 = a2;
  v69[0] = a7;
  v12 = 0;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488360 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x62,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v13 = *((_QWORD *)*(&xmmword_180488360 + 1) + 8);
  if ( a5 )
  {
    v14 = *(_QWORD *)(a1 + 440);
    if ( !v14 )
    {
      std::wstring::wstring((__int64)a2, (__int64)L"<NoEventDataProvided>");
      return a2;
    }
    if ( *((_QWORD *)a4 + 1) == 15LL
      && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(*(_QWORD *)a4, L"CommandLineHash", 15LL) )
    {
      *(_DWORD *)v68 = 0;
      if ( *(_QWORD *)(v14 + 136) )
      {
        v15 = (std::_Ref_count_base *)(v14 + 120);
        if ( *(_QWORD *)(v14 + 144) > 7uLL )
          v15 = *(std::_Ref_count_base **)(v14 + 120);
        v66 = v15;
        v67 = *(std::_Ref_count_base **)(v14 + 136);
        *(_DWORD *)v68 = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(&v66);
      }
LABEL_12:
      UtcJsonEtwReader::AddUtcMetadataFieldSimpleValue<unsigned int>(a1, a2, v69[0], (char **)a4, v68);
      return a2;
    }
    v16 = (_QWORD *)(v14 + 104);
    if ( *(_QWORD *)(v14 + 104) )
    {
      v17 = a8;
    }
    else
    {
      v18 = (__int64 *)Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByAppIdKey(v13, &v66, v14);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        a8,
        v18);
      if ( v67 )
        std::_Ref_count_base::_Decref(v67);
      v17 = (_QWORD *)(*(_QWORD *)(a1 + 440) + 104LL);
      v16 = a8;
    }
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(v17, v16);
    v19 = *(_OWORD *)a4;
    if ( *((_QWORD *)a4 + 1) == 5LL
      && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(*(_QWORD *)a4, L"AppId", 5LL)
      || *((_QWORD *)a4 + 1) == 11LL
      && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v19, L"TargetAppId", 11LL) )
    {
      goto LABEL_22;
    }
    if ( *((_QWORD *)a4 + 1) == 10LL
      && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v19, L"AppVersion", 10LL)
      || *((_QWORD *)a4 + 1) == 12LL
      && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v19, L"TargetAppVer", 12LL) )
    {
      v20 = (_QWORD *)(*a8 + 32LL);
      goto LABEL_23;
    }
    if ( *((_QWORD *)a4 + 1) == 7LL && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v19, L"AppType", 7LL)
      || *((_QWORD *)a4 + 1) == 13LL
      && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v19, L"TargetAppType", 13LL) )
    {
      v23 = *a8;
LABEL_34:
      Microsoft::Diagnostics::AppIdMetadata::QueryAppDataTypeName(
        (const wchar_t *)v21,
        a2,
        *(unsigned __int16 *)(v23 + 96),
        v22);
      return a2;
    }
    goto LABEL_107;
  }
  v24 = *(_OWORD *)a4;
  v25 = 5LL;
  if ( *((_QWORD *)a4 + 1) == 5LL )
  {
    v26 = L"AppId";
    while ( v25 )
    {
      if ( *(const wchar_t *)((char *)v26 + v24 - (_QWORD)L"AppId") != *v26 )
        goto LABEL_40;
      --v25;
      ++v26;
    }
    goto LABEL_45;
  }
LABEL_40:
  v27 = 11LL;
  if ( *((_QWORD *)a4 + 1) == 11LL )
  {
    v28 = 11LL;
    v29 = L"TargetAppId";
    while ( v28 )
    {
      if ( *(const wchar_t *)((char *)v29 + v24 - (_QWORD)L"TargetAppId") != *v29 )
        goto LABEL_51;
      --v28;
      ++v29;
    }
LABEL_45:
    v30 = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess(
            *((_QWORD **)*(&xmmword_180488360 + 1) + 8),
            &v66,
            a3);
    v31 = *v30;
    v32 = v30[1];
    *v30 = 0LL;
    v30[1] = 0LL;
    *a8 = v31;
    v33 = (std::_Ref_count_base *)a8[1];
    a8[1] = v32;
    if ( v33 )
      std::_Ref_count_base::_Decref(v33);
    if ( v67 )
      std::_Ref_count_base::_Decref(v67);
LABEL_49:
    if ( *a8 )
    {
LABEL_22:
      v20 = (_QWORD *)*a8;
LABEL_23:
      std::wstring::wstring((__int64)a2, v20);
      return a2;
    }
    goto LABEL_50;
  }
LABEL_51:
  v35 = 10LL;
  if ( *((_QWORD *)a4 + 1) == 10LL )
  {
    v36 = L"AppVersion";
    while ( v35 )
    {
      if ( *(const wchar_t *)((char *)v36 + v24 - (_QWORD)L"AppVersion") != *v36 )
        goto LABEL_56;
      --v35;
      ++v36;
    }
    goto LABEL_61;
  }
LABEL_56:
  v37 = 12LL;
  if ( *((_QWORD *)a4 + 1) == 12LL )
  {
    v38 = L"TargetAppVer";
    while ( v37 )
    {
      if ( *(const wchar_t *)((char *)v38 + v24 - (_QWORD)L"TargetAppVer") != *v38 )
        goto LABEL_69;
      --v37;
      ++v38;
    }
LABEL_61:
    v39 = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess(
            *((_QWORD **)*(&xmmword_180488360 + 1) + 8),
            &v66,
            a3);
    v40 = *v39;
    v41 = v39[1];
    *v39 = 0LL;
    v39[1] = 0LL;
    *a8 = v40;
    v42 = (std::_Ref_count_base *)a8[1];
    a8[1] = v41;
    if ( v42 )
      std::_Ref_count_base::_Decref(v42);
    if ( v67 )
      std::_Ref_count_base::_Decref(v67);
    if ( !*a8 )
    {
LABEL_50:
      v34 = L"<FailedLookup>";
LABEL_108:
      *(_OWORD *)a2 = 0LL;
      *((_QWORD *)a2 + 2) = 0LL;
      *((_QWORD *)a2 + 3) = 0LL;
      v63 = std::_WChar_traits<wchar_t>::length((__int64)v34);
      std::wstring::_Construct<1,wchar_t *>(a2, v64, v63);
      return a2;
    }
    v43 = *a8 + 32LL;
    *(_OWORD *)a2 = 0LL;
    *((_QWORD *)a2 + 2) = 0LL;
    *((_QWORD *)a2 + 3) = 0LL;
    v44 = *(_QWORD *)(v43 + 16);
    if ( *(_QWORD *)(v43 + 24) > 7uLL )
      v43 = *(_QWORD *)v43;
    std::wstring::_Construct<2,wchar_t const *>(a2, (_OWORD *)v43, v44);
    return a2;
  }
LABEL_69:
  v45 = 7LL;
  if ( *((_QWORD *)a4 + 1) == 7LL )
  {
    v46 = L"AppType";
    while ( v45 )
    {
      if ( *(const wchar_t *)((char *)v46 + v24 - (_QWORD)L"AppType") != *v46 )
        goto LABEL_74;
      --v45;
      ++v46;
    }
LABEL_79:
    v49 = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess(
            *((_QWORD **)*(&xmmword_180488360 + 1) + 8),
            &v66,
            a3);
    v50 = *v49;
    v51 = v49[1];
    *v49 = 0LL;
    v49[1] = 0LL;
    *a8 = v50;
    v52 = (std::_Ref_count_base *)a8[1];
    a8[1] = v51;
    if ( v52 )
      std::_Ref_count_base::_Decref(v52);
    v21 = v67;
    if ( v67 )
      std::_Ref_count_base::_Decref(v67);
    v23 = *a8;
    if ( *a8 )
      goto LABEL_34;
    goto LABEL_50;
  }
LABEL_74:
  if ( *((_QWORD *)a4 + 1) == 13LL )
  {
    v47 = 13LL;
    v48 = L"TargetAppType";
    while ( v47 )
    {
      if ( *(const wchar_t *)((char *)v48 + v24 - (_QWORD)L"TargetAppType") != *v48 )
        goto LABEL_85;
      --v47;
      ++v48;
    }
    goto LABEL_79;
  }
LABEL_85:
  v53 = 15LL;
  if ( *((_QWORD *)a4 + 1) == 15LL )
  {
    v54 = L"CommandLineHash";
    while ( v53 )
    {
      if ( *(const wchar_t *)((char *)v54 + v24 - (_QWORD)L"CommandLineHash") != *v54 )
        goto LABEL_93;
      --v53;
      ++v54;
    }
    *(_QWORD *)&v70.Data1 = v13 + 408;
    std::_Mutex_base::lock((std::_Mutex_base *)(v13 + 408));
    v70.Data4[0] = 1;
    Microsoft::Diagnostics::AppIdMetadata::GetProcess((_QWORD *)v13, &v66, a3);
    if ( v66 != *(std::_Ref_count_base **)(v13 + 320) )
      v12 = *((_DWORD *)v66 + 9);
    _Mtx_unlock((_Mtx_t)(v13 + 408));
    *(_DWORD *)v68 = v12;
    goto LABEL_12;
  }
LABEL_93:
  if ( *((_QWORD *)a4 + 1) != 14LL
    || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v24, L"AppSessionGuid", 14LL) )
  {
    if ( *((_QWORD *)a4 + 1) != v27 || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v24, L"AppIdByPath", v27) )
    {
LABEL_107:
      v34 = L"<NotSupported>";
      goto LABEL_108;
    }
    v61 = (_QWORD *)std::wstring::wstring((__int64)v71, *v60, v60[1]);
    v70 = *(struct _GUID *)std::wstring::operator std::wstring_view(v61, v69);
    v62 = (__int64 *)Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByPath(v13, &v66, &v70);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a8,
      v62);
    if ( v67 )
      std::_Ref_count_base::_Decref(v67);
    std::wstring::_Tidy_deallocate((__int64)v71);
    goto LABEL_49;
  }
  v67 = 0LL;
  v56 = *(_QWORD *)(a1 + 352);
  LODWORD(v66) = *(_DWORD *)(v56 + 12);
  v57 = *(unsigned __int16 *)(v56 + 84);
  if ( (_WORD)v57 )
  {
    v58 = *(_QWORD *)(v56 + 88) + 6LL;
    v59 = v57;
    do
    {
      if ( *(_WORD *)(v58 - 4) == v55 && *(_WORD *)v58 == 8 )
        v67 = **(std::_Ref_count_base ***)(v58 + 2);
      v58 += 16LL;
      --v59;
    }
    while ( v59 );
  }
  Microsoft::Diagnostics::AppIdMetadata::QueryAppSessionGuidByProcess(
    (Microsoft::Diagnostics::AppIdMetadata *)v13,
    &v70,
    (const struct ProcessKey *)&v66);
  UtcJsonEtwReader::AddUtcMetadataFieldSimpleValue<_GUID>(a1, a2, v69[0], (char **)a4, (char *)&v70);
  return a2;
}
