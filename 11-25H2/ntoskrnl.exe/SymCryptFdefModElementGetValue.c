/*
 * XREFs of SymCryptFdefModElementGetValue
 * Callers:
 *     SymCryptModElementGetValue
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     SymCryptFdefRawGetValue
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall SymCryptFdefModElementGetValue(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  int v7; // esi
  unsigned int *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-18h]

  v7 = *(_DWORD *)(a1 + 4);
  xHalTimerWatchdogStop(a6, a7, (unsigned int)((v7 << 8) + 64), a4, v14);
  v12 = (unsigned int *)guard_dispatch_icall_no_overrides(a1, a2, a6, a7);
  return SymCryptFdefRawGetValue(v12, v7, a3, a4, a5);
}
