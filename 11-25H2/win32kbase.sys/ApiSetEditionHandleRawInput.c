/*
 * XREFs of ApiSetEditionHandleRawInput
 * Callers:
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     _guard_dispatch_icall
 *     EditionHandleRawInput
 */

__int64 __fastcall ApiSetEditionHandleRawInput(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int16 a7,
        __int16 a8,
        unsigned int a9,
        __int64 a10)
{
  char v10; // di
  char v11; // si
  unsigned int v12; // ebp
  unsigned int v13; // r14d
  unsigned int v14; // ebx
  int (*v15)(void); // rax
  __int64 v16; // r8
  __int64 v17; // r9

  v10 = a4;
  v11 = a3;
  v12 = a2;
  v13 = a1;
  v14 = 0;
  v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5752LL);
  if ( v15 && v15() >= 0 )
  {
    LOBYTE(v17) = v10;
    LOBYTE(v16) = v11;
    return (unsigned int)EditionHandleRawInput(v13, v12, v16, v17, a5, a6, a7, a8, a9, a10);
  }
  return v14;
}
