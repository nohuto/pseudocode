/*
 * XREFs of ApiSetEditionDoHotKeys
 * Callers:
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     _guard_dispatch_icall
 *     EditionDoHotKeys
 */

__int64 __fastcall ApiSetEditionDoHotKeys(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v6; // edi
  unsigned int v7; // esi
  char v8; // bp
  char v9; // r14
  unsigned int v10; // ebx
  int (*v11)(void); // rax
  __int64 v12; // rdx
  __int64 v13; // rcx

  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = a1;
  v10 = 0;
  v11 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5768LL);
  if ( v11 && v11() >= 0 )
  {
    LOBYTE(v12) = v8;
    LOBYTE(v13) = v9;
    return (unsigned int)EditionDoHotKeys(v13, v12, v7, v6, a5, a6);
  }
  return v10;
}
