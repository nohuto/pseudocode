/*
 * XREFs of SymCryptFdefModAddGeneric
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdefMaskedCopy
 *     SymCryptFdefRawAdd
 *     SymCryptFdefRawSub
 *     xHalTimerWatchdogStop
 */

void __fastcall SymCryptFdefModAddGeneric(__int64 a1, _QWORD *a2, _QWORD *a3, __m128i *a4, __m128i *a5, __int64 a6)
{
  int v6; // r14d
  BOOL v11; // eax
  __int64 v12; // [rsp+20h] [rbp-8h]

  v6 = *(_DWORD *)(a1 + 4);
  xHalTimerWatchdogStop((__int64)a5, a6, (unsigned int)((v6 << 8) + 64), (__int64)a4, v12);
  LODWORD(a3) = SymCryptFdefRawAdd(a2, a3, a4, v6);
  v11 = SymCryptFdefRawSub((unsigned __int64 *)a4, (_QWORD *)(a1 + 128), a5, v6);
  SymCryptFdefMaskedCopy(a5, a4, v6, ((unsigned int)a3 ^ v11) - 1);
}
