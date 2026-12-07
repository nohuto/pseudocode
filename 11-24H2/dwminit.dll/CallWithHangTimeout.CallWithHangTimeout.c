/*
 * XREFs of ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 * Callers:
 *     ?DwmpCreateSessionProcessWorker@@YAKPEAX@Z
 *     DwmpNotifyUserLogoff
 *     DwmpNotifyUserLogon
 *     DwmpShutdownWinlogonMouseThread
 *     DwmpStartWinlogonMouseThread
 *     DwmpTerminateSessionProcess
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LSMHangDetection@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 */

_DWORD *__fastcall CallWithHangTimeout::CallWithHangTimeout(_DWORD *a1, unsigned int a2)
{
  __int64 v4; // rsi
  _TP_TIMER *ThreadpoolTimer; // rax
  void *v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  _TP_TIMER *v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  bool v14; // al
  LSTATUS ValueW; // eax
  bool v16; // sf
  __int64 v17; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int pvData; // [rsp+60h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+18h] BYREF
  _FILETIME pftDueTime; // [rsp+78h] [rbp+20h] BYREF

  *(_QWORD *)a1 = 0LL;
  a1[2] = GetCurrentThreadId();
  a1[3] = GetCurrentProcessId();
  *((_QWORD *)a1 + 2) = 0LL;
  a1[6] = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_LSMHangDetection>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_LSMHangDetection>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl);
  }
  if ( !IsDebuggerPresent()
    && (!CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction
     || !(unsigned int)CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction()) )
  {
    v4 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( __TSS0__1___0CallWithHangTimeout__QEAA_W4TimeoutDuration_1__Z_4HA > *(_DWORD *)(v4 + 4) )
    {
      Init_thread_header(&__TSS0__1___0CallWithHangTimeout__QEAA_W4TimeoutDuration_1__Z_4HA);
      if ( __TSS0__1___0CallWithHangTimeout__QEAA_W4TimeoutDuration_1__Z_4HA == -1 )
      {
        v14 = (NtCurrentPeb()->NtGlobalFlag & 0x100) != 0 && GetModuleHandleW(L"verifier.dll");
        `CallWithHangTimeout::CallWithHangTimeout'::`2'::s_isAppVerifierEnabled = v14;
        Init_thread_footer(&__TSS0__1___0CallWithHangTimeout__QEAA_W4TimeoutDuration_1__Z_4HA);
      }
    }
    if ( __TSS1__1___0CallWithHangTimeout__QEAA_W4TimeoutDuration_1__Z_4HA > *(_DWORD *)(v4 + 4) )
    {
      Init_thread_header(&__TSS1__1___0CallWithHangTimeout__QEAA_W4TimeoutDuration_1__Z_4HA);
      if ( __TSS1__1___0CallWithHangTimeout__QEAA_W4TimeoutDuration_1__Z_4HA == -1 )
      {
        pvData = 0;
        pcbData = 4;
        ValueW = RegGetValueW(
                   HKEY_LOCAL_MACHINE,
                   L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                   L"BaseHangTimeoutOverrideMs",
                   0x10u,
                   0LL,
                   &pvData,
                   &pcbData);
        v16 = ValueW < 0;
        if ( ValueW > 0 )
        {
          v16 = 1;
        }
        if ( v16 || pvData - 5000 > 0xF2EB8 )
        {
          v17 = 0LL;
        }
        else
        {
          v17 = pvData;
        }
        `CallWithHangTimeout::CallWithHangTimeout'::`2'::s_timeoutOverride = 10000 * v17;
        Init_thread_footer(&__TSS1__1___0CallWithHangTimeout__QEAA_W4TimeoutDuration_1__Z_4HA);
      }
    }
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)_lambda_fe166ee785c77a0b82d43104ca244eaa_::_lambda_invoker_cdecl_,
                        a1,
                        0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)a1,
      ThreadpoolTimer);
    if ( !*(_QWORD *)a1 )
    {
      wil::details::in1diag3::_Log_NullAlloc(retaddr, v6, v7, v8);
    }
    v9 = *(_TP_TIMER **)a1;
    if ( *(_QWORD *)a1 )
    {
      if ( a2 > 1 || (v10 = `CallWithHangTimeout::CallWithHangTimeout'::`2'::s_timeoutOverride) == 0 )
      {
        if ( a2 )
        {
          v11 = a2 - 1;
          if ( v11 )
          {
            v12 = v11 - 1;
            if ( v12 )
            {
              if ( v12 != 1 )
              {
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  245LL,
                  (__int64)"onecoreuap\\internal\\ds\\inc\\winlogon\\CallWithHangTimeout.h",
                  v8);
              }
              v10 = 6000000000LL;
            }
            else
            {
              v10 = 1800000000LL;
            }
          }
          else
          {
            v10 = 300000000LL;
          }
        }
        else
        {
          v10 = 100000000LL;
        }
        if ( `CallWithHangTimeout::CallWithHangTimeout'::`2'::s_isAppVerifierEnabled )
        {
          v10 *= 4LL;
        }
      }
      pftDueTime = (_FILETIME)-v10;
      SetThreadpoolTimer(v9, &pftDueTime, 0, 0x3E8u);
    }
  }
  return a1;
}
