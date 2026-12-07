/*
 * XREFs of ViCtxIsrMessageBased
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ViCtxCaptureInitialIsrState
 *     ViCtxCheckAndReleaseIsrState
 */

char __fastcall ViCtxIsrMessageBased(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rbp
  char v5; // bl

  v4 = ViCtxCaptureInitialIsrState(a1);
  v5 = guard_dispatch_icall_no_overrides(a1);
  if ( v4 )
  {
    ViCtxCheckAndReleaseIsrState((__int64)v4, *(_QWORD *)(a2 + 16));
  }
  return v5;
}
