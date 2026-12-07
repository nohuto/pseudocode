/*
 * XREFs of SymCryptFdef369ModSubGeneric
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdef369MaskedCopyAsm
 *     SymCryptFdef369RawAddAsm
 *     SymCryptFdef369RawSubAsm
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall SymCryptFdef369ModSubGeneric(
        __int64 a1,
        unsigned __int64 *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 a6)
{
  int v6; // r14d
  __int64 v12; // [rsp+20h] [rbp-8h]

  v6 = *(_DWORD *)(a1 + 4);
  xHalTimerWatchdogStop((__int64)a5, a6, (unsigned int)((v6 << 8) + 64), (__int64)a4, v12);
  LODWORD(a3) = SymCryptFdef369RawSubAsm(a2, a3, a4, v6);
  SymCryptFdef369RawAddAsm(a4, (_QWORD *)(a1 + 128), a5, v6);
  return SymCryptFdef369MaskedCopyAsm(a5, a4, v6, -(int)a3);
}
