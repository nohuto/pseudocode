/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario_::_1_::dtor$2 @ 0x180366EE7
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 112) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 112) &= ~2u;
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>((_QWORD *)(a2 + 96));
  }
}
