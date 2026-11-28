/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$26 @ 0x18036A522
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008AF4C (--1-$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor_26(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 96) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 96) &= ~2u;
    return Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::~CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>(a2 + 800);
  }
  return result;
}
