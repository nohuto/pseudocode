/*
 * XREFs of ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18003279C
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x180031F54 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 * Callees:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180031730 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180031E2C (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180032F20 (--0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z @ 0x180033108 (-Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BCE54 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180104ED8 (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_W$$A6AXPEAX@Z$1?MIDL_user_free@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801A2AE0 (--1-$unique_storage@U-$resource_policy@PEA_W$$A6AXPEAX@Z$1-MIDL_user_free@@YAX0@ZU-$integral_con.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1801F9F54 (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18031F1D4 (--1-$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U-$default_delete@VUtcDecoderHo.c)
 *     ??R?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@QEBAXPEAVUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@Z @ 0x18031F934 (--R-$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@QEBAXPEAVUtcDecoderHo.c)
 *     ?Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ @ 0x180360A94 (-Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v6; // r15
  _QWORD *v7; // r14
  const struct Microsoft::Diagnostics::ViewingMetadata *v8; // r12
  int v9; // esi
  bool v10; // bl
  char *v11; // rax
  char *v12; // rcx
  int v13; // esi
  _QWORD *v14; // rax
  int v15; // r8d
  int v16; // r9d
  char *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int128 *v20; // rdx
  int v21; // esi
  __int128 *v22; // rax
  __int64 v23; // r8
  Microsoft::Diagnostics::UtcDecoderHostApiWrapper *v24; // rsi
  const char *v25; // r9
  const wchar_t *v26; // r8
  const wchar_t *v27; // rdx
  int v28; // esi
  int updated; // eax
  const struct std::nothrow_t *v30; // rdx
  __int64 result; // rax
  _QWORD *v32; // rdx
  _QWORD *v33; // rax
  __int64 v34; // rdx
  int v35; // eax
  unsigned int v36; // r14d
  Microsoft::Diagnostics::UtcDecoderHostApiWrapper *v37; // rcx
  int v38; // eax
  Microsoft::Diagnostics::LifetimeManager *v39; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  Microsoft::Diagnostics::UtcDecoderHostApiWrapper *v41; // rcx
  int v42; // eax
  Microsoft::Diagnostics::UtcDecoderHostApiWrapper *v43; // rcx
  int v44; // eax
  Microsoft::Diagnostics::UtcDecoderHostApiWrapper *v45; // rcx
  int v46; // eax
  int v47; // [rsp+20h] [rbp-1F8h]
  int v48; // [rsp+20h] [rbp-1F8h]
  int v49; // [rsp+20h] [rbp-1F8h]
  int v50; // [rsp+20h] [rbp-1F8h]
  int v51; // [rsp+20h] [rbp-1F8h]
  int v52; // [rsp+20h] [rbp-1F8h]
  __int64 v53; // [rsp+30h] [rbp-1E8h] BYREF
  wchar_t *v54; // [rsp+38h] [rbp-1E0h] BYREF
  _QWORD v55[2]; // [rsp+40h] [rbp-1D8h] BYREF
  char *v56; // [rsp+50h] [rbp-1C8h] BYREF
  char *v57; // [rsp+58h] [rbp-1C0h]
  Microsoft::Diagnostics::EventTranscriptManager *v58; // [rsp+68h] [rbp-1B0h]
  char v59; // [rsp+70h] [rbp-1A8h]
  char *v60; // [rsp+78h] [rbp-1A0h]
  char *v61[2]; // [rsp+80h] [rbp-198h] BYREF
  __int64 v62; // [rsp+90h] [rbp-188h]
  unsigned __int64 v63; // [rsp+98h] [rbp-180h]
  wchar_t *v64[2]; // [rsp+A0h] [rbp-178h] BYREF
  __int64 v65; // [rsp+B0h] [rbp-168h]
  unsigned __int64 v66; // [rsp+B8h] [rbp-160h]
  __int128 v67; // [rsp+C0h] [rbp-158h] BYREF
  __int64 v68; // [rsp+D0h] [rbp-148h]
  __int64 v69; // [rsp+D8h] [rbp-140h]
  __int128 v70; // [rsp+E0h] [rbp-138h] BYREF
  __int64 v71; // [rsp+F0h] [rbp-128h]
  __int64 v72; // [rsp+F8h] [rbp-120h]
  _BYTE v73[64]; // [rsp+100h] [rbp-118h] BYREF
  _QWORD *v74; // [rsp+140h] [rbp-D8h] BYREF
  __int64 v75; // [rsp+150h] [rbp-C8h]
  unsigned __int64 v76; // [rsp+158h] [rbp-C0h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  try
  {
    LODWORD(v53) = 0;
    v6 = (_QWORD *)((char *)a2 + 480);
    v7 = (_QWORD *)((char *)a2 + 496);
    v55[0] = (char *)a2 + 496;
    if ( !*((_QWORD *)a2 + 62) )
    {
      _o_terminate();
      __debugbreak();
      __debugbreak();
      JUMPOUT(0x180032F19LL);
    }
    if ( *((_BYTE *)this + 2096) )
      return 1LL;
    v8 = (struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)((char *)a2 + 224);
    Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
      (Microsoft::Diagnostics::ViewingMetadata *)v73,
      (struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)((char *)a2 + 224));
    v9 = 4;
    v10 = v75 == 0;
    Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v73);
    if ( v10 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B2,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x80070057LL,
        v47);
      return 2147942487LL;
    }
    v60 = (char *)this + 1752;
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
    v58 = this;
    v59 = 1;
    if ( !*((_QWORD *)this + 261) )
    {
      v33 = operator new(0x18uLL);
      *v33 = 0LL;
      v33[1] = 0LL;
      v33[2] = 0LL;
      v9 = 12;
      v53 = 0LL;
      v34 = *((_QWORD *)this + 261);
      *((_QWORD *)this + 261) = v33;
      if ( v34 )
        std::default_delete<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>::operator()();
      std::unique_ptr<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>::~unique_ptr<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>(&v53);
      v35 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Initialize(*((RPC_BINDING_HANDLE **)this + 261), 0);
      v36 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6C4,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v35,
          v47);
        *((_BYTE *)this + 2096) = 1;
        v37 = (Microsoft::Diagnostics::UtcDecoderHostApiWrapper *)*((_QWORD *)this + 261);
        if ( v37 )
        {
          v38 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Shutdown(v37);
          if ( v38 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x6BC,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v38,
              v49);
          *((_QWORD *)this + 261) = 0LL;
        }
        _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
        return v36;
      }
      v7 = (_QWORD *)v55[0];
    }
    v11 = (char *)std::_WChar_traits<wchar_t>::length(L"|");
    v61[0] = v12;
    v61[1] = v11;
    Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v73, v8);
    v13 = v9 | 0x10;
    LODWORD(v53) = v13;
    v14 = &v74;
    if ( v76 > 7 )
      v14 = v74;
    v55[0] = v14;
    v55[1] = v75;
    Microsoft::Diagnostics::Utils::String::Split<std::wstring>(&v56, v55, (__m128i *)v61);
    Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v73);
    v17 = v56;
    if ( v57 == v56 )
    {
      if ( (unsigned int)dword_1804793B8 > 2 )
      {
        v55[0] = "DecodeEventPayload";
        v61[0] = "parts.size() != 0";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (_DWORD)v56,
          (unsigned int)&unk_1804247D7,
          v15,
          v16,
          (__int64)v61,
          (__int64)v55);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v39);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
      v17 = v56;
    }
    if ( !*((_QWORD *)v17 + 2) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x8000FFFFLL,
        v47);
      std::vector<std::wstring>::_Tidy(&v56);
      *((_BYTE *)this + 2096) = 1;
      v41 = (Microsoft::Diagnostics::UtcDecoderHostApiWrapper *)*((_QWORD *)this + 261);
      if ( v41 )
      {
        v42 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Shutdown(v41);
        if ( v42 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6BC,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v42,
            v50);
        *((_QWORD *)this + 261) = 0LL;
      }
      goto LABEL_56;
    }
    if ( v57 - v17 == 32 )
    {
      v70 = 0LL;
      v71 = 0LL;
      v72 = 0LL;
      v18 = std::_WChar_traits<wchar_t>::length(L"DecodePayload");
      std::wstring::_Construct<1,wchar_t *>(&v70, v19, v18);
      v20 = &v70;
      v21 = v13 | 1;
      v22 = (__int128 *)v70;
    }
    else
    {
      v32 = v17 + 32;
      v67 = 0LL;
      v68 = 0LL;
      v69 = 0LL;
      if ( *((_QWORD *)v17 + 7) > 7uLL )
        v32 = (_QWORD *)*v32;
      std::wstring::_Construct<2,wchar_t const *>(&v67, v32, *((_QWORD *)v17 + 6));
      v20 = &v67;
      v21 = v13 | 2;
      v22 = (__int128 *)v67;
    }
    LODWORD(v53) = v21;
    *(_OWORD *)v64 = 0LL;
    v65 = 0LL;
    v66 = 0LL;
    v23 = *((_QWORD *)v20 + 2);
    if ( *((_QWORD *)v20 + 3) > 7uLL )
      v20 = v22;
    std::wstring::_Construct<2,wchar_t const *>(v64, v20, v23);
    if ( (v21 & 2) != 0 )
    {
      LOBYTE(v21) = v21 & 0xFD;
      std::wstring::_Tidy_deallocate(&v67);
    }
    if ( (v21 & 1) != 0 )
      std::wstring::_Tidy_deallocate(&v70);
    v24 = (Microsoft::Diagnostics::UtcDecoderHostApiWrapper *)*((_QWORD *)this + 261);
    v54 = 0LL;
    if ( v6[3] > 0xFuLL )
      v6 = (_QWORD *)*v6;
    *(_OWORD *)v61 = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    std::string::_Construct<1,char const *>(v61, v6, *v7);
    v25 = (const char *)v61;
    if ( v63 > 0xF )
      v25 = v61[0];
    v26 = (const wchar_t *)v64;
    if ( v66 > 7 )
      v26 = v64[0];
    v27 = (const wchar_t *)v56;
    if ( *((_QWORD *)v56 + 3) > 7uLL )
      v27 = *(const wchar_t **)v56;
    v28 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Decode(v24, v27, v26, v25, &v54);
    std::string::_Tidy_deallocate(v61);
    if ( v28 >= 0 )
    {
      if ( v54 )
      {
        v61[0] = (char *)v54;
        v61[1] = (char *)std::_WChar_traits<wchar_t>::length(v54);
        updated = Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::UpdateEncodedPayload(
                    a2,
                    v61);
        if ( updated < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6D0,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)updated,
            v48);
        v59 = 0;
        if ( v54 )
          operator delete[](v54, v30);
        std::wstring::_Tidy_deallocate(v64);
        std::vector<std::wstring>::_Tidy(&v56);
        _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6CE,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x8000FFFFLL,
        v48);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void MIDL_user_free(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void MIDL_user_free(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v54);
      std::wstring::_Tidy_deallocate(v64);
      std::vector<std::wstring>::_Tidy(&v56);
      *((_BYTE *)this + 2096) = 1;
      v45 = (Microsoft::Diagnostics::UtcDecoderHostApiWrapper *)*((_QWORD *)this + 261);
      if ( v45 )
      {
        v46 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Shutdown(v45);
        if ( v46 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6BC,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v46,
            v52);
        *((_QWORD *)this + 261) = 0LL;
      }
LABEL_56:
      _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
      return 2147549183LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6CD,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v28,
      v48);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void MIDL_user_free(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void MIDL_user_free(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v54);
    std::wstring::_Tidy_deallocate(v64);
    std::vector<std::wstring>::_Tidy(&v56);
    *((_BYTE *)this + 2096) = 1;
    v43 = (Microsoft::Diagnostics::UtcDecoderHostApiWrapper *)*((_QWORD *)this + 261);
    if ( v43 )
    {
      v44 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Shutdown(v43);
      if ( v44 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6BC,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v44,
          v51);
      *((_QWORD *)this + 261) = 0LL;
    }
    _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
    result = (unsigned int)v28;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6D4,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           a4);
  }
  return result;
}
