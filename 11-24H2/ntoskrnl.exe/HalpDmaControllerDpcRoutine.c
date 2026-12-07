/*
 * XREFs of HalpDmaControllerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __fastcall HalpDmaControllerDpcRoutine(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a2 + 24);
  if ( v2 )
  {
    if ( *(_QWORD *)(a2 + 8) )
    {
      guard_dispatch_icall_no_overrides(v2);
    }
  }
}
