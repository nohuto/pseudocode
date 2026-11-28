/*
 * XREFs of ?BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180219D64
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801F785C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800EA5D8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x18014DF50 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801561A8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175730 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@details@wil@@QEAA_NXZ @ 0x18021F7FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@detail.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@QEAA_NXZ @ 0x18021F868 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@@@details@wil@@QEAA_NXZ @ 0x18021F8D4 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCFixShutdown@.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@QEAA_NXZ @ 0x18021F918 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdog.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::BeginShutdown(_TP_TIMER **pv)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v9; // r9
  _TP_TIMER *v10; // rcx
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const wchar_t *v13; // [rsp+58h] [rbp+10h] BYREF
  _FILETIME pftDueTime; // [rsp+60h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCFixShutdown>::__private_IsEnabledPreCheck(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCFixShutdown>::GetImpl'::`2'::impl);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCFixShutdown>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCFixShutdown>::GetImpl'::`2'::impl)
    && (NtCurrentPeb()->NtGlobalFlag & 0x2000100) != 0 )
  {
    if ( (unsigned int)dword_180466348 > 3 )
    {
      if ( tlgKeywordOn((__int64)&dword_180466348, 16LL) )
      {
        LODWORD(v13) = NtCurrentPeb()->NtGlobalFlag;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&dword_180466348,
          byte_1803FD556,
          v2,
          v3,
          (__int64)&v13);
      }
    }
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown>::__private_IsEnabledPreCheck(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown>::GetImpl'::`2'::impl);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown>::GetImpl'::`2'::impl)
      && (v11 = *(_OWORD *)&off_18039C110, Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v11)) )
    {
      if ( (unsigned int)dword_180466348 > 3 && tlgKeywordOn((__int64)&dword_180466348, 16LL) )
      {
        v13 = (const wchar_t *)"TaefHost";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v4,
          byte_1803FD51E,
          v5,
          v6,
          &v13);
      }
    }
    else
    {
      v7 = *((unsigned int *)pv + 38);
      ThreadpoolTimer = CreateThreadpoolTimer(
                          (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::UtcWatchdog,&private: void Microsoft::Diagnostics::UtcWatchdog::OnShutdownExpire(void)>,
                          pv,
                          0LL);
      if ( !ThreadpoolTimer )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x7F,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
          v9);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        pv + 20,
        ThreadpoolTimer);
      v10 = pv[20];
      pftDueTime = (_FILETIME)(-10000 * v7);
      SetThreadpoolTimer(v10, &pftDueTime, 0, 0);
    }
  }
}
