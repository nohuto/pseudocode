/*
 * XREFs of HalpDmaDeleteDomain
 * Callers:
 *     HalpDmaDereferenceDomainObject
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpMmAllocCtxFree
 *     KeBugCheckEx
 */

void __fastcall HalpDmaDeleteDomain(ULONG_PTR BugCheckParameter3)
{
  int v2; // eax
  __int64 v3; // rcx

  v2 = guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter3 + 40));
  if ( v2 < 0 )
  {
    KeBugCheckEx(0x1D9u, 0LL, v2, BugCheckParameter3, 0LL);
  }
  HalpMmAllocCtxFree(v3, BugCheckParameter3);
}
