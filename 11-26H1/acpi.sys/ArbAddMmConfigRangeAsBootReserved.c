/*
 * XREFs of ArbAddMmConfigRangeAsBootReserved
 * Callers:
 *     ACPIBusIrpStartDevice
 * Callees:
 *     RtlAddRange_0
 */

__int64 __fastcall ArbAddMmConfigRangeAsBootReserved(__int64 a1, struct _RTL_RANGE_LIST *a2)
{
  char *v5; // rbx
  NTSTATUS i; // edx
  int v7; // ecx
  int v8; // eax

  if ( !ArbMmConfigRange )
  {
    return 0LL;
  }
  v5 = (char *)ArbMmConfigRange + 8;
  for ( i = 0; v5 < (char *)ArbMmConfigRange + 32 * *((unsigned int *)ArbMmConfigRange + 1) + 8; v5 += 32 )
  {
    v7 = (unsigned __int8)v5[1];
    v8 = *(_DWORD *)(a1 + 32);
    if ( v7 == v8 || (_BYTE)v7 == 7 && v8 == 3 )
    {
      i = RtlAddRange_0(a2, *((_QWORD *)v5 + 2), *((_QWORD *)v5 + 3), 1u, 1u, 0LL, 0LL);
      if ( i < 0 )
      {
        break;
      }
    }
  }
  return (unsigned int)i;
}
