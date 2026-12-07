/*
 * XREFs of SymCryptSha512Init
 * Callers:
 *     HashpInitHash
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptSha512Init(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)a1 = 0;
  *(_OWORD *)(a1 + 160) = SymCryptSha512InitialState;
  *(_OWORD *)(a1 + 176) = xmmword_1400204A0;
  *(_OWORD *)(a1 + 192) = xmmword_1400204B0;
  *(_OWORD *)(a1 + 208) = xmmword_1400204C0;
  return result;
}
