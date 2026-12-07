/*
 * XREFs of ApiSetEditionContactVisualization
 * Callers:
 *     ?DoContactVisualization@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAXH@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionContactVisualization
 */

__int64 __fastcall ApiSetEditionContactVisualization(unsigned int a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  unsigned int v8; // ebx
  int (*v9)(void); // rax
  __int64 v10; // r8

  v8 = 0;
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6560LL);
  if ( v9 && v9() >= 0 )
  {
    return (unsigned int)EditionContactVisualization(a1, a2, v10, a4, a5);
  }
  return v8;
}
