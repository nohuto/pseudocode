/*
 * XREFs of ?DoesQualifyForResizeOptimization@@YAHPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callees:
 *     _IsTopLevelWindow
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DoesQualifyForResizeOptimization(struct MOVESIZEDATA *a1)
{
  __int64 v1; // rsi
  unsigned int v3; // ebx
  _QWORD *v5; // rdx

  v1 = *((_QWORD *)a1 + 2);
  v3 = 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    && *((_DWORD *)a1 + 44) == 9
    && (*((_DWORD *)a1 + 50) & 0x40000000) != 0 )
  {
    return 0LL;
  }
  if ( IsTopLevelWindow(v1) && (*((_DWORD *)a1 + 50) & 0x4000000) == 0 )
  {
    v5 = *(_QWORD **)(v1 + 40);
    if ( (v5[11] != v5[13] || v5[12] != v5[14]) && !v5[21] )
    {
      return 1;
    }
  }
  return v3;
}
