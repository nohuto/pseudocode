/*
 * XREFs of LZ4HC_getCLevelParams
 * Callers:
 *     LZ4HC_compress_generic_dictCtx
 * Callees:
 *     <none>
 */

__int64 __fastcall LZ4HC_getCLevelParams(__int64 a1, int a2)
{
  int v2; // eax
  __int64 v3; // rax
  __int64 v4; // xmm0_8

  v2 = 9;
  if ( a2 >= 1 )
  {
    v2 = a2;
  }
  if ( v2 > 12 )
  {
    v2 = 12;
  }
  v3 = 3LL * v2;
  v4 = *(__int64 *)((char *)qword_1400365C0 + 4 * v3);
  LODWORD(v3) = *((_DWORD *)&qword_1400365C0[1] + v3);
  *(_QWORD *)a1 = v4;
  *(_DWORD *)(a1 + 8) = v3;
  return a1;
}
