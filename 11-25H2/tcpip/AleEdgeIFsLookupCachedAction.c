/*
 * XREFs of AleEdgeIFsLookupCachedAction @ 0x140056FD8
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140057260 (IppInspectLocalDatagramsOut.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14006A7C0 (TlShimOptionalReauthorizeConnection.c)
 *     AleIsReauthNeeded @ 0x1400F57C0 (AleIsReauthNeeded.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 */

char __fastcall AleEdgeIFsLookupCachedAction(__int64 a1, __int64 a2, int a3, int a4, _BYTE *a5)
{
  char result; // al
  char v6; // bl
  bool v8; // zf
  char v12; // al
  _QWORD *i; // rax
  char v14; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  result = 0;
  v6 = 0;
  v8 = (*(_BYTE *)(a1 + 328) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v8 )
  {
    if ( *(_DWORD *)(a1 + 336) == a4
      && *(_QWORD *)(a1 + 304) == a2
      && (a3 == 1 ? (v12 = *(_BYTE *)(a1 + 320)) : (v12 = *(_BYTE *)(a1 + 321)),
          v12 && (*a5 = v12, *(_DWORD *)(a1 + 336) == a4)) )
    {
      return 1;
    }
    else
    {
      AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle);
      if ( *(_DWORD *)(a1 + 336) == a4 )
      {
        if ( *(_QWORD *)(a1 + 304) == a2 )
        {
LABEL_17:
          if ( a3 == 1 )
            v14 = *(_BYTE *)(a1 + 320);
          else
            v14 = *(_BYTE *)(a1 + 321);
          if ( v14 )
          {
            v6 = 1;
            *a5 = v14;
          }
        }
        else
        {
          for ( i = *(_QWORD **)(a1 + 312); i; i = (_QWORD *)*i )
          {
            if ( *(i - 1) == a2 )
              goto LABEL_17;
          }
        }
      }
      AleReleaseEndpointLock(a1, &LockHandle);
      return v6;
    }
  }
  return result;
}
