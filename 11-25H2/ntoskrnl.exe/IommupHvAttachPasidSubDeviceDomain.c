/*
 * XREFs of IommupHvAttachPasidSubDeviceDomain
 * Callers:
 *     IommupDomainAttachPasidDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvAttachPasidSubDeviceDomain(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  int v5; // ebx

  v2 = *(_QWORD *)(a1 + 16);
  v5 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v2 + 32), *(unsigned int *)(a1 + 48));
  if ( v5 >= 0 )
  {
    v5 = guard_dispatch_icall_no_overrides(0LL, *(unsigned int *)(a1 + 48), a2 | 1);
    if ( v5 < 0 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v2 + 32), *(unsigned int *)(a1 + 48));
    }
  }
  return (unsigned int)v5;
}
