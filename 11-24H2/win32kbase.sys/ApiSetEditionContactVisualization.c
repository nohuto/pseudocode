/*
 * XREFs of ApiSetEditionContactVisualization
 * Callers:
 *     ?DoContactVisualization@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAXH@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionContactVisualization
 */

__int64 __fastcall ApiSetEditionContactVisualization(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  unsigned int v5; // edi
  unsigned int v7; // ebp
  unsigned int v8; // ebx
  int (*v9)(void); // rax
  __int64 v10; // r8

  v5 = a4;
  v7 = a1;
  v8 = 0;
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 6560LL);
  if ( v9 && v9() >= 0 )
  {
    return (unsigned int)EditionContactVisualization(v7, a2, v10, v5, a5);
  }
  return v8;
}
