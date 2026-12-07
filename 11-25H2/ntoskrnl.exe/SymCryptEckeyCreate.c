/*
 * XREFs of SymCryptEckeyCreate
 * Callers:
 *     SymCryptEckeyAllocate
 * Callees:
 *     SymCryptEcpointCreate
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptIntCreate
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptEckeyCreate(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebp
  __int64 v6; // rdi
  unsigned int v7; // eax
  unsigned int v8; // ebx

  v5 = SymCryptEcurveDigitsofScalarMultiplier(a3);
  v6 = (unsigned int)SymCryptSizeofEcpointFromCurve(a3);
  v7 = SymCryptSizeofIntFromDigits(v5);
  *(_DWORD *)a1 = 0;
  v8 = v7;
  *(_BYTE *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a1 + 16) = SymCryptEcpointCreate(a1 + 64, (unsigned int)v6, a3);
  *(_QWORD *)(a1 + 24) = SymCryptIntCreate((_DWORD *)(v6 + a1 + 64), v8, v5);
  return a1;
}
