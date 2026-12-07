/*
 * XREFs of LZ4MID_searchHCDict
 * Callers:
 *     <none>
 * Callees:
 *     LZ4HC_searchExtDict
 */

__int64 __fastcall LZ4MID_searchHCDict(__int64 a1, _DWORD *a2, int a3, unsigned __int64 a4, __int64 a5, int a6)
{
  unsigned int *v7; // rax
  __int64 v8; // xmm0_8
  unsigned int v10[6]; // [rsp+50h] [rbp-18h] BYREF

  v7 = LZ4HC_searchExtDict(v10, a2, a3, (unsigned __int64)a2, a4, a5, a6);
  v8 = *(_QWORD *)v7;
  LODWORD(v7) = v7[2];
  *(_QWORD *)a1 = v8;
  *(_DWORD *)(a1 + 8) = (_DWORD)v7;
  return a1;
}
