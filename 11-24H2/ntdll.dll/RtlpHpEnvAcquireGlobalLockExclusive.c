/*
 * XREFs of RtlpHpEnvAcquireGlobalLockExclusive
 * Callers:
 *     RtlpEnsureSegHeapLockedForWalk
 * Callees:
 *     __security_check_cookie
 *     NpFlushProcessWriteBuffers
 *     NpQueryInformationProcess
 *     RtlBackoff
 *     RtlpWaitOnAddress
 */

__int64 __fastcall RtlpHpEnvAcquireGlobalLockExclusive(void *a1)
{
  signed __int32 i; // eax
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v5[2]; // [rsp+38h] [rbp-20h] BYREF
  void *v6; // [rsp+40h] [rbp-18h]

  _m_prefetchw(a1);
  for ( i = _InterlockedOr((volatile signed __int32 *)a1, 0x10u); ; i = _InterlockedOr(
                                                                          (volatile signed __int32 *)a1,
                                                                          0x10u) )
  {
    LODWORD(v4) = i;
    if ( (i & 0x10) == 0 )
    {
      break;
    }
    RtlpWaitOnAddress((unsigned __int64)a1, &v4, 4LL, 0LL, RtlpWaitOnAddressSpinCycleCount, 0LL);
    _m_prefetchw(a1);
  }
  NpFlushProcessWriteBuffers();
  HIDWORD(v4) = 0;
  while ( 1 )
  {
    v5[0] = 0;
    v5[1] = 6232;
    v6 = a1;
    NpQueryInformationProcess(-1LL, 115LL, (__int64)v5, 16LL, 0LL);
    if ( !v5[0] )
    {
      break;
    }
    RtlBackoff((unsigned int *)&v4 + 1);
  }
  return NpFlushProcessWriteBuffers();
}
