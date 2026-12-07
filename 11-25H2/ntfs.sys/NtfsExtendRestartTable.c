/*
 * XREFs of NtfsExtendRestartTable
 * Callers:
 *     AnalysisPass
 *     NtfsAllocateRestartTableFromIndex
 *     NtfsAllocateRestartTableIndex
 * Callees:
 *     InitializeNewTable
 *     memmove
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsExtendRestartTable(__int64 a1, int a2, int a3)
{
  unsigned __int16 *v3; // rbx
  __int16 v6; // r8
  int v7; // eax
  int v8; // esi
  unsigned int v9; // edx
  unsigned __int16 *v10; // rdi
  int v11; // eax
  unsigned __int16 v12; // ax
  int v13; // eax
  unsigned __int16 *v14; // rdx
  __int64 v15; // rcx

  v3 = *(unsigned __int16 **)(a1 + 208);
  v6 = v3[3];
  v7 = v3[1];
  if ( (v6 & 1) != 0 )
  {
    v8 = v7 + 1;
  }
  else
  {
    v8 = v7 * *v3 + 24;
  }
  v9 = (unsigned __int16)v7 + a2;
  if ( v9 < (unsigned __int16)v7 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x1616A7u);
    }
    ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
  }
  InitializeNewTable(*v3, v9, v6, a1);
  v10 = *(unsigned __int16 **)(a1 + 208);
  memmove(v10 + 12, v3 + 12, v3[1] * *v3);
  *((_DWORD *)v10 + 3) = -1;
  if ( a3 != -1 )
  {
    if ( (v3[3] & 1) != 0 )
    {
      v13 = a3 + 1;
    }
    else
    {
      v13 = a3 * *v10 + 24;
    }
    *((_DWORD *)v10 + 3) = v13;
  }
  v11 = *((_DWORD *)v3 + 4);
  if ( v11 )
  {
    *((_DWORD *)v10 + 4) = v11;
    v14 = *(unsigned __int16 **)(a1 + 208);
    if ( (v14[3] & 1) != 0 )
    {
      v15 = (unsigned int)*v14 * (*((_DWORD *)v3 + 5) - 1) + 24LL;
    }
    else
    {
      v15 = *((unsigned int *)v3 + 5);
    }
    *(_DWORD *)((char *)v14 + v15) = v8;
  }
  else
  {
    *((_DWORD *)v10 + 4) = v8;
  }
  v12 = v3[2];
  v10[2] = v12;
  v10[5] = v12;
  ExFreePoolWithTag(v3, 0);
}
