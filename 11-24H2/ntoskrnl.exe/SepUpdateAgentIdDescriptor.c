/*
 * XREFs of SepUpdateAgentIdDescriptor
 * Callers:
 *     NtSetInformationToken
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     SepAllocateAgentIdString
 */

__int64 __fastcall SepUpdateAgentIdDescriptor(ULONG_PTR BugCheckParameter2, const void **a2)
{
  __int64 result; // rax
  __int64 *v4; // rax
  __int64 *v5; // rdi
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  PVOID P[2]; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  result = SepAllocateAgentIdString(a2, (__int64)&v6);
  if ( (int)result >= 0 )
  {
    v4 = KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL);
    v5 = v4;
    if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, (char *)v4, BugCheckParameter2);
    }
    if ( v5 )
    {
      *((_BYTE *)v5 + 10) = 1;
    }
    *(_OWORD *)P = *(_OWORD *)(BugCheckParameter2 + 16);
    *(_OWORD *)(BugCheckParameter2 + 16) = v6;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    ExFreePoolWithTag(P[1], 0);
    return 0LL;
  }
  return result;
}
