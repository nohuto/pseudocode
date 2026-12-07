/*
 * XREFs of ??_U@YAPEAX_K@Z
 * Callers:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?EnsureSize@?$CPbPreallocArray@PEAVCPenSession@@$09@@IEAAJIH@Z
 *     ?EnsureSize@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@IEAAJIH@Z
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 *     ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

// attributes: thunk
void *__fastcall operator new[](__int64 Size)
{
  return operator new(Size);
}
