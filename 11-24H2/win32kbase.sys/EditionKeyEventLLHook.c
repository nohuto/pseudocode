/*
 * XREFs of EditionKeyEventLLHook
 * Callers:
 *     ApiSetEditionKeyEventLLHook
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall EditionKeyEventLLHook(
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
  unsigned int v12; // ebx
  unsigned __int16 v13; // di
  unsigned __int16 v14; // si
  __int64 (__fastcall *v16)(__int64, _QWORD, _QWORD, _QWORD, char, __int16, int, int, int, __int64, int, __int64); // r11

  v12 = a4;
  v13 = a3;
  v14 = a2;
  v16 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, char, __int16, int, int, int, __int64, int, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5792LL);
  if ( v16 )
  {
    return v16(a1, v14, v13, v12, a5, a6, a7, a8, a9, a10, a11, a12);
  }
  else
  {
    return 0LL;
  }
}
