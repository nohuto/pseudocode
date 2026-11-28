/*
 * XREFs of DPA_Sort @ 0x1800B6740
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18006DF48 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     _DPA_MergeSort @ 0x1800B67A4 (_DPA_MergeSort.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

BOOL __stdcall DPA_Sort(HDPA hdpa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  int v3; // eax
  _QWORD v5[3]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+3Ch] [rbp-1Ch]
  int v8; // [rsp+44h] [rbp-14h]

  if ( !pfnCompare )
    return 0;
  v3 = *(_DWORD *)hdpa;
  v7 = 0LL;
  v8 = 0;
  v6 = v3;
  v5[0] = *((_QWORD *)hdpa + 1);
  v5[1] = pfnCompare;
  v5[2] = lParam;
  return DPA_MergeSort(v5);
}
