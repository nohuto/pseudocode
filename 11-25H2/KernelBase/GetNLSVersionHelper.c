/*
 * XREFs of GetNLSVersionHelper @ 0x1800F9998
 * Callers:
 *     GetNLSVersion @ 0x1800F98C0 (GetNLSVersion.c)
 *     GetNLSVersionEx @ 0x1800F9930 (GetNLSVersionEx.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18003ADB0 (DefaultSortVersion.c)
 */

__int64 __fastcall GetNLSVersionHelper(int a1, __int64 a2, __int64 a3)
{
  int v5; // ecx
  __int128 *v7; // rax
  char *SortNode; // rcx
  int *v9; // rax
  int v10; // edx
  bool v11; // cf
  DWORD v12; // ecx

  if ( *(_DWORD *)a3 == 32 || *(_DWORD *)a3 == 12 )
  {
    v5 = a1 - 1;
    if ( v5 )
    {
      if ( v5 != 0x8000 )
      {
        v12 = 1004;
        goto LABEL_13;
      }
      *(_DWORD *)(a3 + 4) = *((_DWORD *)DefaultSortVersion() + 1);
    }
    else
    {
      v7 = (__int128 *)DefaultSortVersion();
      SortNode = (char *)GetSortNode(*(__int16 **)(a2 + 32), v7, 0LL);
      if ( !SortNode )
      {
        v12 = 87;
        goto LABEL_13;
      }
      v9 = *(int **)(a2 + 104);
      v10 = 4096;
      if ( (*v9 & 0x3FF) != 0 )
        v10 = *v9;
      v11 = *(_DWORD *)a3 < 0x20u;
      *(_DWORD *)(a3 + 8) = *((_DWORD *)SortNode + 54);
      *(_DWORD *)(a3 + 4) = *((_DWORD *)SortNode + 54);
      if ( !v11 )
      {
        *(_DWORD *)(a3 + 12) = v10;
        *(_OWORD *)(a3 + 16) = *(_OWORD *)(SortNode + 200);
      }
    }
    return 1LL;
  }
  v12 = 122;
LABEL_13:
  SetLastError_0(v12);
  return 0LL;
}
