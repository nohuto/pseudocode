/*
 * XREFs of PnprQueryReplaceFeatures
 * Callers:
 *     PnpReplacePartitionUnit
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PnpQueryInterface
 */

__int64 __fastcall PnprQueryReplaceFeatures(__int64 a1, _QWORD **a2)
{
  int v2; // r8d
  unsigned int v3; // ecx
  __int64 result; // rax
  _OWORD v5[3]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v6; // [rsp+60h] [rbp-10h]

  v2 = *(_DWORD *)(a1 + 8);
  v6 = 0LL;
  memset(v5, 0, sizeof(v5));
  if ( (v2 & 4) != 0 )
  {
    v3 = 8;
  }
  else
  {
    v3 = 0;
    if ( (v2 & 8) != 0 )
    {
      v3 = 16;
    }
  }
  result = v3 | 0x20;
  if ( (v2 & 0x10) == 0 )
  {
    result = v3;
  }
  if ( !(_DWORD)result )
  {
    if ( (int)PnpQueryInterface(*a2, (ULONG_PTR)&GUID_PARTITION_UNIT_INTERFACE_STANDARD, 1u, 0x38u, 0LL, (USHORT *)v5) >= 0 )
    {
      guard_dispatch_icall_no_overrides(*((_QWORD *)&v5[0] + 1));
      guard_dispatch_icall_no_overrides(*((_QWORD *)&v5[0] + 1));
    }
    return 0LL;
  }
  return result;
}
