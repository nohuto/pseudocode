/*
 * XREFs of ??0IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802FDA50
 * Callers:
 *     ?SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012FD20 (-SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x180105CB4 (--0IPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18013C478 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FDC1C (-GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
_TP_TIMER **__fastcall Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::IpAddressPrivacyGuardPattern(
        _TP_TIMER **pv)
{
  _TP_TIMER *ThreadpoolTimer; // rsi
  const char *v3; // r9
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::Diagnostics::IPrivacyGuardPattern::IPrivacyGuardPattern((Microsoft::Diagnostics::IPrivacyGuardPattern *)pv);
  *pv = (_TP_TIMER *)&Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::`vftable';
  pv[5] = 0LL;
  pv[6] = 0LL;
  v5 = *(_OWORD *)&off_1803AD3C0;
  std::wstring::assign<std::wstring_view,0>(pv + 1, &v5);
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::IpAddressPrivacyGuardPattern,&private: void Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::RefreshTimerCallback(void)>,
                      pv,
                      0LL);
  if ( !ThreadpoolTimer )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\ipaddressprivacyguardpattern.cpp",
      v3);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    pv + 6,
    ThreadpoolTimer);
  Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::GetIpAddresses((Microsoft::Diagnostics::IpAddressPrivacyGuardPattern *)pv);
  return pv;
}
