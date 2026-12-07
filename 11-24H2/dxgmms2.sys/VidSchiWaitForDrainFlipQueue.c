/*
 * XREFs of VidSchiWaitForDrainFlipQueue
 * Callers:
 *     VidSchiDrainFlipQueue
 * Callees:
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?IncrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?VidSchiSetInterruptTargetPresentId@@YAJPEAU_VIDSCH_GLOBAL@@II_K_NI@Z
 *     memset
 *     VidSchiIsMmIoFlipPending
 *     VidSchiProfilePerformanceTick
 *     VidSchWaitForCompletionEvent
 */

char __fastcall VidSchiWaitForDrainFlipQueue(struct _VIDSCH_GLOBAL *a1)
{
  char result; // al
  DXGADAPTER **v3; // rdi
  __int64 v4; // r8
  _DWORD v5[40]; // [rsp+40h] [rbp-A8h] BYREF
  unsigned int v6; // [rsp+F0h] [rbp+8h] BYREF

  memset(v5, 0, sizeof(v5));
  v5[4] = 3;
  v5[5] = 1;
  *((_QWORD *)a1 + 235) = SharedUserData.TickCountQuad;
  KeResetEvent((PRKEVENT)((char *)a1 + 1840));
  v6 = 0;
  result = VidSchiIsMmIoFlipPending((__int64)a1, &v6);
  if ( result )
  {
    v3 = (DXGADAPTER **)((char *)a1 + 16);
    do
    {
      if ( *((_BYTE *)a1 + 59) )
      {
        v3 = (DXGADAPTER **)((char *)a1 + 16);
        DXGADAPTER::IncrementVSyncWaiter(*((DXGADAPTER **)a1 + 2), v6);
        VidSchiSetInterruptTargetPresentId(a1, v6, 0, 0LL, 1, 0);
      }
      VidSchiProfilePerformanceTick(16LL, (__int64)a1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      VidSchWaitForCompletionEvent((__int64)a1, (__int64)v5, 0xFFFFFFFFLL);
      VidSchiProfilePerformanceTick(17LL, (__int64)a1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( *((_BYTE *)a1 + 59) )
      {
        DXGADAPTER::DecrementVSyncWaiter(*v3, v6, v4);
      }
      else
      {
        v3 = (DXGADAPTER **)((char *)a1 + 16);
      }
      v6 = 0;
      result = VidSchiIsMmIoFlipPending((__int64)a1, &v6);
    }
    while ( result );
  }
  return result;
}
