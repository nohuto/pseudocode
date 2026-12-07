/*
 * XREFs of VerifierIoWMIWriteEvent
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     WmiVerifierCopyEvent
 *     WmiVerifierTakeEventOwnership
 */

__int64 __fastcall VerifierIoWMIWriteEvent(__int64 a1)
{
  unsigned int *v2; // rcx
  int v3; // ebx
  PVOID v4; // rsi
  void *v5; // rcx

  if ( WmiVerifierTakeEventOwnership(a1) )
  {
    v4 = WmiVerifierCopyEvent(v2);
    if ( v4 )
    {
      v3 = guard_dispatch_icall_no_overrides((__int64)v4);
      v5 = (void *)a1;
      if ( v3 < 0 )
      {
        v5 = v4;
      }
      ExFreePoolWithTag(v5, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)guard_dispatch_icall_no_overrides((__int64)v2);
  }
  return (unsigned int)v3;
}
