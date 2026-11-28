/*
 * XREFs of AleEdgeIFsUpdateOriginalProfileId @ 0x140134914
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140057260 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x140058520 (InetInspectReceiveTcpDatagram.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14006A7C0 (TlShimOptionalReauthorizeConnection.c)
 *     AleIsReauthNeeded @ 0x1400F57C0 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x140117C84 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 */

char __fastcall AleEdgeIFsUpdateOriginalProfileId(__int64 a1, int a2)
{
  char result; // al
  bool v3; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  result = 0;
  v3 = (*(_BYTE *)(a1 + 328) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"AleEdgeIFsUpdateOriginalProfileId");
    *(_DWORD *)(a1 + 332) = a2;
    AleReleaseEndpointLock(a1, &LockHandle);
    return 1;
  }
  return result;
}
