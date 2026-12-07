/*
 * XREFs of HalpApicSetLogicalId
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpApicSetLogicalId(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned int v5; // ebx

  v2 = 0;
  if ( HalpApicX2Mode )
  {
    return (unsigned int)-1073741637;
  }
  if ( *(_DWORD *)a2 == 4 )
  {
    guard_dispatch_icall_no_overrides(208LL, 0LL);
    if ( HalpApicClusterModeEnabled )
    {
      guard_dispatch_icall_no_overrides(224LL, 0xFFFFFFFLL);
    }
    return v2;
  }
  if ( *(_DWORD *)a2 == 5 )
  {
    HalpApicClusterModeEnabled = 0;
    guard_dispatch_icall_no_overrides(224LL, 0xFFFFFFFFLL);
    guard_dispatch_icall_no_overrides(208LL, (unsigned int)(*(_DWORD *)(a2 + 8) << 24));
    return v2;
  }
  if ( *(_DWORD *)a2 != 6 )
  {
    return (unsigned int)-1073741637;
  }
  else
  {
    HalpApicClusterModeEnabled = 1;
    guard_dispatch_icall_no_overrides(224LL, 0xFFFFFFFLL);
    if ( (unsigned int)guard_dispatch_icall_no_overrides(224LL) != 0xFFFFFFF )
    {
      return 3221225659LL;
    }
    v5 = (*(unsigned __int16 *)(a2 + 12) | (unsigned __int16)(16 * *(_WORD *)(a2 + 8))) << 24;
    guard_dispatch_icall_no_overrides(208LL, v5);
    if ( (unsigned int)guard_dispatch_icall_no_overrides(208LL) != v5 )
    {
      guard_dispatch_icall_no_overrides(208LL, 0LL);
      return 3221225659LL;
    }
  }
  return v2;
}
