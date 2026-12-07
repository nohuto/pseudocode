/*
 * XREFs of EQoSCleanupPolicyGlobals
 * Callers:
 *     EQoSInitializePolicyGlobals
 *     EQoSStartModules
 *     EQoSStopModules
 * Callees:
 *     EQoSDereferencePolicyOwner
 */

void EQoSCleanupPolicyGlobals()
{
  __int64 *v0; // rbx
  __int64 v1; // rdi

  v0 = (__int64 *)&EQoSWellKnownPolicyOwners;
  v1 = 3LL;
  do
  {
    if ( *v0 )
    {
      EQoSDereferencePolicyOwner(*v0);
      *v0 = 0LL;
    }
    ++v0;
    --v1;
  }
  while ( v1 );
  ExDeleteNPagedLookasideList(&EQoSpQoSFlowUnitLookaside);
}
