/*
 * XREFs of PsGetSiloContainerId
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

GUID *PsGetSiloContainerId(PESILO Silo)
{
  return (GUID *)((unsigned __int64)&Silo->ContainerId & -(__int64)(Silo != 0LL));
}
