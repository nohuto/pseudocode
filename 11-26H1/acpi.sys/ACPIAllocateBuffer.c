/*
 * XREFs of ACPIAllocateBuffer
 * Callers:
 *     ACPIBusIrpQueryCompatibleId
 *     ACPIBusIrpQueryDeviceId
 *     ACPIBusIrpQueryHardwareId
 *     ACPIBusIrpQueryInstanceId
 * Callees:
 *     <none>
 */

PVOID __fastcall ACPIAllocateBuffer(SIZE_T *a1, __int64 a2, SIZE_T a3)
{
  SIZE_T v3; // r9
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rax

  *a1 = a3;
  v3 = a3;
  v5 = -1LL;
  v6 = *(_QWORD *)(a2 + 8);
  if ( (v6 & 0x200000000000LL) != 0 )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( *(_BYTE *)(*(_QWORD *)(a2 + 608) + v8) );
    v3 += 10 * v8;
    *a1 = v3;
  }
  if ( (v6 & 0x400000000000LL) != 0 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( *(_BYTE *)(*(_QWORD *)(a2 + 616) + v9) );
    v3 += 10 * v9;
    *a1 = v3;
  }
  if ( (*(_BYTE *)(a2 + 1008) & 0x10) != 0 )
  {
    do
    {
      ++v5;
    }
    while ( *(_BYTE *)(*(_QWORD *)(a2 + 624) + v5) );
    v3 += 10 * v5;
    *a1 = v3;
  }
  return ExAllocatePool2(POOL_FLAG_PAGED, v3, 'BpcA');
}
