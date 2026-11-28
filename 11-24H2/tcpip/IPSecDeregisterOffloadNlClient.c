/*
 * XREFs of IPSecDeregisterOffloadNlClient @ 0x140270530
 * Callers:
 *     IPSecUnInitAllModules @ 0x1402655F8 (IPSecUnInitAllModules.c)
 *     IPSecInitializeTaskOffloadModule @ 0x14026DBD8 (IPSecInitializeTaskOffloadModule.c)
 * Callees:
 *     WfpDeregisterNlClient @ 0x1402718E0 (WfpDeregisterNlClient.c)
 *     WfpWaitNlClient @ 0x140271AAC (WfpWaitNlClient.c)
 */

__int64 IPSecDeregisterOffloadNlClient()
{
  WfpDeregisterNlClient(&gIPSecNlTaskOffloadClientInfo);
  return WfpWaitNlClient(&gIPSecNlTaskOffloadClientInfo);
}
