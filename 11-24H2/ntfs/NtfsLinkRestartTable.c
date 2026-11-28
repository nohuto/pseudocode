/*
 * XREFs of NtfsLinkRestartTable @ 0x14001ECA0
 * Callers:
 *     InitializeNewTable @ 0x14001EBA0 (InitializeNewTable.c)
 *     InitializeRestartState @ 0x14023AFC8 (InitializeRestartState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLinkRestartTable(unsigned __int8 a1, unsigned __int16 *a2)
{
  unsigned int v3; // r10d
  unsigned int v4; // edx
  int v5; // eax
  int v6; // ecx
  int *v7; // r8
  __int64 result; // rax
  __int64 v9; // rcx
  int v10; // eax

  v3 = a2[1];
  a2[3] ^= (a1 ^ (unsigned __int8)a2[3]) & 1;
  v4 = 1;
  if ( (a1 & 1) != 0 )
  {
    v6 = v3;
    v5 = 1;
  }
  else
  {
    v5 = 24;
    v6 = *a2 * (v3 - 1) + 24;
  }
  *((_DWORD *)a2 + 4) = v5;
  v7 = (int *)(a2 + 12);
  *((_DWORD *)a2 + 5) = v6;
  if ( v3 > 1 )
  {
    LOWORD(v9) = *a2;
    do
    {
      if ( (a2[3] & 1) != 0 )
        v10 = v4 + 1;
      else
        v10 = v4 * (unsigned __int16)v9 + 24;
      *v7 = v10;
      ++v4;
      v9 = *a2;
      v7 = (int *)((char *)v7 + v9);
    }
    while ( v4 < a2[1] );
  }
  result = 0LL;
  *v7 = 0;
  return result;
}
