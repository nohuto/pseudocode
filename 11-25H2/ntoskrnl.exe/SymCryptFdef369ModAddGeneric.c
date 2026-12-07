/*
 * XREFs of SymCryptFdef369ModAddGeneric
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdef369MaskedCopyAsm
 *     SymCryptFdef369RawAddAsm
 *     SymCryptFdef369RawSubAsm
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall SymCryptFdef369ModAddGeneric(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned __int64 *a4,
        _QWORD *a5,
        __int64 a6)
{
  int v6; // r14d
  BOOL v11; // eax
  __int64 v13; // [rsp+20h] [rbp-8h]

  v6 = *(_DWORD *)(a1 + 4);
  xHalTimerWatchdogStop((__int64)a5, a6, (unsigned int)((v6 << 8) + 64), (__int64)a4, v13);
  LODWORD(a3) = SymCryptFdef369RawAddAsm(a2, a3, a4, v6);
  v11 = SymCryptFdef369RawSubAsm(a4, (_QWORD *)(a1 + 128), a5, v6);
  return SymCryptFdef369MaskedCopyAsm(a5, a4, v6, ((unsigned int)a3 ^ v11) - 1);
}
