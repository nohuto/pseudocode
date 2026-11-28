/*
 * XREFs of GetNLSVersionHelper @ 0x1800FCCA8
 * Callers:
 *     GetNLSVersion @ 0x1800FCBD0 (GetNLSVersion.c)
 *     GetNLSVersionEx @ 0x1800FCC40 (GetNLSVersionEx.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     DefaultSortVersion @ 0x180011A20 (DefaultSortVersion.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 */

__int64 __fastcall GetNLSVersionHelper(int a1, __int64 a2, __int64 a3)
{
  int v5; // ecx
  __int16 *v7; // rbx
  void *v8; // rax
  char *SortNode; // rcx
  int *v10; // rax
  int v11; // edx
  bool v12; // cf
  DWORD v13; // ecx

  if ( *(_DWORD *)a3 == 32 || *(_DWORD *)a3 == 12 )
  {
    v5 = a1 - 1;
    if ( v5 )
    {
      if ( v5 != 0x8000 )
      {
        v13 = 1004;
        goto LABEL_13;
      }
      *(_DWORD *)(a3 + 4) = *((_DWORD *)DefaultSortVersion() + 1);
    }
    else
    {
      v7 = *(__int16 **)(a2 + 32);
      v8 = DefaultSortVersion();
      SortNode = (char *)GetSortNode(v7, (__int64)v8, 0LL);
      if ( !SortNode )
      {
        v13 = 87;
        goto LABEL_13;
      }
      v10 = *(int **)(a2 + 104);
      v11 = 4096;
      if ( (*v10 & 0x3FF) != 0 )
        v11 = *v10;
      v12 = *(_DWORD *)a3 < 0x20u;
      *(_DWORD *)(a3 + 8) = *((_DWORD *)SortNode + 54);
      *(_DWORD *)(a3 + 4) = *((_DWORD *)SortNode + 54);
      if ( !v12 )
      {
        *(_DWORD *)(a3 + 12) = v11;
        *(_OWORD *)(a3 + 16) = *(_OWORD *)(SortNode + 200);
      }
    }
    return 1LL;
  }
  v13 = 122;
LABEL_13:
  SetLastError_0(v13);
  return 0LL;
}
