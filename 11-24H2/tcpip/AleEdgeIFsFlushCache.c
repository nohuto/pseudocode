/*
 * XREFs of AleEdgeIFsFlushCache @ 0x140128DD4
 * Callers:
 *     AleInspectTcpDatagram @ 0x1400595F8 (AleInspectTcpDatagram.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14006A780 (TlShimOptionalReauthorizeConnection.c)
 * Callees:
 *     AleEdgeIFsCleanup @ 0x14003F6D0 (AleEdgeIFsCleanup.c)
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 */

void __fastcall AleEdgeIFsFlushCache(__int64 a1, int a2)
{
  _QWORD *v2; // rdi
  bool v4; // zf
  struct _KLOCK_QUEUE_HANDLE v6; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  v4 = (*(_BYTE *)(a1 + 328) & 1) == 0;
  memset(&v6, 0, sizeof(v6));
  if ( !v4 )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v6, (__int64)"AleEdgeIFsFlushCache");
    if ( a2 != *(_DWORD *)(a1 + 336) )
    {
      *(_DWORD *)(a1 + 336) = a2;
      *(_QWORD *)(a1 + 304) = 0LL;
      *(_BYTE *)(a1 + 320) = 0;
      *(_BYTE *)(a1 + 321) = 0;
      *(_DWORD *)(a1 + 324) = 0;
      v2 = *(_QWORD **)(a1 + 312);
      *(_QWORD *)(a1 + 312) = 0LL;
    }
    AleReleaseEndpointLock(a1, &v6);
    AleEdgeIFsCleanup(v2);
  }
}
