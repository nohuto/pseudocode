/*
 * XREFs of PiGetDependentList
 * Callers:
 *     IoDuplicateDependency
 *     PnpGetDeviceDependencyList
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpProcessDependencyRelations
 * Callees:
 *     <none>
 */

__int64 *__fastcall PiGetDependentList(__int64 a1)
{
  __int64 v1; // rcx
  __int64 *result; // rax

  if ( !a1 )
  {
    return &PiDependencyNodeEmptyList;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 80LL);
  result = (__int64 *)(v1 + 32);
  if ( !v1 )
  {
    return &PiDependencyNodeEmptyList;
  }
  return result;
}
