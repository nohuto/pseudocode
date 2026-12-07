/*
 * XREFs of VfAllocateDomainCommonBuffer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ViGetAdapterInformation
 *     ViGetRealDmaAdapter
 *     ViHalTrackDomainCommonBuffer
 */

__int64 __fastcall VfAllocateDomainCommonBuffer(
        ULONG_PTR a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        _QWORD *a8)
{
  _QWORD *Pool2; // rdi
  __int64 RealDmaAdapter; // rbp
  unsigned int v11; // ebx
  int v12; // eax

  Pool2 = 0LL;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  if ( !ViGetAdapterInformation(a1) || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'VlaH')) != 0LL )
  {
    v12 = guard_dispatch_icall_no_overrides(RealDmaAdapter);
    v11 = v12;
    if ( Pool2 )
    {
      if ( v12 < 0 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      else
      {
        Pool2[2] = *a8;
        ViHalTrackDomainCommonBuffer(Pool2);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v11;
}
