/*
 * XREFs of PipUnlinkDeviceObjectAndDependencyNode
 * Callers:
 *     IoResolveDependency
 *     PipDeleteAllDependencyRelations
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PipDereferenceDependencyNode
 */

void __fastcall PipUnlinkDeviceObjectAndDependencyNode(_QWORD *a1, __int64 a2)
{
  if ( *(_QWORD *)(a2 + 72) != a2 + 72 )
  {
    ObfDereferenceObjectWithTag(a1, 'DpnP');
  }
  *(_QWORD *)(a1[39] + 80LL) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  PipDereferenceDependencyNode(a2);
}
