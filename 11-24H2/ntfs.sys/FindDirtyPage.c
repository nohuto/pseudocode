/*
 * XREFs of FindDirtyPage
 * Callers:
 *     AnalysisPass
 *     PageUpdateAnalysis
 *     RedoPass
 * Callees:
 *     NtfsGetFirstRestartTable
 */

char __fastcall FindDirtyPage(__int64 a1, __int64 a2, signed __int64 a3, _QWORD *a4)
{
  _DWORD *FirstRestartTable; // rax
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
      if ( FirstRestartTable[1] == v8 )
      {
        v10 = *((_QWORD *)FirstRestartTable + 2);
        if ( a3 >= v10 && a3 < v10 + (unsigned int)FirstRestartTable[3] )
        {
          *a4 = FirstRestartTable;
          return 1;
        }
      }
      v9 = *v7;
      for ( FirstRestartTable = (_DWORD *)((char *)FirstRestartTable + v9);
            (int)FirstRestartTable - (int)v7 < (unsigned int)v9 * v7[1] + 24;
            FirstRestartTable = (_DWORD *)((char *)FirstRestartTable + v9) )
      {
        if ( *FirstRestartTable == -1 )
        {
          goto LABEL_3;
        }
      }
      FirstRestartTable = 0LL;
    }
    *a4 = 0LL;
  }
  return 0;
}
