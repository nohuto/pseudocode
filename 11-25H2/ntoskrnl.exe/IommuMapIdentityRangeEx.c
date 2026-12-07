/*
 * XREFs of IommuMapIdentityRangeEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpBuddyAllocatorAllocateLogicalAddress
 *     HalpIommuDomainFreeLogicalAddressRange
 *     HalpIommuDomainGetLogicalAddressRange
 *     HalpIommuDomainMapIdentityRange
 *     HalpIommuDomainMapLogicalRange
 *     IommupValidateMdl
 */

__int64 __fastcall IommuMapIdentityRangeEx(ULONG_PTR a1, unsigned int a2, __int64 a3)
{
  signed __int64 v3; // rbx
  __int64 v4; // r12
  int v5; // r9d
  int v6; // r15d
  int v8; // r9d
  unsigned __int64 v9; // r10
  char v10; // r9
  unsigned __int64 v11; // rsi
  _QWORD *v12; // rbx
  __int64 (__fastcall ***v13)(__int64, unsigned __int64 *, unsigned __int64, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *); // rcx
  ULONG_PTR v14; // rax
  int v15; // eax
  int LogicalAddressRange; // edi
  int v17; // eax
  __int64 v19; // rcx
  __int64 i; // rbx
  unsigned __int64 v21[2]; // [rsp+40h] [rbp-10h] BYREF
  char v22; // [rsp+90h] [rbp+40h]
  ULONG_PTR v24; // [rsp+A8h] [rbp+58h] BYREF

  v21[0] = 0LL;
  v3 = 0LL;
  v24 = 0LL;
  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 8);
  v6 = 0;
  if ( v5 )
  {
    v8 = v5 - 1;
    if ( !v8 )
    {
      return 0;
    }
    if ( v8 != 2 )
    {
      return (unsigned int)-1073741585;
    }
  }
  v9 = 4096LL;
  if ( !*(_DWORD *)a3 )
  {
    if ( !IommupValidateMdl(*(_QWORD *)(a3 + 8)) )
    {
      return (unsigned int)-1073741583;
    }
    v10 = 0;
    v11 = *(unsigned int *)(v19 + 40);
    v4 = v19 + 8 * (((unsigned __int64)*(unsigned int *)(v19 + 44) >> 12) + 6);
LABEL_8:
    v22 = 0;
    goto LABEL_9;
  }
  if ( *(_DWORD *)a3 != 1 )
  {
    if ( *(_DWORD *)a3 != 2 )
    {
      return (unsigned int)-1073741583;
    }
    v10 = 0;
    v4 = *(_QWORD *)(a3 + 8);
    v11 = *(_QWORD *)(a3 + 16) << 12;
    goto LABEL_8;
  }
  v3 = *(_QWORD *)(a3 + 8);
  v10 = 1;
  v11 = *(_QWORD *)(a3 + 16);
  v22 = 1;
  if ( v3 % 4096 )
  {
    return (unsigned int)-1073741583;
  }
LABEL_9:
  if ( !v11 )
  {
    return (unsigned int)-1073741583;
  }
  v24 = v3;
  if ( v10 )
  {
    LogicalAddressRange = HalpIommuDomainGetLogicalAddressRange(a1, &v24, v11, 0LL, 0LL, v21);
    if ( LogicalAddressRange < 0 )
    {
      return (unsigned int)LogicalAddressRange;
    }
    v6 = 1;
    v17 = HalpIommuDomainMapLogicalRange(a1, a2, v3, v11, v24);
  }
  else
  {
    v12 = (_QWORD *)v4;
    while ( v6 < (int)(v11 >> 12) )
    {
      v13 = *(__int64 (__fastcall ****)(__int64, unsigned __int64 *, unsigned __int64, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *))(a1 + 64);
      v14 = *v12 << 12;
      v24 = v14;
      if ( v13 )
      {
        if ( **v13 == HalpBuddyAllocatorAllocateLogicalAddress )
        {
          v15 = HalpBuddyAllocatorAllocateLogicalAddress((__int64)v13, &v24, v9, 0LL, 0LL, v21);
        }
        else
        {
          v15 = guard_dispatch_icall_no_overrides((__int64)v13, &v24, v9, 0LL, 0LL, v21);
        }
        LogicalAddressRange = v15;
        if ( v15 < 0 )
        {
          goto LABEL_33;
        }
        v9 = 4096LL;
      }
      else
      {
        v21[0] = v14;
      }
      ++v6;
      ++v12;
    }
    v17 = HalpIommuDomainMapIdentityRange(a1, a2, v4, v11 >> 12);
  }
  LogicalAddressRange = v17;
  if ( v17 < 0 )
  {
LABEL_33:
    if ( v6 > 0 )
    {
      if ( v22 )
      {
        HalpIommuDomainFreeLogicalAddressRange(a1, v24);
      }
      else
      {
        for ( i = v6; i >= 0; --i )
        {
          v24 = *(_QWORD *)(v4 + 8 * i) << 12;
          HalpIommuDomainFreeLogicalAddressRange(a1, v24);
        }
      }
    }
  }
  return (unsigned int)LogicalAddressRange;
}
