/*
 * XREFs of HalpSetCmosData
 * Callers:
 *     HalWriteBootRegister
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 */

__int64 __fastcall HalpSetCmosData(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  unsigned int v4; // ebp
  unsigned int v7; // ebx

  v4 = HalpCmosBusParameterTable;
  v7 = a2;
  if ( a2 + a4 - 1 <= HalpCmosBusParameterTable )
  {
    v4 = a2 + a4 - 1;
  }
  HalpAcquireCmosSpinLock();
  for ( ; v7 <= v4; ++a3 )
  {
    guard_dispatch_icall_no_overrides(v7++);
  }
  HalpReleaseCmosSpinLock();
  return v7 - a2;
}
