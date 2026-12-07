/*
 * XREFs of RtlpValidMandatoryAppAce
 * Callers:
 *     RtlValidAcl
 * Callees:
 *     <none>
 */

bool __fastcall RtlpValidMandatoryAppAce(__int64 a1)
{
  unsigned __int64 v1; // rdx
  __int64 v2; // r8
  int v3; // r9d
  __int64 v4; // rax
  bool result; // al

  result = a1
        && (v1 = *(unsigned __int16 *)(a1 + 2), ((v1 + 3) & 0xFFFFFFFFFFFFFFFCuLL) == v1)
        && (unsigned int)v1 >= 0x14
        && (v2 = a1 + 8, *(_BYTE *)(a1 + 8) == 1)
        && *(_BYTE *)(a1 + 9) <= 0xFu
        && (v3 = *(unsigned __int8 *)(a1 + 9), v1 >= (unsigned __int64)(unsigned int)(4 * v3 + 16) + 12)
        && (v4 = (unsigned int)(4 * v3 + 8), *(_BYTE *)(v4 + v2) == 1)
        && *(_BYTE *)(v4 + v2 + 1) <= 0xFu
        && (unsigned int)v1 >= 4 * (v3 + (unsigned int)*(unsigned __int8 *)(v4 + v2 + 1)) + 24;
  return result;
}
