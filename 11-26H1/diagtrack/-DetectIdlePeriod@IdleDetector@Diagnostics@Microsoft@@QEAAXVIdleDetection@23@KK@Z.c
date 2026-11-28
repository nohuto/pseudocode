/*
 * XREFs of ?DetectIdlePeriod@IdleDetector@Diagnostics@Microsoft@@QEAAXVIdleDetection@23@KK@Z @ 0x1801209B0
 * Callers:
 *     ?Update@IdleDetectorMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180121B50 (-Update@IdleDetectorMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800C5EA0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     McTemplateU0zx_EventWriteTransfer @ 0x1800C75AC (McTemplateU0zx_EventWriteTransfer.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x180120930 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x180121208 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?AbortIdleDetection@IdleDetector@Diagnostics@Microsoft@@QEAAXXZ @ 0x180121624 (-AbortIdleDetection@IdleDetector@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IdleDetector::DetectIdlePeriod(__int64 a1, int a2, int a3)
{
  PTP_WORK ThreadpoolWork; // rax
  const char *v7; // r9
  const char *v8; // r9
  wil::details *EventW; // rax
  const char *v10; // r9
  __int64 v11; // r8
  int v12; // eax
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  void *v17; // rdx
  const wchar_t *v18; // r8
  signed __int32 v19[8]; // [rsp+0h] [rbp-69h] BYREF
  __int64 v20; // [rsp+20h] [rbp-49h] BYREF
  __int128 v21; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v22[8]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v23[4]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  Microsoft::Diagnostics::IdleDetector::AbortIdleDetection((Microsoft::Diagnostics::IdleDetector *)a1);
  ThreadpoolWork = CreateThreadpoolWork(
                     (PTP_WORK_CALLBACK)Microsoft::Diagnostics::IdleDetector::RunWorkerThread,
                     (PVOID)a1,
                     0LL);
  if ( !ThreadpoolWork )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetector.cpp",
      v7);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
    (__int64 *)a1,
    (__int64)ThreadpoolWork);
  if ( !*(_QWORD *)a1 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetector.cpp",
      v8);
  EventW = (wil::details *)CreateEventW(0LL, 1, 0, 0LL);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    (wil::details **)(a1 + 8),
    EventW);
  if ( !*(_QWORD *)(a1 + 8) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x32,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetector.cpp",
      v10);
  std::wstring::wstring(v23);
  v20 = 0LL;
  v22[0] = off_180393D90;
  v22[1] = &v20;
  v22[2] = v23;
  v22[7] = v22;
  v21 = *(_OWORD *)&off_180390F30;
  LOBYTE(v11) = 1;
  v12 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v21, v22, v11, 983103LL);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetector.cpp",
      (const char *)(unsigned int)v12,
      v20);
  if ( a2 )
  {
    v13 = a2 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 != 1 || (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
            goto LABEL_10;
          v17 = &IdleDetection_PostResumeFromConnectedStandby_Start;
        }
        else
        {
          if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
            goto LABEL_10;
          v17 = &IdleDetection_PostResumeFromHybridboot_Start;
        }
      }
      else
      {
        if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
          goto LABEL_10;
        v17 = &IdleDetection_PostResumeFromHibernate_Start;
      }
    }
    else
    {
      if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
        goto LABEL_10;
      v17 = &IdleDetection_PostResumeFromSleep_Start;
    }
  }
  else
  {
    if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
      goto LABEL_10;
    v17 = &IdleDetection_PostBoot_Start;
  }
  v18 = (const wchar_t *)v23;
  if ( v23[3] > 7uLL )
    v18 = (const wchar_t *)v23[0];
  McTemplateU0zx_EventWriteTransfer((__int64)&PerfTrackScenarioProvider_Context, (__int64)v17, v18, v20);
LABEL_10:
  *(_DWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 36) = 900000;
  _InterlockedOr(v19, 0);
  SubmitThreadpoolWork(*(PTP_WORK *)a1);
  return std::wstring::_Tidy_deallocate((__int64)v23);
}
