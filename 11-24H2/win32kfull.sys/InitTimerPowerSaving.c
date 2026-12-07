/*
 * XREFs of ?InitTimerPowerSaving@@YAXXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     <none>
 */

void __fastcall InitTimerPowerSaving(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rcx
  __int64 v3; // rax

  UserSessionState = W32GetUserSessionState(a1);
  FastGetProfileDword(0LL, 2LL, (__int64)L"RITdemonTimerPowerSaveElapse", 43200000LL, UserSessionState + 50196);
  v3 = W32GetUserSessionState(v2);
  FastGetProfileDword(0LL, 2LL, (__int64)L"RITdemonTimerPowerSaveCoalescing", 43200000LL, v3 + 50200);
}
