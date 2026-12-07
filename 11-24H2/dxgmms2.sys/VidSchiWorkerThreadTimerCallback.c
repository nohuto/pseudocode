/*
 * XREFs of ?VidSchiWorkerThreadTimerCallback@@YAXPEAU_EX_TIMER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?VidSchiStopNodeYield@@YAXPEAU_VIDSCH_NODE@@@Z
 *     McTemplateK0p_EtwWriteTransfer
 */

void __fastcall VidSchiWorkerThreadTimerCallback(PEX_TIMER Timer, unsigned int *Context)
{
  LARGE_INTEGER v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  char v7; // r9
  __int64 v8; // rdi
  signed __int64 *v9; // r8
  signed __int64 v10; // r8
  __int64 v11; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  LARGE_INTEGER v13; // [rsp+58h] [rbp+10h] BYREF

  v13.QuadPart = 0LL;
  v3 = KeQueryPerformanceCounter(&v13);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)Context + 248, &LockHandle);
  if ( v3.QuadPart < *((_QWORD *)Context + 25) )
  {
    v6 = Context[20];
    v7 = 0;
    v8 = 0LL;
    if ( (_DWORD)v6 )
    {
      do
      {
        v9 = (signed __int64 *)*((_QWORD *)Context + 86);
        if ( (unsigned int)v8 < Context[190] )
        {
          v9 += v8;
        }
        v10 = *v9;
        if ( *(_BYTE *)(v10 + 2152) )
        {
          v11 = *(_QWORD *)(v10 + 2128);
          if ( v11 )
          {
            if ( v3.QuadPart > (unsigned __int64)(*(_QWORD *)(v10 + 2136) + v11) )
            {
              VidSchiStopNodeYield(v10, v6, v10);
              v6 = Context[20];
              v7 = 1;
            }
          }
        }
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < (unsigned int)v6 );
      if ( v7 )
      {
        *((_QWORD *)Context + 185) = SharedUserData.TickCountQuad;
        KeSetEvent((PRKEVENT)(Context + 362), 0, 0);
      }
    }
  }
  else
  {
    ExCancelTimer(*((PEX_TIMER *)Context + 24), 0LL);
    if ( (byte_140082241 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v4, &EventYieldCancelExpirationTimer, v5, *((_QWORD *)Context + 2));
    }
    *((_QWORD *)Context + 25) = 0LL;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
