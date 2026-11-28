/*
 * XREFs of EQoSCleanupPolicyGlobals @ 0x140257850
 * Callers:
 *     EQoSStopModules @ 0x14025741C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x140289B30 (EQoSStartModules.c)
 *     EQoSInitializePolicyGlobals @ 0x140289D38 (EQoSInitializePolicyGlobals.c)
 * Callees:
 *     EQoSDereferencePolicyOwner @ 0x140133468 (EQoSDereferencePolicyOwner.c)
 */

void EQoSCleanupPolicyGlobals()
{
  volatile signed __int32 **v0; // rbx
  __int64 v1; // rdi

  v0 = (volatile signed __int32 **)&EQoSWellKnownPolicyOwners;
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
