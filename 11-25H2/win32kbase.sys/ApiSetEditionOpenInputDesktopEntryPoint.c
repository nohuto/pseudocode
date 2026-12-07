/*
 * XREFs of ApiSetEditionOpenInputDesktopEntryPoint
 * Callers:
 *     NtUserOpenInputDesktop
 * Callees:
 *     _guard_dispatch_icall
 *     EditionOpenInputDesktopEntryPoint
 */

__int64 (__fastcall *__fastcall ApiSetEditionOpenInputDesktopEntryPoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(_QWORD, _QWORD, _QWORD)
{
  unsigned int v4; // edi
  unsigned int v5; // esi
  unsigned int v6; // ebp
  __int64 v7; // rbx
  int (*v8)(void); // rax
  __int64 v9; // r9

  v4 = a3;
  v5 = a2;
  v6 = a1;
  v7 = 0LL;
  v8 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 624LL);
  if ( v8 && v8() >= 0 )
  {
    return EditionOpenInputDesktopEntryPoint(v6, v5, v4, v9);
  }
  return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v7;
}
