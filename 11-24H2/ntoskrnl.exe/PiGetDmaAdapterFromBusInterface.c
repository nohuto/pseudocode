/*
 * XREFs of PiGetDmaAdapterFromBusInterface
 * Callers:
 *     IoGetDmaAdapter
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     memset_0
 *     PnpQueryInterface
 */

__int64 __fastcall PiGetDmaAdapterFromBusInterface(ULONG_PTR MaxDataSize)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v5; // rcx
  _WORD *v6; // rcx
  __int64 v7; // rcx
  unsigned __int16 *v8; // rsi
  _WORD *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  USHORT v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h]
  __int64 v14; // [rsp+58h] [rbp-20h]

  memset_0(&v12, 0, 0x40uLL);
  v2 = 0LL;
  if ( !MaxDataSize )
  {
    goto LABEL_20;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL);
  if ( !v3 || (*(_DWORD *)(v3 + 396) & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)*(unsigned __int16 *)(MaxDataSize + 2));
    v5 = *(_QWORD *)(MaxDataSize + 8);
    if ( v5 )
    {
      IoAddTriageDumpDataBlock(v5, (PVOID)(unsigned int)*(__int16 *)(v5 + 2));
      v6 = (_WORD *)(*(_QWORD *)(MaxDataSize + 8) + 56LL);
      if ( *v6 )
      {
        IoAddTriageDumpDataBlock((__int64)v6, (PVOID)2);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(MaxDataSize + 8) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(MaxDataSize + 8) + 56LL));
      }
    }
    v7 = *(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL);
    if ( v7 )
    {
      v8 = (unsigned __int16 *)(v7 + 40);
      IoAddTriageDumpDataBlock(v7, (PVOID)0x388);
      if ( *v8 )
      {
        IoAddTriageDumpDataBlock((__int64)v8, (PVOID)2);
        IoAddTriageDumpDataBlock(*((_QWORD *)v8 + 1), (PVOID)*v8);
      }
      v9 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL) + 56LL);
      if ( *v9 )
      {
        IoAddTriageDumpDataBlock((__int64)v9, (PVOID)2);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL) + 56LL));
      }
      v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL) + 16LL);
      if ( v10 && *(_WORD *)(v10 + 56) )
      {
        IoAddTriageDumpDataBlock(v10 + 56, (PVOID)2);
        v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(MaxDataSize + 312) + 40LL) + 16LL);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v11 + 64), (PVOID)*(unsigned __int16 *)(v11 + 56));
      }
    }
LABEL_20:
    KeBugCheckEx(0xCAu, 2uLL, MaxDataSize, 0LL, 0LL);
  }
  if ( (int)PnpQueryInterface((_QWORD *)MaxDataSize, (ULONG_PTR)&GUID_BUS_INTERFACE_STANDARD, 1u, 0x40u, 0LL, &v12) >= 0 )
  {
    if ( v14 )
    {
      v2 = guard_dispatch_icall_no_overrides(v13);
    }
    guard_dispatch_icall_no_overrides(v13);
  }
  return v2;
}
