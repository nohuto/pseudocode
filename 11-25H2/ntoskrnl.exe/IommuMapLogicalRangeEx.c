/*
 * XREFs of IommuMapLogicalRangeEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpBuddyAllocatorAllocateLogicalAddress
 *     HalpIommuDomainFreeLogicalAddressRange
 *     HalpIommuDomainMapLogical
 *     HalpIommuDomainMapLogicalRange
 *     IommupValidateMdl
 */

__int64 __fastcall IommuMapLogicalRangeEx(
        ULONG_PTR a1,
        unsigned int a2,
        __int64 a3,
        ULONG_PTR *a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6,
        ULONG_PTR *a7)
{
  signed __int64 v7; // rbx
  int v8; // eax
  _QWORD *v9; // r15
  unsigned __int64 *v10; // r11
  char v13; // r14
  unsigned __int64 v14; // rsi
  __int64 (__fastcall ***v15)(__int64, unsigned __int64 *, unsigned __int64, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *); // r10
  ULONG_PTR v16; // rax
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  __int64 v21; // rcx
  ULONG_PTR v22; // [rsp+70h] [rbp+8h] BYREF

  v22 = 0LL;
  v7 = 0LL;
  v8 = *(_DWORD *)(a1 + 8);
  v9 = 0LL;
  v10 = a4;
  if ( v8 && v8 != 3 )
  {
    return (unsigned int)-1073741585;
  }
  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 == 1 )
    {
      v7 = *(_QWORD *)(a3 + 8);
      v14 = *(_QWORD *)(a3 + 16);
      v13 = 1;
      if ( v7 % 4096 )
      {
        return (unsigned int)-1073741583;
      }
    }
    else
    {
      if ( *(_DWORD *)a3 != 2 )
      {
        return (unsigned int)-1073741583;
      }
      v13 = 0;
      v9 = *(_QWORD **)(a3 + 8);
      v14 = *(_QWORD *)(a3 + 16) << 12;
    }
  }
  else
  {
    if ( !IommupValidateMdl(*(_QWORD *)(a3 + 8)) )
    {
      return (unsigned int)-1073741583;
    }
    v13 = 0;
    v14 = *(unsigned int *)(v21 + 40);
    v9 = (_QWORD *)(v21 + 8 * (((unsigned __int64)*(unsigned int *)(v21 + 44) >> 12) + 6));
  }
  if ( !v14 )
  {
    return (unsigned int)-1073741583;
  }
  v15 = *(__int64 (__fastcall ****)(__int64, unsigned __int64 *, unsigned __int64, unsigned __int64 *, unsigned __int64 *, unsigned __int64 *))(a1 + 64);
  if ( !v15 )
  {
    if ( !v10 )
    {
      return (unsigned int)-1073741637;
    }
    v16 = *a4;
    if ( (*a4 & 0xFFF) != 0 )
    {
      return (unsigned int)-1073741584;
    }
    v22 = *a4;
    goto LABEL_16;
  }
  if ( **v15 == HalpBuddyAllocatorAllocateLogicalAddress )
  {
    v17 = HalpBuddyAllocatorAllocateLogicalAddress(*(_QWORD *)(a1 + 64), v10, v14, a5, a6, &v22);
  }
  else
  {
    v17 = guard_dispatch_icall_no_overrides((__int64)v15, v10, v14, a5, a6, &v22);
  }
  v18 = v17;
  if ( v17 >= 0 )
  {
    v16 = v22;
LABEL_16:
    if ( v13 )
    {
      v19 = HalpIommuDomainMapLogicalRange(a1, a2, v7, v14, v16);
    }
    else
    {
      v19 = HalpIommuDomainMapLogical(a1, a2, v9, v14 >> 12, v16);
    }
    v18 = v19;
    if ( v19 < 0 )
    {
      HalpIommuDomainFreeLogicalAddressRange(a1, v22);
    }
    else
    {
      *a7 = v22;
    }
  }
  return v18;
}
