/*
 * XREFs of ?DetectIdlePeriod@IdleDetector@Diagnostics@Microsoft@@QEAAXVIdleDetection@23@KK@Z @ 0x18002BC8C
 * Callers:
 *     ?Update@IdleDetectorMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180154990 (-Update@IdleDetectorMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18001CFC4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18002BBB0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x18002C100 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     McTemplateU0zx_EventWriteTransfer @ 0x18012A26C (McTemplateU0zx_EventWriteTransfer.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175730 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?AbortIdleDetection@IdleDetector@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018A788 (-AbortIdleDetection@IdleDetector@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IdleDetector::DetectIdlePeriod(__int64 a1, int a2, int a3)
{
  PTP_WORK ThreadpoolWork; // rax
  const char *v7; // r9
  const char *v8; // r9
  wil::details *EventW; // rax
  __int64 v10; // r8
  const char *v11; // r9
  int v12; // eax
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  __int64 v16; // rax
  void *v17; // rdx
  __int64 result; // rax
  __int64 v19; // rcx
  signed __int32 v20[8]; // [rsp+8h] [rbp-69h] BYREF
  __int64 v21; // [rsp+28h] [rbp-49h] BYREF
  __int128 v22; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v23[8]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v24; // [rsp+88h] [rbp+17h] BYREF
  __m128i si128; // [rsp+98h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  Microsoft::Diagnostics::IdleDetector::AbortIdleDetection((Microsoft::Diagnostics::IdleDetector *)a1);
  ThreadpoolWork = CreateThreadpoolWork(Microsoft::Diagnostics::IdleDetector::RunWorkerThread, (PVOID)a1, 0LL);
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
      v11);
  v24 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v24) = 0;
  v21 = 0LL;
  v23[0] = off_180382860;
  v23[1] = &v21;
  v23[2] = &v24;
  v23[7] = v23;
  v22 = *(_OWORD *)&off_1803864E8;
  LOBYTE(v10) = 1;
  v12 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v22, v23, v10, 983103LL);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetector.cpp",
      (const char *)(unsigned int)v12,
      v21);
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
            goto LABEL_25;
          v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v24);
          v17 = &IdleDetection_PostResumeFromConnectedStandby_Start;
        }
        else
        {
          if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
            goto LABEL_25;
          v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v24);
          v17 = &IdleDetection_PostResumeFromHybridboot_Start;
        }
      }
      else
      {
        if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
          goto LABEL_25;
        v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v24);
        v17 = &IdleDetection_PostResumeFromHibernate_Start;
      }
    }
    else
    {
      if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
        goto LABEL_25;
      v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v24);
      v17 = &IdleDetection_PostResumeFromSleep_Start;
    }
  }
  else
  {
    if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
      goto LABEL_25;
    v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v24);
    v17 = &IdleDetection_PostBoot_Start;
  }
  McTemplateU0zx_EventWriteTransfer(&PerfTrackScenarioProvider_Context, v17, v16);
LABEL_25:
  *(_DWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 36) = 900000;
  _InterlockedOr(v20, 0);
  SubmitThreadpoolWork(*(PTP_WORK *)a1);
  result = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v24);
  if ( (_BYTE)result )
    return std::wstring::_Deallocate_for_capacity(v19, v24, si128.m128i_i64[1]);
  return result;
}
