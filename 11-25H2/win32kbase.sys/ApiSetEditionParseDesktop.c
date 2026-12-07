/*
 * XREFs of ApiSetEditionParseDesktop
 * Callers:
 *     ParseWindowStation
 * Callees:
 *     _guard_dispatch_icall
 *     EditionParseDesktop
 */

__int64 __fastcall ApiSetEditionParseDesktop(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  char v10; // di
  unsigned int v14; // ebx
  int (*v15)(void); // rax
  __int64 v16; // r9

  v10 = a4;
  v14 = 0;
  v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 2096LL);
  if ( v15 && v15() >= 0 )
  {
    LOBYTE(v16) = v10;
    return (unsigned int)EditionParseDesktop(a1, a2, a3, v16, a5, a6, a7, a8, a9, a10);
  }
  return v14;
}
