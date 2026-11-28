/*
 * XREFs of ??_U@YAPEAX_K@Z @ 0x18001602C
 * Callers:
 *     ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x18000F050 (-StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180012850 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x180014D24 (-GetLogonSessionSid@@YAJPEAXPEAPEAG@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180016038 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?EnsureSize@?$CPbPreallocArray@PEAVCPenSession@@$09@@IEAAJIH@Z @ 0x18001C75C (-EnsureSize@-$CPbPreallocArray@PEAVCPenSession@@$09@@IEAAJIH@Z.c)
 *     ?EnsureSize@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@IEAAJIH@Z @ 0x18001C834 (-EnsureSize@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@IEAAJIH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__fastcall operator new[](size_t a1)
{
  return operator new(a1);
}
