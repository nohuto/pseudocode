/*
 * XREFs of PpmApplyIdlePolicy
 * Callers:
 *     PpmResetIdlePolicy
 * Callees:
 *     PpmConvertTimeFrom
 */

unsigned __int64 __fastcall PpmApplyIdlePolicy(_BYTE *a1)
{
  __int64 *v1; // r9
  unsigned __int64 v2; // r8
  char v3; // dl
  char v4; // al
  unsigned __int64 result; // rax
  __int64 v6; // r11

  v1 = PpmCurrentProfile;
  v2 = 61LL * dword_140F0CECC;
  a1[72] = BYTE4(PpmCurrentProfile[v2 + 25]);
  v3 = BYTE4(v1[v2 + 26]);
  a1[71] = v3;
  v4 = BYTE5(v1[v2 + 26]);
  a1[69] = v3;
  a1[70] = v4;
  a1[68] = v4;
  result = PpmConvertTimeFrom(LODWORD(v1[v2 + 26]), 0xF4240uLL);
  *(_DWORD *)(v6 + 708) = result;
  return result;
}
