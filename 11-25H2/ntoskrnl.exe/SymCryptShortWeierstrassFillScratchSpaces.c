/*
 * XREFs of SymCryptShortWeierstrassFillScratchSpaces
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptDigitsFromBits
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptSizeofEcpointEx
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptShortWeierstrassFillScratchSpaces(_DWORD *a1)
{
  int v2; // r15d
  int v3; // r14d
  int v4; // ecx
  int v5; // edi
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  int v12; // eax
  unsigned int v13; // eax
  int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  __int64 result; // rax
  unsigned int v19; // r8d

  v2 = SymCryptDigitsFromBits(a1[3]);
  v3 = 2 * (SymCryptSizeofEcpointFromCurve((__int64)a1) + 4 * (a1[9] + 32 * a1[4]));
  v4 = a1[7];
  a1[11] = v3 + 64;
  v5 = v4 << 8;
  v6 = SymCryptSizeofIntFromDigits(v4);
  v7 = v6 + SymCryptSizeofEcpointFromCurve((__int64)a1);
  if ( v3 + 64 <= (unsigned int)(v5 + 64) )
  {
    v3 = v5;
  }
  a1[12] = a1[9] + 64 + v3 + 2 * v7;
  a1[13] = a1[23] * SymCryptSizeofEcpointFromCurve((__int64)a1) + ((8 * a1[24] + 31) & 0xFFFFFFE0);
  v8 = (unsigned int)(a1[4] << 8);
  v9 = (unsigned int)(a1[4] << 6) + 64LL;
  v10 = (unsigned int)(v8 + 64);
  v11 = v9 + v10 + 2 * v9 + v8;
  v12 = SymCryptSizeofEcpointEx(a1[9], 4);
  if ( v10 <= v11 )
  {
    LODWORD(v10) = v11;
  }
  v13 = v10 + v12 + 2 * a1[9];
  a1[14] = v13;
  v14 = v13;
  if ( v13 <= (unsigned int)SymCryptSizeofIntFromDigits(v2) )
  {
    v14 = SymCryptSizeofIntFromDigits(v2);
  }
  a1[14] = v14;
  v15 = SymCryptEcurveDigitsofScalarMultiplier((__int64)a1);
  v16 = a1[9] + SymCryptSizeofIntFromDigits(v15);
  if ( v16 <= (unsigned int)SymCryptSizeofEcpointFromCurve((__int64)a1) )
  {
    result = SymCryptSizeofEcpointFromCurve((__int64)a1);
  }
  else
  {
    v17 = SymCryptEcurveDigitsofScalarMultiplier((__int64)a1);
    result = a1[9] + (unsigned int)SymCryptSizeofIntFromDigits(v17);
  }
  v19 = a1[12] + a1[13];
  if ( v19 <= a1[14] )
  {
    v19 = a1[14];
  }
  a1[15] = result + v19;
  return result;
}
