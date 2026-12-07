/*
 * XREFs of ACPIAddInitializationDependencies
 * Callers:
 *     ACPIBuildFilter
 *     ACPIBuildPdo
 * Callees:
 *     ACPIConvertDependenciesToPnpReservations
 *     ACPIQueryDeviceBiosName
 *     ACPIReserveDependencies
 */

__int64 __fastcall ACPIAddInitializationDependencies(__int64 a1)
{
  int v2; // edi
  char v3; // cl
  __int64 v4; // r8
  __int64 i; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 *v12; // rdx
  UNICODE_STRING P; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0;
  P = 0LL;
  if ( _bittest64((const signed __int64 *)(a1 + 8), 0x33u) )
  {
    return (unsigned int)v2;
  }
  v4 = *(_QWORD *)(a1 + 648);
  if ( v4 )
  {
    v2 = ACPIConvertDependenciesToPnpReservations(*(_QWORD *)(a1 + 784), *(__int64 **)(a1 + 760), v4);
    if ( v2 < 0 )
    {
      return (unsigned int)v2;
    }
    if ( (*(_BYTE *)(a1 + 8) & 0x40) == 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 648), 'OpcA');
      *(_QWORD *)(a1 + 648) = 0LL;
    }
    v3 = 1;
  }
  for ( i = 0LL; (unsigned int)i <= 4; i = (unsigned int)(i + 1) )
  {
    v6 = *(_QWORD *)(a1 + 8 * i + 408);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 8);
      v8 = *(_QWORD *)(v7 + 96);
      if ( v8 )
      {
        v2 = ACPIConvertDependenciesToPnpReservations(*(_QWORD *)(a1 + 784), *(__int64 **)(v7 + 32), v8);
        if ( v2 < 0 )
        {
          return (unsigned int)v2;
        }
        v3 = 1;
      }
    }
  }
  v9 = *(_QWORD *)(a1 + 448);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 8);
    v11 = *(_QWORD *)(v10 + 96);
    if ( v11 )
    {
      v2 = ACPIConvertDependenciesToPnpReservations(*(_QWORD *)(a1 + 784), *(__int64 **)(v10 + 32), v11);
      if ( v2 < 0 )
      {
        return (unsigned int)v2;
      }
      v3 = 1;
    }
  }
  if ( _bittest64((const signed __int64 *)(a1 + 1120), 0x26u) )
  {
    v12 = *(__int64 **)(a1 + 968);
    if ( v12 )
    {
      v2 = ACPIReserveDependencies(*(_QWORD *)(a1 + 784), v12);
      if ( v2 < 0 )
      {
        return (unsigned int)v2;
      }
      goto LABEL_23;
    }
  }
  if ( v3 )
  {
LABEL_23:
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1120), 0x40uLL);
  }
  v2 = ACPIQueryDeviceBiosName(*(_QWORD *)(a1 + 768), &P);
  if ( v2 >= 0 )
  {
    v2 = IoResolveDependency((__int64)&P, *(_QWORD *)(a1 + 784));
  }
  if ( P.Buffer )
  {
    ExFreePoolWithTag(P.Buffer, 'SpcA');
  }
  return (unsigned int)v2;
}
