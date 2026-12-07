/*
 * XREFs of PsIsThreadInSilo
 * Callers:
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlCreateNamespaceNode
 *     VrpHandleIoctlGetVirtualRootKey
 *     VrpHandleIoctlInitializeJobForVreg
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlUnloadDynamicallyLoadedHives
 * Callees:
 *     PsIsProcessInSilo
 *     PspIsSiloInSilo
 */

char __fastcall PsIsThreadInSilo(__int64 a1, __int64 a2)
{
  if ( !a2 )
  {
    return 1;
  }
  if ( *(_QWORD *)(a1 + 1688) == -3LL )
  {
    return PsIsProcessInSilo(*(struct _KPROCESS **)(a1 + 544), a2);
  }
  return PspIsSiloInSilo(*(_QWORD *)(a1 + 1688), a2) != 0;
}
