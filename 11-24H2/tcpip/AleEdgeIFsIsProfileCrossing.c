/*
 * XREFs of AleEdgeIFsIsProfileCrossing @ 0x140057040
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1400571E0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1400584A0 (InetInspectReceiveTcpDatagram.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14006A780 (TlShimOptionalReauthorizeConnection.c)
 *     AleIsReauthNeeded @ 0x1400F5520 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1401179E4 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpStringCchCopyA @ 0x1400C190C (WfpStringCchCopyA.c)
 *     WPP_SF_qIDDd @ 0x140131070 (WPP_SF_qIDDd.c)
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
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  KSPIN_LOCK v15; // [rsp+80h] [rbp+8h] BYREF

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
        v9 = WfpPoolAllocNonPaged(28LL, 1281715265LL, &v15);
        if ( !v9 )
          WfpStringCchCopyA("AleEdgeIFsIsProfileCrossing", 28LL, v15);
      }
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v5 = gAleDebugEnabled == 1;
      SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
      if ( v5 && !v9 )
        SpinLock[3] = v15;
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
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v11, SpinLock, *(i - 1), v11, a2);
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
          ExFreePoolWithTag(v12, 0);
      }
    }
    else
    {
      v13 = *((unsigned int *)SpinLock + 83);
      if ( a2 != (_DWORD)v13 )
      {
        v4 = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v13, SpinLock, 0LL, v13, a2);
        }
      }
    }
    return v4;
  }
  return result;
}
