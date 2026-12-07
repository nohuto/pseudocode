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
  int v1; // edi
  __int64 v3; // r8
  char v4; // cl
  __int64 i; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 *v12; // rdx
  UNICODE_STRING P; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  P = 0LL;
  if ( _bittest64((const signed __int64 *)(a1 + 8), 0x33u) )
  {
    return (unsigned int)v1;
  }
  v3 = *(_QWORD *)(a1 + 648);
  v4 = 0;
  if ( v3 )
  {
    v1 = ACPIConvertDependenciesToPnpReservations(*(_QWORD *)(a1 + 784), *(__int64 **)(a1 + 760), v3);
    if ( v1 < 0 )
    {
      return (unsigned int)v1;
    }
    if ( (*(_BYTE *)(a1 + 8) & 0x40) == 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 648), 'OpcA');
      *(_QWORD *)(a1 + 648) = 0LL;
    }
    v4 = 1;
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
        v1 = ACPIConvertDependenciesToPnpReservations(*(_QWORD *)(a1 + 784), *(__int64 **)(v7 + 32), v8);
        if ( v1 < 0 )
        {
          return (unsigned int)v1;
        }
        v4 = 1;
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
      v1 = ACPIConvertDependenciesToPnpReservations(*(_QWORD *)(a1 + 784), *(__int64 **)(v10 + 32), v11);
      if ( v1 < 0 )
      {
        return (unsigned int)v1;
      }
      v4 = 1;
    }
  }
  if ( _bittest64((const signed __int64 *)(a1 + 1008), 0x26u) )
  {
    v12 = *(__int64 **)(a1 + 968);
    if ( v12 )
    {
      v1 = ACPIReserveDependencies(*(_QWORD *)(a1 + 784), v12);
      if ( v1 < 0 )
      {
        return (unsigned int)v1;
      }
      goto LABEL_23;
    }
  }
  if ( v4 )
  {
LABEL_23:
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1008), 0x40uLL);
  }
  v1 = ACPIQueryDeviceBiosName(*(_QWORD *)(a1 + 768), &P);
  if ( v1 >= 0 )
  {
    v1 = IoResolveDependency((__int64)&P, *(_QWORD *)(a1 + 784));
  }
  if ( P.Buffer )
  {
    ExFreePoolWithTag(P.Buffer, 'SpcA');
  }
  return (unsigned int)v1;
}
