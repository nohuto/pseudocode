/*
 * XREFs of WfpGetEpochContext @ 0x1400F60C0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x14005563C (ProcessALEForTransportPacket.c)
 *     IppInspectLocalDatagramsOut @ 0x140057260 (IppInspectLocalDatagramsOut.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x14007D5C0 (WfpAleFastUdpInspection.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1400F5980 (WfpCheckIpsecOkOnCalloutMatch.c)
 *     ProcessAleForTcpFastPath @ 0x140128420 (ProcessAleForTcpFastPath.c)
 *     WfpAleUpdateIPsecLsoOffload @ 0x14015B914 (WfpAleUpdateIPsecLsoOffload.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpAleInitializeEpochContext @ 0x14006E9C0 (WfpAleInitializeEpochContext.c)
 */

void __fastcall WfpGetEpochContext(__int64 a1, __int16 a2, int a3, __int64 a4, __int64 *a5)
{
  __int64 v8; // rcx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    {
      if ( !a4 )
        return;
      v8 = a4 + 360;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 48) & 0x1000) == 0 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpGetEpochContext");
        _m_prefetchw((const void *)(a1 + 48));
        v9 = *(_DWORD *)(a1 + 48);
        do
        {
          v10 = v9;
          v9 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 48), v9 | 0x1000, v9);
        }
        while ( v10 != v9 );
        if ( (v9 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(a2, a3, 0, 0, 0, a1 + 360);
        AleReleaseEndpointLock(a1, &LockHandle);
      }
      v8 = a1 + 360;
    }
    *a5 = v8;
  }
}
