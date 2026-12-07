/*
 * XREFs of NvmeNamespaceIdleCondition
 * Callers:
 *     <none>
 * Callees:
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceReleasePoFx
 */

void __fastcall NvmeNamespaceIdleCondition(__int64 a1, ULONG a2)
{
  if ( NvmeNamespaceCheckAndAcquirePoFx(a1) )
  {
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL) + 64LL) = 0;
    PoFxCompleteIdleCondition(**(POHANDLE **)(*(_QWORD *)(a1 + 128) + 8LL), a2);
    NvmeNamespaceReleasePoFx(a1);
  }
}
