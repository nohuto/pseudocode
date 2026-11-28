/*
 * XREFs of PerfpFindQueryItemInstance @ 0x180097A08
 * Callers:
 *     PerfpAddQueryItemToStream @ 0x180098678 (PerfpAddQueryItemToStream.c)
 * Callees:
 *     PerfpLookupInstance @ 0x180097560 (PerfpLookupInstance.c)
 *     PerfpNextInstance @ 0x18009973C (PerfpNextInstance.c)
 *     PerfpDereferenceInstance @ 0x1800997BC (PerfpDereferenceInstance.c)
 */

__int64 __fastcall PerfpFindQueryItemInstance(__int64 a1)
{
  __int64 v1; // rdx
  _RTL_SRWLOCK *v3; // rbp
  __int64 Ptr; // rdi
  _RTL_SRWLOCK *v6; // rax
  _RTL_SRWLOCK *v7; // rbx

  v1 = *(_QWORD *)(a1 + 24);
  if ( !v1 )
  {
    v3 = *(_RTL_SRWLOCK **)(a1 + 16);
    RtlAcquireSRWLockShared(v3);
    Ptr = (__int64)v3[1].Ptr;
    if ( (_RTL_SRWLOCK *)Ptr == &v3[1] )
      Ptr = 0LL;
    else
      _InterlockedIncrement((volatile signed __int32 *)(Ptr + 48));
    RtlReleaseSRWLockShared(v3);
    while ( Ptr )
    {
      RtlAcquireSRWLockShared((PRTL_SRWLOCK)(Ptr + 24));
      if ( (*(_BYTE *)(Ptr + 32) & 1) == 0 )
        return Ptr;
      RtlReleaseSRWLockShared((PRTL_SRWLOCK)(Ptr + 24));
      Ptr = PerfpNextInstance(*(PRTL_SRWLOCK *)(a1 + 16));
    }
    return 0LL;
  }
  v6 = (_RTL_SRWLOCK *)PerfpLookupInstance(
                         *(PRTL_SRWLOCK *)(a1 + 16),
                         v1,
                         *(_DWORD *)(a1 + 52),
                         *(_DWORD *)(a1 + 52) == -1);
  v7 = v6;
  if ( !v6 )
    return 0LL;
  RtlAcquireSRWLockShared(v6 + 3);
  if ( ((__int64)v7[4].Ptr & 1) != 0 )
  {
    RtlReleaseSRWLockShared(v7 + 3);
    PerfpDereferenceInstance(v7);
    return 0LL;
  }
  return (__int64)v7;
}
