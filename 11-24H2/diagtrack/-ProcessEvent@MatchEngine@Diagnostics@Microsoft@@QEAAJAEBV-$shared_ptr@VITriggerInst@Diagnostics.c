/*
 * XREFs of ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18003F8A0
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003E75C (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180194730 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x18024E300 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18003FD8C (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040518 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEvent(
        _Mtx_t a1,
        struct Microsoft::Diagnostics::ITriggerInst **a2)
{
  HANDLE CurrentThread; // rax
  __int64 v5; // rcx
  _DWORD *v6; // rax
  const char *v7; // r9
  const char *v8; // r9
  __int64 result; // rax
  const WCHAR *v10; // rdx
  __int64 v11; // rax
  int v12; // eax
  const char *v13; // r9
  __int64 v14; // r14
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  double v20; // xmm1_8
  double v21; // xmm4_8
  double v22; // xmm3_8
  double v23; // xmm2_8
  double v24; // xmm0_8
  __int64 v25; // rax
  unsigned __int64 CycleTime; // [rsp+38h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-98h] BYREF
  _Mtx_t v28; // [rsp+50h] [rbp-88h]
  _QWORD v29[4]; // [rsp+58h] [rbp-80h] BYREF
  void *UserData; // [rsp+78h] [rbp-60h] BYREF
  int v31; // [rsp+80h] [rbp-58h]
  int v32; // [rsp+84h] [rbp-54h]
  void *v33; // [rsp+88h] [rbp-50h]
  int v34; // [rsp+90h] [rbp-48h]
  int v35; // [rsp+94h] [rbp-44h]
  const WCHAR *v36; // [rsp+98h] [rbp-40h]
  int v37; // [rsp+A0h] [rbp-38h]
  int v38; // [rsp+A4h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v28 = a1;
  try
  {
    std::_Mutex_base::lock(a1);
    CurrentThread = GetCurrentThread();
    CycleTime = 0LL;
    QueryThreadCycleTime(CurrentThread, &CycleTime);
    if ( dword_180466348 && (qword_180466358 & 3) != 0 && (qword_180466360 & 3) == qword_180466360 )
    {
      (*(void (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *, _QWORD *))(*(_QWORD *)*a2 + 136LL))(
        *a2,
        v29);
      if ( (unsigned int)dword_180466348 > 5 && (qword_180466358 & 3) != 0 && (qword_180466360 & 3) == qword_180466360 )
      {
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v29) )
          v10 = (const WCHAR *)v29[0];
        if ( v10 )
        {
          v11 = -1LL;
          do
            ++v11;
          while ( v10[v11] );
          v12 = 2 * v11 + 2;
        }
        else
        {
          v10 = &LocaleName;
          v12 = 2;
        }
        v36 = v10;
        v37 = v12;
        v38 = 0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = 3LL;
        UserData = off_180466350;
        v31 = *(unsigned __int16 *)off_180466350;
        v32 = 2;
        v33 = &unk_180404F7A;
        v34 = 45;
        v35 = 1;
        EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v29) )
        std::wstring::_Deallocate_for_capacity(v5, v29[0], v29[3]);
    }
    v6 = (_DWORD *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 80LL))(*a2);
    if ( *v6 == 832560233
      && v6[1] == *(_DWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data2
      && v6[2] == *(_DWORD *)Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4
      && v6[3] == *(_DWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4[4] )
    {
      if ( (unsigned int)dword_180466348 > 4 && (qword_180466358 & 1) != 0 && (qword_180466360 & 1) == qword_180466360 )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_180466348,
          byte_180404FA8);
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475070, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x66,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          v7);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(xmmword_180475070, *a2, 0LL);
      _Mtx_unlock(a1);
      result = 0LL;
    }
    else
    {
      if ( (*((_BYTE *)*a2 + 697) & 0x10) != 0 || (*((_BYTE *)*a2 + 699) & 0x40) != 0 )
      {
        if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475070, 0LL, 0LL) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x66,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
            v7);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(xmmword_180475070, *a2, 0LL);
        if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750A0, 0LL, 0LL) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x6F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
            v13);
        v14 = xmmword_1804750A0;
        CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
        if ( CycleTime )
        {
          if ( CurrentThreadCycleTime )
          {
            v16 = (CurrentThreadCycleTime - CycleTime) & -(__int64)(CycleTime < CurrentThreadCycleTime);
            if ( v16 )
            {
              std::_Mutex_base::lock((std::_Mutex_base *)(v14 + 872));
              v17 = v16;
              if ( v16 >= *(_QWORD *)(v14 + 952) )
                v17 = *(_QWORD *)(v14 + 952);
              *(_QWORD *)(v14 + 952) = v17;
              v18 = v16;
              if ( *(_QWORD *)(v14 + 960) >= v16 )
                v18 = *(_QWORD *)(v14 + 960);
              *(_QWORD *)(v14 + 960) = v18;
              v19 = ++*(_QWORD *)(v14 + 944);
              if ( (v16 & 0x8000000000000000uLL) != 0LL )
                v20 = (double)(int)(v16 & 1 | (v16 >> 1)) + (double)(int)(v16 & 1 | (v16 >> 1));
              else
                v20 = (double)(int)v16;
              v21 = *(double *)(v14 + 968);
              v22 = v20 - v21;
              if ( v19 < 0 )
              {
                v25 = *(_QWORD *)(v14 + 944) & 1LL | ((unsigned __int64)v19 >> 1);
                v23 = (double)(int)v25 + (double)(int)v25;
              }
              else
              {
                v23 = (double)(int)v19;
              }
              v24 = v22 / v23 + v21;
              *(double *)(v14 + 968) = v24;
              *(double *)(v14 + 976) = (v20 - v24) * v22 + *(double *)(v14 + 976);
              _Mtx_unlock((_Mtx_t)(v14 + 872));
            }
          }
        }
      }
      if ( (*((_BYTE *)*a2 + 697) & 0x40) != 0 )
        Microsoft::Diagnostics::MatchEngine::ProcessEventMatches(a1);
      _Mtx_unlock(a1);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4D,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
                           v8);
  }
  return result;
}
