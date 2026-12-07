/*
 * XREFs of ?InitTimerPowerSaving@@YAXXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     <none>
 */

void __fastcall InitTimerPowerSaving(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  FastGetProfileDword(0LL, 2LL, (__int64)L"RITdemonTimerPowerSaveElapse", 43200000LL, UserSessionState + 50196);
  v5 = W32GetUserSessionState(v4, v3);
  FastGetProfileDword(0LL, 2LL, (__int64)L"RITdemonTimerPowerSaveCoalescing", 43200000LL, v5 + 50200);
}
