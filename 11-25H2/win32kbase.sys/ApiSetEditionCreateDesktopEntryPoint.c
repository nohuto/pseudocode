/*
 * XREFs of ApiSetEditionCreateDesktopEntryPoint
 * Callers:
 *     NtUserCreateDesktopEx
 * Callees:
 *     _guard_dispatch_icall
 *     EditionCreateDesktopEntryPoint
 */

__int64 (__fastcall *__fastcall ApiSetEditionCreateDesktopEntryPoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6))(__int64, __int64, __int64, _QWORD, int, int)
{
  unsigned int v6; // edi
  __int64 v10; // rbx
  int (*v11)(void); // rax

  v6 = a4;
  v10 = 0LL;
  v11 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 608LL);
  if ( v11 && v11() >= 0 )
  {
    return EditionCreateDesktopEntryPoint(a1, a2, a3, v6, a5, a6);
  }
  return (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int, int))v10;
}
