/*
 * XREFs of ?WriteTriggerToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBVITriggerInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A548
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005F140 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001C98 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007A004 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18007AF98 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x18007BA58 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180236A14 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk(_DWORD *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // edx
  int v7; // edx
  int v8; // edi
  __int128 *v9; // rdx
  _QWORD *v10; // rax
  int appended; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  __int64 v15; // rbx
  LPCWSTR *v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  int *v19; // rsi
  unsigned int v20; // ecx
  int v21; // eax
  _QWORD *v22; // rax
  int v23; // eax
  unsigned int v24; // ebx
  __int64 v25; // rbx
  __int128 *v26; // rcx
  int v27; // eax
  int v28; // edx
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned int v33; // edx
  const WCHAR *v34; // rcx
  unsigned int v35; // edx
  __int128 v36; // [rsp+30h] [rbp-168h] BYREF
  void *lpMem; // [rsp+40h] [rbp-158h] BYREF
  __int64 v38; // [rsp+48h] [rbp-150h]
  char v39; // [rsp+50h] [rbp-148h]
  __int128 v40; // [rsp+60h] [rbp-138h] BYREF
  _DWORD *v41; // [rsp+70h] [rbp-128h] BYREF
  LPCWSTR *v42; // [rsp+78h] [rbp-120h]
  char v43; // [rsp+80h] [rbp-118h]
  _OWORD v44[2]; // [rsp+90h] [rbp-108h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v46; // [rsp+C0h] [rbp-D8h]
  unsigned __int64 v47; // [rsp+C8h] [rbp-D0h]
  _QWORD Src[2]; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v49; // [rsp+E0h] [rbp-B8h]
  unsigned __int64 v50; // [rsp+E8h] [rbp-B0h]
  __int128 v51; // [rsp+F0h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+100h] [rbp-98h]
  unsigned __int64 v53; // [rsp+108h] [rbp-90h]
  __int128 v54; // [rsp+110h] [rbp-88h] BYREF
  __int64 v55; // [rsp+120h] [rbp-78h]
  unsigned __int64 v56; // [rsp+128h] [rbp-70h]
  _BYTE v57[32]; // [rsp+130h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  try
  {
    LODWORD(v36) = 0;
    if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 1) != 0 && (qword_1804793D0 & 1) == qword_1804793D0 )
    {
      *(_QWORD *)&v36 = **(_QWORD **)(a2 + 832);
      v29 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, &v40) + 8);
      *(_QWORD *)&v44[0] = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, &v41);
      WORD4(v44[0]) = 2 * v29;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
        v30,
        (__int64)&unk_18041FF5F,
        v31,
        v32,
        (__int64 *)v44,
        (__int64)&v36);
    }
    v6 = a1[201];
    if ( v6 + 1 < v6 )
    {
      v8 = -1;
      v7 = -1;
    }
    else
    {
      v7 = v6 + 1;
      v8 = -1;
    }
    a1[201] = v7;
    lpMem = 0LL;
    v38 = 0LL;
    v39 = 0;
    *(_QWORD *)&v36 = &lpMem;
    DWORD2(v36) = 0;
    HIDWORD(v36) = HIDWORD(v42);
    v44[0] = v36;
    (*(void (__fastcall **)(__int64, void **, _OWORD *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, &lpMem, v44, 0LL);
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&v51, *a3, a3[1]);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v51, 1, 0LL);
    *(_OWORD *)lpFileName = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v9 = &v51;
    if ( v53 > 7 )
      v9 = (__int128 *)v51;
    std::wstring::_Construct<2,wchar_t const *>(lpFileName, v9, v52);
    std::_Integral_to_string<wchar_t,unsigned __int64>(v57, **(_QWORD **)(a2 + 832));
    v44[0] = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_triggerFileSuffix;
    Microsoft::Diagnostics::operator+(Src, v57);
    v10 = Src;
    if ( v50 > 7 )
      v10 = (_QWORD *)Src[0];
    *(_QWORD *)&v44[0] = v10;
    *((_QWORD *)&v44[0] + 1) = v49;
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpFileName, v44);
    v12 = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9FE,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)appended);
      std::wstring::_Tidy_deallocate(Src);
      std::wstring::_Tidy_deallocate(v57);
      std::wstring::_Tidy_deallocate(lpFileName);
      std::wstring::_Tidy_deallocate(&v51);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      return v12;
    }
    v15 = std::_WChar_traits<wchar_t>::length(&::Src);
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v36,
      lpMem,
      4LL * (unsigned int)v38);
    v16 = lpFileName;
    if ( v47 > 7 )
      v16 = (LPCWSTR *)lpFileName[0];
    *(_QWORD *)&v44[0] = &::Src;
    *((_QWORD *)&v44[0] + 1) = v15;
    v40 = v36;
    *(_QWORD *)&v36 = v16;
    *((_QWORD *)&v36 + 1) = v46;
    v17 = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(&v36, &v40, v44);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA00,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)v17);
      std::wstring::_Tidy_deallocate(Src);
      std::wstring::_Tidy_deallocate(v57);
      std::wstring::_Tidy_deallocate(lpFileName);
      std::wstring::_Tidy_deallocate(&v51);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      return v18;
    }
    v19 = a1 + 199;
    v20 = a1[199];
    v21 = -1;
    if ( v20 + 4 * (_DWORD)v38 >= v20 )
      v21 = 4 * v38 + v20;
    *v19 = v21;
    v41 = a1;
    v42 = lpFileName;
    v43 = 1;
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    std::wstring::_Take_contents(&v54, &v51);
    v40 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_triggerDataFileSuffix;
    memset(v44, 0, sizeof(v44));
    std::wstring::_Take_contents(v44, v57);
    LODWORD(v36) = 5;
    std::wstring::append<std::wstring_view,0>(v44);
    std::wstring::_Tidy_deallocate(Src);
    std::wstring::_Take_contents(Src, v44);
    std::wstring::_Tidy_deallocate(v44);
    v22 = Src;
    if ( v50 > 7 )
      v22 = (_QWORD *)Src[0];
    *(_QWORD *)&v44[0] = v22;
    *((_QWORD *)&v44[0] + 1) = v49;
    v23 = Microsoft::Diagnostics::Utils::String::AppendPath(&v54, v44);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA0D,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)v23);
      std::wstring::_Tidy_deallocate(&v54);
      v33 = a1[202];
      if ( v33 + 1 >= v33 )
        v8 = v33 + 1;
      a1[202] = v8;
      v34 = (const WCHAR *)lpFileName;
      if ( v47 > 7 )
        v34 = lpFileName[0];
    }
    else
    {
      v25 = std::_WChar_traits<wchar_t>::length(&::Src);
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v40,
        *(_QWORD *)(a2 + 16),
        4LL * *(unsigned int *)(a2 + 24));
      v26 = &v54;
      if ( v56 > 7 )
        v26 = (__int128 *)v54;
      *(_QWORD *)&v44[0] = &::Src;
      *((_QWORD *)&v44[0] + 1) = v25;
      *(_QWORD *)&v36 = v26;
      *((_QWORD *)&v36 + 1) = v55;
      v27 = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(&v36, &v40, v44);
      v24 = v27;
      if ( v27 >= 0 )
      {
        v28 = 4 * *(_DWORD *)(a2 + 24);
        if ( *v19 + v28 >= (unsigned int)*v19 )
          v8 = v28 + *v19;
        *v19 = v8;
        std::wstring::_Tidy_deallocate(&v54);
        std::wstring::_Tidy_deallocate(Src);
        std::wstring::_Tidy_deallocate(v57);
        std::wstring::_Tidy_deallocate(lpFileName);
        std::wstring::_Tidy_deallocate(&v51);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA0F,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)v27);
      std::wstring::_Tidy_deallocate(&v54);
      v35 = a1[202];
      if ( v35 + 1 >= v35 )
        v8 = v35 + 1;
      a1[202] = v8;
      v34 = (const WCHAR *)lpFileName;
      if ( v47 > 7 )
        v34 = lpFileName[0];
    }
    DeleteFileW(v34);
    std::wstring::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate(v57);
    std::wstring::_Tidy_deallocate(lpFileName);
    std::wstring::_Tidy_deallocate(&v51);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    result = v24;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA17,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
                           v13);
  }
  return result;
}
