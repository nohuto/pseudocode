/*
 * XREFs of SymCryptFdefModElementToIntGeneric
 * Callers:
 *     SymCryptFdefModInvGeneric
 *     SymCryptModElementToInt
 * Callees:
 *     memmove
 *     SymCryptWipe
 *     xHalTimerWatchdogStop
 */

void __fastcall SymCryptFdefModElementToIntGeneric(__int64 a1, const void *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-8h]

  memmove((void *)(a3 + 32), a2, (unsigned int)(*(_DWORD *)(a1 + 4) << 6));
  SymCryptWipe(
    a3 + 32 + 4LL * (unsigned int)(16 * *(_DWORD *)(a1 + 4)),
    (unsigned int)((*(_DWORD *)(a3 + 4) - *(_DWORD *)(a1 + 4)) << 6));
  xHalTimerWatchdogStop(a4, a5, (unsigned int)((*(_DWORD *)(a1 + 4) << 8) + 64), v8, v9);
}
