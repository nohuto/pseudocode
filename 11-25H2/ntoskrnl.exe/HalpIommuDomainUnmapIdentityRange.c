/*
 * XREFs of HalpIommuDomainUnmapIdentityRange
 * Callers:
 *     IommuUnmapIdentityRange
 *     IommuUnmapIdentityRangeEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuFlushDomainTbs
 *     HalpIommuUnmapLogicalRange
 *     KeBugCheckEx
 */

__int64 __fastcall HalpIommuDomainUnmapIdentityRange(ULONG_PTR BugCheckParameter3, __int64 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  __int64 i; // rax
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r15
  _QWORD v14[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  result = 0LL;
  if ( !HalpHvIommu || *(_BYTE *)(BugCheckParameter3 + 52) )
  {
    v7 = 0LL;
    if ( a3 )
    {
      do
      {
        v8 = v7 + 1;
        for ( i = *(_QWORD *)(a2 + 8 * v7); v8 < a3 && *(_QWORD *)(a2 + 8 * v8) == i + 1; i = *(_QWORD *)(a2 + 8 * v8++) )
        {
          ;
        }
        v10 = *(_QWORD *)(a2 + 8 * v7) << 12;
        v11 = v8 - v7;
        v12 = *(_QWORD *)(BugCheckParameter3 + 40);
        v14[0] = v11;
        v13 = v11 << 12;
        v15 = v13;
        result = HalpIommuUnmapLogicalRange(v12, (unsigned __int64 *)&v15, v10);
        if ( (int)result < 0 )
        {
          break;
        }
        result = HalpIommuFlushDomainTbs(BugCheckParameter3, v10, v13);
        if ( (int)result < 0 )
        {
          break;
        }
        v7 = v8;
      }
      while ( v8 < a3 );
    }
  }
  else
  {
    v15 = 0LL;
    LODWORD(v15) = *(_DWORD *)(BugCheckParameter3 + 48);
    v14[0] = a3;
    result = guard_dispatch_icall_no_overrides((__int64)&v15, a2, v14);
    if ( (int)result < 0 )
    {
      KeBugCheckEx(0x1D9u, 1uLL, (int)result, BugCheckParameter3, 0LL);
    }
  }
  return result;
}
