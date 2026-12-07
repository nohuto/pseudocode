/*
 * XREFs of CrmStateMonitorTestStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorTestStart(_QWORD *lpParameter, void *a2)
{
  _DWORD *v2; // rbx
  unsigned int v4; // esi
  int v5; // ecx
  unsigned int v7; // eax
  HANDLE EventW; // rax
  HANDLE Thread; // rax

  v2 = lpParameter + 9;
  lpParameter[5] = lpParameter + 9;
  v4 = 0;
  v5 = *(_DWORD *)lpParameter;
  *v2 = 0;
  v7 = CrmStateMonitorStateSizeGet(v5);
  memcpy_0(a2, v2, v7);
  if ( CrmStateMonitorTestProvideRandomNotifications )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    lpParameter[8] = EventW;
    if ( !EventW
      || (Thread = CreateThread(0LL, 0LL, CrmStateMonitorWorkerThread, lpParameter, 0, 0LL),
          (lpParameter[7] = Thread) == 0LL) )
    {
      if ( (int)GetLastError() > 0 )
      {
        return (unsigned __int16)GetLastError() | 0xC0070000;
      }
      else
      {
        return GetLastError();
      }
    }
  }
  return v4;
}
