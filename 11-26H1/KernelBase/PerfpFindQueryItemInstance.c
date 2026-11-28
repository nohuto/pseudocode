/*
 * XREFs of PerfpFindQueryItemInstance @ 0x180094838
 * Callers:
 *     PerfpAddQueryItemToStream @ 0x180092F44 (PerfpAddQueryItemToStream.c)
 * Callees:
 *     PerfpNextInstance @ 0x180093200 (PerfpNextInstance.c)
 *     PerfpDereferenceInstance @ 0x180093268 (PerfpDereferenceInstance.c)
 *     PerfpLookupInstance @ 0x180094FC0 (PerfpLookupInstance.c)
 */

volatile signed __int32 *__fastcall PerfpFindQueryItemInstance(__int64 a1)
{
  _RTL_SRWLOCK *v2; // rbp
  volatile signed __int32 *Ptr; // rdi
  _RTL_SRWLOCK *v5; // rax
  _RTL_SRWLOCK *v6; // rbx

  if ( !*(_QWORD *)(a1 + 24) )
  {
    v2 = *(_RTL_SRWLOCK **)(a1 + 16);
    RtlAcquireSRWLockShared(v2);
    Ptr = (volatile signed __int32 *)v2[1].Ptr;
    if ( Ptr == (volatile signed __int32 *)&v2[1] )
      Ptr = 0LL;
    else
      _InterlockedIncrement(Ptr + 12);
    RtlReleaseSRWLockShared(v2);
    while ( Ptr )
    {
      RtlAcquireSRWLockShared((PRTL_SRWLOCK)Ptr + 3);
      if ( (Ptr[8] & 1) == 0 )
        return Ptr;
      RtlReleaseSRWLockShared((PRTL_SRWLOCK)Ptr + 3);
      Ptr = PerfpNextInstance(*(PRTL_SRWLOCK *)(a1 + 16), (_RTL_SRWLOCK *)Ptr);
    }
    return 0LL;
  }
  v5 = (_RTL_SRWLOCK *)PerfpLookupInstance(*(PRTL_SRWLOCK *)(a1 + 16));
  v6 = v5;
  if ( !v5 )
    return 0LL;
  RtlAcquireSRWLockShared(v5 + 3);
  if ( ((__int64)v6[4].Ptr & 1) != 0 )
  {
    RtlReleaseSRWLockShared(v6 + 3);
    PerfpDereferenceInstance((__int64 *)v6);
    return 0LL;
  }
  return (volatile signed __int32 *)v6;
}
