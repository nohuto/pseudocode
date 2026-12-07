/*
 * XREFs of ?IsForegroundWindow@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?doImmediateBoostAll@GroupedFGBoostProp@@AEAAXW4BoostFlag@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall IsForegroundWindow(const struct tagWND *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064);
  return v3 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL)
      && *(const struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v4, v3) + 20064) + 144LL) == a1;
}
