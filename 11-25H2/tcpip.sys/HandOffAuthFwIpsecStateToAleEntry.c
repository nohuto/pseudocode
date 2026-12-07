/*
 * XREFs of HandOffAuthFwIpsecStateToAleEntry
 * Callers:
 *     WfpOptionalGetCachedTupleContext
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpReportError
 */

__int64 __fastcall HandOffAuthFwIpsecStateToAleEntry(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  unsigned int v6; // edx
  __int128 *v7; // rcx
  _BYTE *v8; // rax
  __int64 v9; // r8
  __int64 v10; // xmm1_8
  __int128 v11; // xmm0
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v14[96]; // [rsp+40h] [rbp-78h] BYREF

  v4 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a2, &LockHandle, (__int64)"HandOffAuthFwIpsecStateToAleEntry");
  if ( *(_QWORD *)(a2 + 248) )
  {
    goto LABEL_6;
  }
  v5 = *(_QWORD *)(a1 + 136);
  v6 = *(_DWORD *)v5;
  if ( *(_DWORD *)v5 )
  {
    v7 = *(__int128 **)(v5 + 8);
    v8 = v14;
    v9 = v6;
    do
    {
      v10 = *((_QWORD *)v7 + 2);
      v11 = *v7;
      v7 += 2;
      *(_OWORD *)v8 = v11;
      *((_QWORD *)v8 + 2) = v10;
      v8 += 24;
      --v9;
    }
    while ( v9 );
  }
  v4 = WfpAleSetOrClearPeerTokenInformation(a2, v6, (__int64)v14);
  if ( !v4 )
  {
LABEL_6:
    _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x800u);
  }
  AleReleaseEndpointLock(a2, &LockHandle);
  if ( v4 )
  {
    WfpReportError(v4, "HandOffAuthFwIpsecStateToAleEntry");
  }
  return v4;
}
