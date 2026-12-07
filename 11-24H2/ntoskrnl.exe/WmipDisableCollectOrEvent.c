/*
 * XREFs of WmipDisableCollectOrEvent
 * Callers:
 *     WmipDeleteMethod
 * Callees:
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     WmipSendDisableRequest
 */

__int64 __fastcall WmipDisableCollectOrEvent(_DWORD *a1, int a2)
{
  int v3; // edx
  char v4; // bl
  unsigned int v5; // ebx

  v3 = a2 - 2244924;
  if ( !v3 )
  {
    v4 = 0;
    goto LABEL_5;
  }
  if ( v3 == 4 )
  {
    v4 = 1;
LABEL_5:
    KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
    v5 = WmipSendDisableRequest(a1, v4);
    KeReleaseMutex(&WmipSMMutex, 0);
    return v5;
  }
  return 3221225647LL;
}
