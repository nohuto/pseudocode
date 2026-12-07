/*
 * XREFs of HalpIommuUpdateRemappingDestination
 * Callers:
 *     HalpUpdateIrtDestinationId
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpIommuUpdateRemappingDestination(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax
  ULONG_PTR *v5; // rbx
  __int64 v8; // rbp
  ULONG_PTR *v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v5 = (ULONG_PTR *)HalpIommuList;
  v8 = a2;
  while ( v5 != &HalpIommuList )
  {
    v9 = v5;
    v5 = (ULONG_PTR *)*v5;
    result = *((unsigned int *)v9 + 116);
    if ( (result & 0x40) != 0 )
    {
      LOBYTE(a2) = 1;
      LODWORD(v10) = a4;
      result = guard_dispatch_icall_no_overrides(v9[2], a2, v8, a3, v10);
    }
  }
  return result;
}
