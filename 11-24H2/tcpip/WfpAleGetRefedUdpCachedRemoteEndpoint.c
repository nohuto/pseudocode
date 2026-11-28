/*
 * XREFs of WfpAleGetRefedUdpCachedRemoteEndpoint @ 0x1400C1730
 * Callers:
 *     WfpAleFastUdpInspection @ 0x14007D580 (WfpAleFastUdpInspection.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpStringCchCopyA @ 0x1400C190C (WfpStringCchCopyA.c)
 */

__int64 __fastcall WfpAleGetRefedUdpCachedRemoteEndpoint(PKSPIN_LOCK SpinLock)
{
  __int64 result; // rax
  __int64 v3; // rsi
  char v4; // cl
  KSPIN_LOCK v5; // rsi
  void *v6; // rbp
  char v7; // r9
  unsigned __int32 v8; // edx
  __int64 v9; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  KSPIN_LOCK v11; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int32 *v12; // [rsp+68h] [rbp+10h]

  result = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( SpinLock[92] )
  {
    v3 = 0LL;
    v11 = 0LL;
    if ( gAleDebugEnabled )
    {
      v3 = WfpPoolAllocNonPaged(38LL, 0x4C656C41u, (__int64 *)&v11);
      if ( !v3 )
        WfpStringCchCopyA("WfpAleGetRefedUdpCachedRemoteEndpoint", 38LL, v11);
    }
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v4 = gAleDebugEnabled;
    if ( gAleDebugEnabled == 1 && !v3 )
      SpinLock[3] = v11;
    v5 = SpinLock[92];
    v6 = 0LL;
    SpinLock[2] = 0LL;
    if ( v4 == 1 )
    {
      v6 = (void *)SpinLock[3];
      SpinLock[3] = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( gAleDebugEnabled == 1 && v6 )
      ExFreePoolWithTag(v6, 0);
    if ( v5 )
    {
      if ( gAleDebugEnabled )
      {
        v9 = *(_QWORD *)(v5 + 152);
        if ( v9 != 0xBADBADFABADBADFAuLL )
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 72));
      }
      v12 = (unsigned __int32 *)(v5 + 128);
      v7 = *(_BYTE *)(v5 + 133);
      while ( 1 )
      {
        v8 = *v12;
        if ( (*v12 & 2) != 0 || (v8 & 1) == 0 && (v7 || v8 < 4) )
          break;
        if ( v8 == _InterlockedCompareExchange(
                     (volatile signed __int32 *)v12,
                     (v8 + 4) ^ ((unsigned __int8)(v8 + 4) ^ (unsigned __int8)v8) & 3,
                     v8) )
          return v5;
      }
      return 0LL;
    }
    else
    {
      return v5;
    }
  }
  return result;
}
