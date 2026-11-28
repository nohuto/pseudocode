/*
 * XREFs of ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x1800CAC40
 * Callers:
 *     ??1ThreadFailureCache@wil@@QEAA@XZ @ 0x1800CACCC (--1ThreadFailureCache@wil@@QEAA@XZ.c)
 *     ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_NAEBUInternalMetadata@123@@Z @ 0x180158C30 (-LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifest.c)
 *     wil::details::ThreadFailureCallbackFn__Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario_::_33_::_lambda_1___::_ThreadFailureCallbackFn__Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario_::_33_::_lambda_1___ @ 0x18018BF60 (wil--details--ThreadFailureCallbackFn__Microsoft--Diagnostics--ScenarioXmlLoader--LoadScenario_-.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800CAC5C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder(
        wil::details::ThreadFailureCallbackHolder *this)
{
  if ( *((_DWORD *)this + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(this);
}
