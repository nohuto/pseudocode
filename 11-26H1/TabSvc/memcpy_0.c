/*
 * XREFs of memcpy_0 @ 0x1800369CC
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x180003208 (-LicenseCheck@@YAHXZ.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000EE50 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x18000F250 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x18000F670 (-_AddAcl@StringSd@@AEAAJPEBG0@Z.c)
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x180010F60 (-Remove@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180012850 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?EnsureSize@?$CPbPreallocArray@PEAVCPenSession@@$09@@IEAAJIH@Z @ 0x18001C75C (-EnsureSize@-$CPbPreallocArray@PEAVCPenSession@@$09@@IEAAJIH@Z.c)
 *     ?EnsureSize@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@IEAAJIH@Z @ 0x18001C834 (-EnsureSize@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@IEAAJIH@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x1800230BC (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x180029B10 (-_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18002B5EC (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     memcpy_s @ 0x180030118 (memcpy_s.c)
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x1800316BC (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}
