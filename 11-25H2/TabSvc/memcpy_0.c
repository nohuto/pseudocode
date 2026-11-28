/*
 * XREFs of memcpy_0 @ 0x180018136
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x1800033C0 (-LicenseCheck@@YAHXZ.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000FA00 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x18000FE30 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x180010230 (-_AddAcl@StringSd@@AEAAJPEBG0@Z.c)
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x1800117B0 (-Remove@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180013BB0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x180016FC8 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x1800170C8 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800171D8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x1800172E4 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?EnsureSize@?$CPbPreallocArray@PEAVCPenSession@@$09@@IEAAJIH@Z @ 0x18001DF44 (-EnsureSize@-$CPbPreallocArray@PEAVCPenSession@@$09@@IEAAJIH@Z.c)
 *     ?EnsureSize@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@IEAAJIH@Z @ 0x18001E028 (-EnsureSize@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@IEAAJIH@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x18002448C (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x18002AE48 (-_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18002CBBC (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x18003331C (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}
