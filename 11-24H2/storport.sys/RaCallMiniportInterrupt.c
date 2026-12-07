/*
 * XREFs of RaCallMiniportInterrupt
 * Callers:
 *     NvmeAdapterInterruptRoutine
 *     PCIeNvmeAdapterInterruptRoutine
 * Callees:
 *     _guard_dispatch_icall
 */

char __fastcall RaCallMiniportInterrupt(__int64 a1)
{
  __int64 v1; // rax
  __int64 (__fastcall *v2)(__int64); // rax

  if ( a1 && (v1 = *(_QWORD *)(a1 + 232)) != 0 && (v2 = *(__int64 (__fastcall **)(__int64))(v1 + 24)) != 0LL )
  {
    return v2(*(_QWORD *)(a1 + 240) + 16LL);
  }
  else
  {
    return 0;
  }
}
