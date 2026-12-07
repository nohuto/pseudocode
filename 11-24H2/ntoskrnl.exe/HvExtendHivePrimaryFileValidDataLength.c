/*
 * XREFs of HvExtendHivePrimaryFileValidDataLength
 * Callers:
 *     CmpFlushHive
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpFileFlushAndPurge
 */

__int64 __fastcall HvExtendHivePrimaryFileValidDataLength(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (int)guard_dispatch_icall_no_overrides(a1) >= 0 )
  {
    if ( (int)CmpFileFlushAndPurge(a1, 0) < 0 )
    {
      return (unsigned int)-1073741491;
    }
    return v1;
  }
  else
  {
    return (unsigned int)-1073741491;
  }
}
