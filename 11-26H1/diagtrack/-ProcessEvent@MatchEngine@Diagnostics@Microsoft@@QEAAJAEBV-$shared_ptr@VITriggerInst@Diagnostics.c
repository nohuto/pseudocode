/*
 * XREFs of ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18003776C
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B2730 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F9998 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x180291B70 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180037CAC (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180039450 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEvent(
        _Mtx_t a1,
        struct Microsoft::Diagnostics::ITriggerInst **a2)
{
  HANDLE CurrentThread; // rax
  _DWORD *v5; // rax
  const char *v6; // r9
  const char *v7; // r9
  Microsoft::Diagnostics::UsageAnalyzer *v8; // r15
  HANDLE v9; // rax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  double v14; // xmm4_8
  double v15; // xmm1_8
  double v16; // xmm3_8
  double v17; // xmm2_8
  double v18; // xmm0_8
  const wchar_t *v20; // rax
  int v21; // ecx
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned __int64 v24; // [rsp+30h] [rbp-A8h] BYREF
  unsigned __int64 CycleTime; // [rsp+38h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-98h] BYREF
  _Mtx_t v27; // [rsp+50h] [rbp-88h]
  _QWORD v28[4]; // [rsp+58h] [rbp-80h] BYREF
  void *UserData; // [rsp+78h] [rbp-60h] BYREF
  int v30; // [rsp+80h] [rbp-58h]
  int v31; // [rsp+84h] [rbp-54h]
  void *v32; // [rsp+88h] [rbp-50h]
  int v33; // [rsp+90h] [rbp-48h]
  int v34; // [rsp+94h] [rbp-44h]
  const wchar_t *v35; // [rsp+98h] [rbp-40h]
  int v36; // [rsp+A0h] [rbp-38h]
  int v37; // [rsp+A4h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v27 = a1;
  if ( _Mtx_lock(a1) )
  {
    std::_Throw_Cpp_error(5);
    goto LABEL_53;
  }
  if ( *((_DWORD *)a1 + 19) == 0x7FFFFFFF )
  {
LABEL_53:
    *((_DWORD *)a1 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
    return (unsigned int)v24;
  }
  CurrentThread = GetCurrentThread();
  CycleTime = 0LL;
  QueryThreadCycleTime(CurrentThread, &CycleTime);
  if ( dword_1804793B8 && (qword_1804793C8 & 3) != 0 && (qword_1804793D0 & 3) == qword_1804793D0 )
  {
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *, _QWORD *))(*(_QWORD *)*a2 + 136LL))(*a2, v28);
    if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 3) != 0 && (qword_1804793D0 & 3) == qword_1804793D0 )
    {
      v20 = (const wchar_t *)v28;
      if ( v28[3] <= 7uLL || (v20 = (const wchar_t *)v28[0]) != 0LL )
      {
        v22 = -1LL;
        do
          ++v22;
        while ( v20[v22] );
        v21 = 2 * v22 + 2;
      }
      else
      {
        v20 = &Src;
        v21 = 2;
      }
      v35 = v20;
      v36 = v21;
      v37 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 3LL;
      UserData = off_1804793C0;
      v30 = *(unsigned __int16 *)off_1804793C0;
      v31 = 2;
      v32 = &unk_1804154B6;
      v33 = 45;
      v34 = 1;
      LODWORD(v24) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    std::wstring::_Tidy_deallocate(v28);
  }
  v5 = (_DWORD *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 80LL))(*a2);
  if ( *v5 == 832560233
    && v5[1] == *(_DWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data2
    && v5[2] == *(_DWORD *)Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4
    && v5[3] == *(_DWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4[4] )
  {
    if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 1) != 0 && (qword_1804793D0 & 1) == qword_1804793D0 )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_1804793B8,
        &unk_18041547A);
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488380, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x66,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        v6);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(xmmword_180488380, *a2, 0LL);
    _Mtx_unlock(a1);
    return 0LL;
  }
  else
  {
    if ( (*((_BYTE *)*a2 + 697) & 0x10) != 0 || (*((_BYTE *)*a2 + 699) & 0x40) != 0 )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488380, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x66,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          v6);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(xmmword_180488380, *a2, 0LL);
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883B0, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x6F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          v7);
      v8 = xmmword_1804883B0;
      v9 = GetCurrentThread();
      v24 = 0LL;
      QueryThreadCycleTime(v9, &v24);
      if ( CycleTime )
      {
        if ( v24 )
        {
          v10 = (v24 - CycleTime) & -(__int64)(CycleTime < v24);
          if ( v10 )
          {
            std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v8 + 1256));
            v11 = v10;
            if ( v10 >= *((_QWORD *)v8 + 173) )
              v11 = *((_QWORD *)v8 + 173);
            *((_QWORD *)v8 + 173) = v11;
            v12 = v10;
            if ( *((_QWORD *)v8 + 174) >= v10 )
              v12 = *((_QWORD *)v8 + 174);
            *((_QWORD *)v8 + 174) = v12;
            v13 = ++*((_QWORD *)v8 + 172);
            v14 = *((double *)v8 + 175);
            if ( (v10 & 0x8000000000000000uLL) != 0LL )
              v15 = (double)(int)(v10 & 1 | (v10 >> 1)) + (double)(int)(v10 & 1 | (v10 >> 1));
            else
              v15 = (double)(int)v10;
            v16 = v15 - v14;
            if ( v13 < 0 )
            {
              v23 = *((_QWORD *)v8 + 172) & 1LL | ((unsigned __int64)v13 >> 1);
              v17 = (double)(int)v23 + (double)(int)v23;
            }
            else
            {
              v17 = (double)(int)v13;
            }
            v18 = v16 / v17 + v14;
            *((double *)v8 + 175) = v18;
            *((double *)v8 + 176) = (v15 - v18) * v16 + *((double *)v8 + 176);
            _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v8 + 1256));
          }
        }
      }
    }
    if ( (*((_BYTE *)*a2 + 697) & 0x40) != 0 )
      Microsoft::Diagnostics::MatchEngine::ProcessEventMatches(a1);
    _Mtx_unlock(a1);
    return 0LL;
  }
}
