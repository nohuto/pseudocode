/*
 * XREFs of ?GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z @ 0x18004AC90
 * Callers:
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x18004AAE0 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     ?_CheckRenameNMaxEntries@CUADBLog@@IEAAJPEBG0@Z @ 0x1805116EC (-_CheckRenameNMaxEntries@CUADBLog@@IEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetNMaxCandidate(__int64 a1, int a2, _OWORD *a3)
{
  _OWORD *v3; // rax
  __int64 v4; // rcx
  __int128 v5; // xmm1

  v3 = (_OWORD *)(a1 + 24 + 532LL * a2);
  v4 = 4LL;
  do
  {
    *a3 = *v3;
    a3[1] = v3[1];
    a3[2] = v3[2];
    a3[3] = v3[3];
    a3[4] = v3[4];
    a3[5] = v3[5];
    a3[6] = v3[6];
    a3 += 8;
    v5 = v3[7];
    v3 += 8;
    *(a3 - 1) = v5;
    --v4;
  }
  while ( v4 );
  *a3 = *v3;
  *((_DWORD *)a3 + 4) = *((_DWORD *)v3 + 4);
  return 0LL;
}
