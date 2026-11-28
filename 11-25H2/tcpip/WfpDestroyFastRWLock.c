/*
 * XREFs of WfpDestroyFastRWLock @ 0x14013F0F8
 * Callers:
 *     IPSecUnInitAllModules @ 0x1402655F8 (IPSecUnInitAllModules.c)
 *     IPSecDestroyItomIfdb @ 0x140268C7C (IPSecDestroyItomIfdb.c)
 *     IPsecFwdStateShutdown @ 0x14026C1F8 (IPsecFwdStateShutdown.c)
 *     IPSecDestroySa @ 0x140274624 (IPSecDestroySa.c)
 *     IdpStateShutdown @ 0x140282950 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1402833FC (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  NdisFreeRWLock(*a1);
  *a1 = 0LL;
}
