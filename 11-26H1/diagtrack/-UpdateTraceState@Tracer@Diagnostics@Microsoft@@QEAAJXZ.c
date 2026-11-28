/*
 * XREFs of ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18014B5A8
 * Callers:
 *     ?OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18014BB20 (-OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x180149840 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180149E0C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014A1AC (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18014AA6C (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014B7EC (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::UpdateTraceState(Microsoft::Diagnostics::Tracer *this)
{
  struct wil::CallContextInfo *v2; // r8
  __int64 v3; // r8
  __int64 v4; // r9
  int CurrentTraceProfileCollection; // eax
  unsigned int v6; // edi
  _QWORD *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  int v11[4]; // [rsp+40h] [rbp-5F8h] BYREF
  int v12[2]; // [rsp+50h] [rbp-5E8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-5E0h]
  _QWORD v14[2]; // [rsp+60h] [rbp-5D8h] BYREF
  _QWORD v15[148]; // [rsp+70h] [rbp-5C8h] BYREF
  _BYTE v16[32]; // [rsp+510h] [rbp-128h] BYREF
  void **v17; // [rsp+530h] [rbp-108h] BYREF
  _BYTE v18[152]; // [rsp+538h] [rbp-100h] BYREF
  __int128 v19; // [rsp+5D0h] [rbp-68h]
  _BYTE v20[48]; // [rsp+5E0h] [rbp-58h] BYREF
  char v21; // [rsp+610h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+638h] [rbp+0h]

  v14[0] = L"ErrorCode";
  v14[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ErrorCode");
  *(_QWORD *)v12 = L"Tracer_FailedToUpdateTrace_0";
  v13 = std::_WChar_traits<wchar_t>::length((__int64)L"Tracer_FailedToUpdateTrace_0");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v15,
    (__int64)v12,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v15[0] = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable';
  std::wstring::wstring((__int64)v16, v14);
  v17 = &wil::ThreadFailureCache::`vftable';
  v19 = 0LL;
  memset_0(v18, 0, sizeof(v18));
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v20,
    (struct wil::details::IFailureCallback *)&v17,
    v2);
  v21 = 1;
  Microsoft::Diagnostics::Tracer::InitializeWpr((__int64)this, v11);
  if ( *((_QWORD *)this + 25)
    || (CurrentTraceProfileCollection = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(this, 1u),
        v6 = CurrentTraceProfileCollection,
        CurrentTraceProfileCollection >= 0) )
  {
    if ( (unsigned int)dword_1804793B8 > 4
      && (qword_1804793C8 & 0x48) != 0
      && (qword_1804793D0 & 0x48) == qword_1804793D0 )
    {
      v8 = (_QWORD *)((char *)this + 96);
      if ( *((_QWORD *)this + 15) > 7uLL )
        v8 = (_QWORD *)*v8;
      *(_QWORD *)v12 = v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_1804793B8,
        byte_18041CC43,
        v3,
        v4,
        (const wchar_t **)v12);
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 23) + 80LL))(
           *((_QWORD *)this + 23),
           *((_QWORD *)this + 25));
    v10 = v9;
    if ( v9 >= 0 )
    {
      v21 = 0;
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)v11);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v15);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x309,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)v11);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v15);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x300,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)CurrentTraceProfileCollection);
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)v11);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v15);
    return v6;
  }
}
