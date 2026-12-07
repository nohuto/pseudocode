/*
 * XREFs of ApiSetEditionKeyEventLLHook
 * Callers:
 *     xxxKeyEventEx
 * Callees:
 *     _guard_dispatch_icall
 *     EditionKeyEventLLHook
 */

__int64 __fastcall ApiSetEditionKeyEventLLHook(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int16 a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        int a11,
        __int64 a12)
{
  unsigned int v12; // edi
  unsigned __int16 v13; // si
  unsigned __int16 v14; // bp
  unsigned int v16; // ebx
  int (*v17)(void); // rax

  v12 = a4;
  v13 = a3;
  v14 = a2;
  v16 = 0;
  v17 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5784LL);
  if ( v17 && v17() >= 0 )
  {
    return (unsigned int)EditionKeyEventLLHook(a1, v14, v13, v12, a5, a6, a7, a8, a9, a10, a11, a12);
  }
  return v16;
}
