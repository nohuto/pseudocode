/*
 * XREFs of ApiSetEditionPostKeyboardInputMessage
 * Callers:
 *     NtUserPostKeyboardInputMessage
 * Callees:
 *     _guard_dispatch_icall
 *     EditionPostKeyboardInputMessage
 */

__int64 __fastcall ApiSetEditionPostKeyboardInputMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        __int16 a7,
        int a8,
        __int16 a9,
        __int64 a10)
{
  unsigned __int16 v10; // di
  char v11; // si
  unsigned int v12; // ebp
  unsigned int v13; // ebx
  int (*v14)(void); // rax
  __int64 v15; // rdx
  __int64 v16; // r8

  v10 = a4;
  v11 = a2;
  v12 = a1;
  v13 = -1073741637;
  v14 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 7416LL);
  if ( v14 && v14() >= 0 )
  {
    LOBYTE(v15) = v11;
    return (unsigned int)EditionPostKeyboardInputMessage(v12, v15, v16, v10, a5, a6, a7, a8, a9, a10);
  }
  return v13;
}
