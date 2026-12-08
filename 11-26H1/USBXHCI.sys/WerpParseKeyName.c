/*
 * XREFs of WerpParseKeyName
 * Callers:
 *     WerKernelSubmitReport
 * Callees:
 *     WerpGetReverseCharPosition
 */

__int64 __fastcall WerpParseKeyName(
        unsigned __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        _DWORD *a4,
        __int64 a5,
        __int64 a6)
{
  _WORD *ReverseCharPosition; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // r9
  _QWORD *v11; // r10
  _DWORD *v12; // r11
  _WORD *v14; // rax
  __int64 v15; // r8

  if ( !a1 || !a2 || !a3 || !a4 || !a5 || !a6 )
  {
    return 3221225485LL;
  }
  ReverseCharPosition = WerpGetReverseCharPosition(a1, (_WORD *)(2LL * a2 + a1 - 2));
  if ( !ReverseCharPosition )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WERLIVEKERNELREPORTING:%u: ERROR Could not find \\ in the keyname looking for Reportid\n",
      409LL);
    return 3221225485LL;
  }
  *v11 = ReverseCharPosition + 1;
  *v12 = (__int64)(v10 - (_QWORD)ReverseCharPosition + v9 - 2) >> 1;
  if ( (unsigned __int64)ReverseCharPosition <= v9 )
  {
    DbgPrintEx(0x96u, 0, "WERLIVEKERNELREPORTING:%u: ERROR No report type can be detected\n", 423LL);
    return 3221225485LL;
  }
  v14 = WerpGetReverseCharPosition(v9, ReverseCharPosition - 1);
  if ( !v14 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WERLIVEKERNELREPORTING:%u: ERROR Could not find \\ in the keyname looking for Report Type\n",
      433LL);
    return 3221225485LL;
  }
  *a3 = v14 + 1;
  *a4 = ((v15 - (__int64)v14) >> 1) - 1;
  return 0LL;
}
