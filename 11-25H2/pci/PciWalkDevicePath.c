/*
 * XREFs of PciWalkDevicePath @ 0x14001B334
 * Callers:
 *     PciWalkDevicePathCheckBusMasterEnabled @ 0x14001A8EC (PciWalkDevicePathCheckBusMasterEnabled.c)
 *     PciDeviceQueryAtomics @ 0x14001AD20 (PciDeviceQueryAtomics.c)
 *     PciWalkDevicePathCheckE2ETLPPrefix @ 0x14002D01C (PciWalkDevicePathCheckE2ETLPPrefix.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciWalkDevicePath(__int64 a1, __int64 (__fastcall *a2)(__int64, __int64), __int64 a3, _QWORD *a4)
{
  __int64 i; // rbx
  __int64 result; // rax

  if ( !a1 || !a2 )
    return 3221225485LL;
  if ( a4 )
    *a4 = 0LL;
  for ( i = *(_QWORD *)(a1 + 144); *(_QWORD *)(i + 144); i = *(_QWORD *)(i + 104) )
  {
    result = a2(i, a3);
    if ( (int)result < 0 )
      return result;
    if ( a4 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(i + 104) + 144LL) )
        *a4 = i;
    }
  }
  return 0LL;
}
