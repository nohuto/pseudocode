/*
 * XREFs of ApiSetEditionCreateWindowStationEntryPoint
 * Callers:
 *     NtUserCreateWindowStation
 * Callees:
 *     EditionCreateWindowStationEntryPoint
 *     IsEditionGetProcessWindowStationEntryPointSupported
 */

__int64 (__fastcall *__fastcall ApiSetEditionCreateWindowStationEntryPoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8))(__int64, _QWORD, __int64, _QWORD, int, __int64, __int64, int)
{
  unsigned int v8; // edi
  unsigned int v10; // ebp
  __int64 v12; // rbx

  v8 = a4;
  v10 = a2;
  v12 = 0LL;
  if ( (int)IsEditionGetProcessWindowStationEntryPointSupported(a1, a2, a3, a4) >= 0 )
  {
    return EditionCreateWindowStationEntryPoint(a1, v10, a3, v8, a5, a6, a7, a8);
  }
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, int, __int64, __int64, int))v12;
}
