/*
 * XREFs of memmove_0
 * Callers:
 *     ?DoStackCapture@@YAXJIPEAX@Z
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 *     BlackScreenDiagnostics::GetCurrentProcessVersionInfo
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
