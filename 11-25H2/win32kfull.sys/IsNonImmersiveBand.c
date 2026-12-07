/*
 * XREFs of IsNonImmersiveBand
 * Callers:
 *     ?_GhostOwnerWindowAndOwnees@@YAXPEAUtagWND@@@Z
 *     ?_GhostWindow@@YAHPEAUtagWND@@@Z
 *     ?IsSupported@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     xxxMetricsRecalc
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsNonImmersiveBand(__int64 a1)
{
  int v1; // ecx

  v1 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL);
  return (unsigned int)(v1 - 1) <= 1 || v1 == 16;
}
