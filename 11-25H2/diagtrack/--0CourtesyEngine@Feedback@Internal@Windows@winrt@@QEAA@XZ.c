/*
 * XREFs of ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x180179B00
 * Callers:
 *     ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1801795A0 (-Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2_::operator() @ 0x18023AEB8 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_3_--_lambda_2_--operator().c)
 *     ?ParseFromXml@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180338F20 (-ParseFromXml@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?NotifyUif@NotifyActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@@Z @ 0x180340DFC (-NotifyUif@NotifyActionDef@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 * Callees:
 *     ??$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCourtesyEngine@Feedback@Internal@23@XZ @ 0x180179B78 (--$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@IActivationFactory@Foundat.c)
 *     ??$call@P6A?AUCourtesyEngine@Feedback@Internal@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCourtesyEngine@Feedback@Internal@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z @ 0x180238F24 (--$call@P6A-AUCourtesyEngine@Feedback@Internal@Windows@winrt@@AEBUIActivationFactory@Foundation@.c)
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::Internal::Feedback::CourtesyEngine *__fastcall winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine(
        winrt::Windows::Internal::Feedback::CourtesyEngine *this)
{
  __int64 (__fastcall *v3)(); // [rsp+38h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_180471D58);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::Feedback::CourtesyEngine>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>,
      this);
    _InterlockedDecrement64(&qword_180471D58);
  }
  else
  {
    _InterlockedDecrement64(&qword_180471D58);
    v3 = `winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine'::`1'::_lambda_21__::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Internal::Feedback::CourtesyEngine (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      this,
      this,
      &v3);
  }
  return this;
}
