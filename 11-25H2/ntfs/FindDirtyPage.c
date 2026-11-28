/*
 * XREFs of FindDirtyPage @ 0x1401A02B0
 * Callers:
 *     AnalysisPass @ 0x1400ECA00 (AnalysisPass.c)
 *     PageUpdateAnalysis @ 0x1400EDBD4 (PageUpdateAnalysis.c)
 *     RedoPass @ 0x1400EE284 (RedoPass.c)
 * Callees:
 *     NtfsGetFirstRestartTable @ 0x1401A0340 (NtfsGetFirstRestartTable.c)
 */

char __fastcall FindDirtyPage(__int64 a1, __int64 a2, signed __int64 a3, __int64 *a4)
{
  __int64 FirstRestartTable; // rax
  unsigned __int16 *v7; // r10
  int v8; // r11d
  __int64 v9; // r8
  signed __int64 v10; // rdx

  if ( *(_QWORD *)(a1 + 208) )
  {
    FirstRestartTable = NtfsGetFirstRestartTable(a1);
LABEL_3:
    while ( FirstRestartTable )
    {
      if ( *(_DWORD *)(FirstRestartTable + 4) == v8 )
      {
        v10 = *(_QWORD *)(FirstRestartTable + 16);
        if ( a3 >= v10 && a3 < v10 + *(unsigned int *)(FirstRestartTable + 12) )
        {
          *a4 = FirstRestartTable;
          return 1;
        }
      }
      v9 = *v7;
      for ( FirstRestartTable += v9;
            (int)FirstRestartTable - (int)v7 < (unsigned int)v9 * v7[1] + 24;
            FirstRestartTable += v9 )
      {
        if ( *(_DWORD *)FirstRestartTable == -1 )
          goto LABEL_3;
      }
      FirstRestartTable = 0LL;
    }
    *a4 = 0LL;
  }
  return 0;
}
