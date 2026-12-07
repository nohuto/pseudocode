/*
 * XREFs of ApiSetEditionClientCharToWchar
 * Callers:
 *     xxxInternalToUnicode
 * Callees:
 *     _guard_dispatch_icall
 *     EditionClientCharToWchar
 */

__int64 __fastcall ApiSetEditionClientCharToWchar(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // di
  unsigned __int16 v5; // si
  unsigned __int16 v6; // bx
  int (*v7)(void); // rax
  __int64 v8; // r8
  __int64 v9; // r9

  v4 = a2;
  v5 = a1;
  v6 = 0;
  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5944LL);
  if ( v7 && v7() >= 0 )
  {
    return (unsigned __int16)EditionClientCharToWchar(v5, v4, v8, v9);
  }
  return v6;
}
