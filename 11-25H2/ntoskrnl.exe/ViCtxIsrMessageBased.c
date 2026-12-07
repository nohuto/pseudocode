/*
 * XREFs of ViCtxIsrMessageBased
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ViCtxCaptureInitialIsrState
 *     ViCtxCheckAndReleaseIsrState
 */

char __fastcall ViCtxIsrMessageBased(__int64 a1, __int64 a2, unsigned int a3)
{
  volatile signed __int32 *v6; // rbp
  char v7; // bl

  v6 = ViCtxCaptureInitialIsrState(a1);
  v7 = guard_dispatch_icall_no_overrides(a1, *(_QWORD *)(a2 + 8), a3);
  if ( v6 )
  {
    ViCtxCheckAndReleaseIsrState((__int64)v6, *(const void **)(a2 + 16));
  }
  return v7;
}
