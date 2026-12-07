/*
 * XREFs of IdnaMemAlloc
 * Callers:
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlIdnToUnicode
 * Callees:
 *     RtlAllocateHeap
 */

PVOID __fastcall IdnaMemAlloc(SIZE_T a1)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, a1);
}
