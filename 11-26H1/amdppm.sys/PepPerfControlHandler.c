/*
 * XREFs of PepPerfControlHandler
 * Callers:
 *     <none>
 * Callees:
 *     PepNotifyPerfSet
 *     PepPerformanceFromPercentage
 */

void __fastcall PepPerfControlHandler(__int64 a1, __int64 a2, char a3, char a4)
{
  int v4; // edi
  int v6; // r10d
  int v7; // r14d
  int v8; // ebp
  __int64 v9; // rbx
  int v10; // eax
  int v11; // r9d
  int v12; // r10d
  char v13; // r11

  if ( a3 )
  {
    v4 = 0;
    if ( !a4 )
    {
      v6 = *(_DWORD *)(a2 + 28);
      v7 = *(_DWORD *)(a2 + 24);
      if ( *(_BYTE *)(a2 + 72) )
      {
        v8 = 0;
      }
      else
      {
        v4 = *(_DWORD *)(a1 + 60);
        v8 = PepPerformanceFromPercentage(a1, *(_DWORD *)(a2 + 32));
      }
      v9 = *(_QWORD *)(a1 + 48);
      PepPerformanceFromPercentage(a1, v6);
      v10 = PepPerformanceFromPercentage(a1, v7);
      PepNotifyPerfSet(v9, v10, v12, v11, v8, v4, v13);
    }
  }
}
