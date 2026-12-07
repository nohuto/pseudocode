/*
 * XREFs of asm_GetApplicationSubmixes
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall asm_GetApplicationSubmixes(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  _TP_TIMER **v8; // rax
  _TP_TIMER **v9; // rsi
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v11; // edi
  struct AudioSrvTelemetryProvider *v12; // rax
  _TP_TIMER **v13; // rax
  _TP_TIMER **v14; // rsi
  _TP_TIMER *v15; // rbx
  unsigned int v16; // edi
  struct AudioSrvTelemetryProvider *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rsi
  const char *v20; // r9
  __int64 result; // rax
  _QWORD *v22; // rdi
  __int64 v23; // rax
  __int64 *v24; // rbx
  int v25[2]; // [rsp+30h] [rbp-48h] BYREF
  void *v26; // [rsp+38h] [rbp-40h] BYREF
  void *v27; // [rsp+40h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v28; // [rsp+48h] [rbp-30h] BYREF
  _TP_TIMER **v29; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v27 = 0LL;
  v26 = 0LL;
  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
    {
      v8 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v8;
      v29 = v8;
      if ( v8 )
      {
        pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
        v11 = g_AudioSrvWatchDogTimerInMs;
        v12 = AudioSrvTelemetryProvider::Instance();
        v8 = CWatchdogTimer<1>::CWatchdogTimer<1>(
               v9,
               *((_TP_TIMER **)v12 + 1),
               v11,
               (_TP_TIMER *)L"asm_GetApplicationSubmixes",
               pftDueTime);
      }
      std::unique_ptr<CWatchdogTimer<1>>::reset(&v27, v8);
    }
    else
    {
      v13 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
      v14 = v13;
      v29 = v13;
      if ( v13 )
      {
        v15 = (_TP_TIMER *)g_AudioHealthMonitor;
        v16 = g_AudioSrvWatchDogTimerInMs;
        v17 = AudioSrvTelemetryProvider::Instance();
        v13 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
                v14,
                *((_TP_TIMER **)v17 + 1),
                v16,
                (_TP_TIMER *)L"asm_GetApplicationSubmixes",
                v15);
      }
      std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v26, v13);
    }
    *(_QWORD *)v25 = 0LL;
    (*(void (__fastcall **)(struct IProcessSubmixManager *, _RTL_CRITICAL_SECTION **, __int64, __int64, int *))(*(_QWORD *)g_ProcessSubmixManager + 48LL))(
      g_ProcessSubmixManager,
      &v28,
      a1,
      a2,
      v25);
    v18 = MIDL_user_allocate(8LL * *(_QWORD *)(*(_QWORD *)v25 + 16LL));
    v19 = v18;
    if ( v18 )
    {
      v22 = v18;
      v23 = *(_QWORD *)v25;
      v24 = *(__int64 **)(*(_QWORD *)v25 + 8LL);
      while ( 1 )
      {
        v24 = (__int64 *)*v24;
        if ( v24 == *(__int64 **)(v23 + 8) )
        {
          break;
        }
        *v22++ = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24[2] + 208LL))(v24[2]);
        v23 = *(_QWORD *)v25;
      }
      *a3 = *(_DWORD *)(v23 + 16);
      *a4 = v19;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v28);
      std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v26);
      std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v27);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        248LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\applicationsubmix.cpp",
        (const char *)0x8007000ELL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v28);
      std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v26);
      std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v27);
      result = 2147942414LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x105,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\applicationsubmix.cpp",
                           v20);
  }
  return result;
}
