/*
 * XREFs of memcpy_0
 * Callers:
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z
 *     ?Append@StringBuffer@@QEAAJPEBG@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?EnsureSize@?$CPbPreallocArray@PEAVCPenSession@@$09@@IEAAJIH@Z
 *     ?EnsureSize@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@IEAAJIH@Z
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z
 *     ?LicenseCheck@@YAHXZ
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 *     memcpy_s
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}
