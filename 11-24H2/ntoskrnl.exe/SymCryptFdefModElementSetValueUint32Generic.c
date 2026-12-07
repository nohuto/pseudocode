/*
 * XREFs of SymCryptFdefModElementSetValueUint32Generic
 * Callers:
 *     SymCryptFdefModInvGeneric
 *     SymCryptModElementSetValueUint32
 * Callees:
 *     SymCryptWipe
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall SymCryptFdefModElementSetValueUint32Generic(
        unsigned int a1,
        _DWORD *a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5)
{
  int v5; // edi
  unsigned int v9; // ecx
  __int64 v11; // [rsp+20h] [rbp-8h]

  v5 = a2[1];
  xHalTimerWatchdogStop(a4, a5, (unsigned int)((v5 << 8) + 64), a4, v11);
  if ( a2[19] <= 0x20u )
  {
    v9 = a2[32];
    if ( a1 >= v9 )
    {
      a1 %= v9;
    }
  }
  *a3 = a1;
  return SymCryptWipe((__int64)(a3 + 1), (unsigned int)(v5 << 6) - 4LL);
}
