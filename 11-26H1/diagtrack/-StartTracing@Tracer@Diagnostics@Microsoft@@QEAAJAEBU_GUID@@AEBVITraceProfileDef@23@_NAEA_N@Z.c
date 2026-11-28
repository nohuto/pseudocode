/*
 * XREFs of ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18014726C
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x180147CF8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 * Callees:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x180149840 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180149E0C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014A1AC (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18014A3C0 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014B7EC (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracing(
        Microsoft::Diagnostics::Tracer *this,
        struct _GUID *a2,
        const struct Microsoft::Diagnostics::ITraceProfileDef *a3,
        bool a4,
        bool *a5)
{
  struct wil::CallContextInfo *v9; // r8
  bool v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rcx
  int started; // eax
  unsigned int v14; // ebx
  size_t Size; // [rsp+30h] [rbp-648h]
  _DWORD v17[4]; // [rsp+40h] [rbp-638h] BYREF
  __m128i v18; // [rsp+50h] [rbp-628h] BYREF
  int v19[4]; // [rsp+60h] [rbp-618h] BYREF
  __int128 v20; // [rsp+70h] [rbp-608h] BYREF
  int v21[2]; // [rsp+80h] [rbp-5F8h] BYREF
  signed __int64 v22[139]; // [rsp+90h] [rbp-5E8h] BYREF
  int v23[4]; // [rsp+4E8h] [rbp-190h] BYREF
  int v24; // [rsp+500h] [rbp-178h]
  _BYTE v25[32]; // [rsp+520h] [rbp-158h] BYREF
  void **v26; // [rsp+540h] [rbp-138h] BYREF
  _BYTE v27[152]; // [rsp+548h] [rbp-130h] BYREF
  __int128 v28; // [rsp+5E0h] [rbp-98h]
  _BYTE v29[48]; // [rsp+5F0h] [rbp-88h] BYREF
  char v30; // [rsp+620h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+678h] [rbp+0h]

  v18.m128i_i64[0] = (__int64)L"ErrorCode";
  v18.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ErrorCode");
  *(_QWORD *)v19 = L"Tracer_FailedToStartTracing_0";
  *(_QWORD *)&v19[2] = std::_WChar_traits<wchar_t>::length((__int64)L"Tracer_FailedToStartTracing_0");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v21,
    (__int64)v19,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  *(_QWORD *)v21 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable';
  std::wstring::wstring((__int64)v25, &v18);
  v26 = &wil::ThreadFailureCache::`vftable';
  v28 = 0LL;
  memset_0(v27, 0, sizeof(v27));
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v29,
    (struct wil::details::IFailureCallback *)&v26,
    v9,
    v10);
  v30 = 0;
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId");
  v18.m128i_i64[0] = v12;
  v18.m128i_i64[1] = v11;
  *(_OWORD *)v19 = *(_OWORD *)v23;
  LODWORD(Size) = 16;
  JsonBuilder::AddValue(v22, &v20, 0, (__int64)v19, (char **)&v18, 0xFBu, Size, (char *)a2);
  *(_QWORD *)v19 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(8u, 0, 0);
  if ( *(_QWORD *)v19 && v24 )
  {
    v18.m128i_i64[0] = (__int64)L"ScenarioId";
    v18.m128i_i64[1] = v11;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v21,
      &v20,
      (__int64)v23,
      &v18,
      (char *)v19);
  }
  v30 = 1;
  Microsoft::Diagnostics::Tracer::InitializeWpr(this, v17);
  started = Microsoft::Diagnostics::Tracer::StartTracingImpl(this, a3, a4, a5);
  v14 = started;
  if ( started >= 0 )
  {
    v30 = 0;
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)v17);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v21);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x133,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)started);
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)v17);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v21);
    return v14;
  }
}
