/*
 * XREFs of ?MultiMonEnumCallBack@@YAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1801BB480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MultiMonEnumCallBack(HMONITOR a1, HDC a2, LPRECT a3, int *a4)
{
  __int64 result; // rax

  if ( *a4 > 15 )
    return 0LL;
  *(_QWORD *)(*((_QWORD *)a4 + 1) + 8LL * *a4) = a1;
  result = 1LL;
  ++*a4;
  return result;
}
