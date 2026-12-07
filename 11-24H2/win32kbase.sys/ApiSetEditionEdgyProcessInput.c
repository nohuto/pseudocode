/*
 * XREFs of ApiSetEditionEdgyProcessInput
 * Callers:
 *     ?DoContactVisualizationAndGenerateMessages@CTouchProcessor@@AEAAHPEBURIMCOMPLETEFRAME@@PEBUCPointerInputFrame@@PEAXHHH@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionEdgyProcessInput
 */

__int64 __fastcall ApiSetEditionEdgyProcessInput(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // ebx
  int (*v8)(void); // rax
  __int64 v9; // rdx

  v7 = 0;
  v8 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 6688LL);
  if ( v8 && v8() >= 0 )
  {
    return (unsigned int)EditionEdgyProcessInput(a1, v9, a3, a4);
  }
  return v7;
}
