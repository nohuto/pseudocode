/*
 * XREFs of AleEdgeIFsIsProfileCrossing
 * Callers:
 *     AleIsReauthNeeded
 *     InetInspectReceiveTcpDatagram
 *     IppInspectLocalDatagramsOut
 *     TlShimOptionalReauthorizeConnection
 *     WfpAleCanPermitTcpDatagramGroup
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpStringCchCopyA
 *     WPP_SF_qIDDd
 */

__int64 __fastcall AleEdgeIFsIsProfileCrossing(PKSPIN_LOCK SpinLock, int a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int8 v4; // bp
  bool v5; // zf
  __int64 v9; // rsi
  PKSPIN_LOCK i; // rcx
  __int64 v11; // r8
  void *v12; // rsi
  __int64 v13; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  _BYTE *v15; // [rsp+80h] [rbp+8h] BYREF

  result = 0LL;
  v4 = 0;
  v5 = (SpinLock[41] & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v5 )
  {
    if ( gCachePerInterfaceProfileCrossing )
    {
      v9 = 0LL;
      v15 = 0LL;
      if ( gAleDebugEnabled )
      {
        v9 = WfpPoolAllocNonPaged(0x1CuLL, 'LelA', &v15);
        if ( !v9 )
        {
          WfpStringCchCopyA((__int64)"AleEdgeIFsIsProfileCrossing", 0x1CuLL, v15);
        }
      }
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
      {
        ;
      }
      v5 = gAleDebugEnabled == 1;
      SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
      if ( v5 && !v9 )
      {
        SpinLock[3] = (KSPIN_LOCK)v15;
      }
      for ( i = SpinLock + 39; i; i = (PKSPIN_LOCK)*i )
      {
        if ( *(i - 1) == a3 )
        {
          v11 = *((unsigned int *)i + 3);
          if ( (_DWORD)v11 != a2 )
          {
            *((_BYTE *)i + 8) = 0;
            v4 = 1;
            *((_BYTE *)i + 9) = 0;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 5u
              && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
            {
              WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xBu, v11, SpinLock, *(i - 1), v11, a2);
            }
          }
          break;
        }
      }
      v5 = gAleDebugEnabled == 1;
      v12 = 0LL;
      SpinLock[2] = 0LL;
      if ( v5 )
      {
        v12 = (void *)SpinLock[3];
        SpinLock[3] = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( gAleDebugEnabled == 1 )
      {
        if ( v12 )
        {
          ExFreePoolWithTag(v12, 0);
        }
      }
    }
    else
    {
      v13 = *((unsigned int *)SpinLock + 83);
      if ( a2 != (_DWORD)v13 )
      {
        v4 = 1;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xAu, v13, SpinLock, 0LL, v13, a2);
        }
      }
    }
    return v4;
  }
  return result;
}
