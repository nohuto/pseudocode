/*
 * XREFs of ZwManageHotPatch
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwManageHotPatch(
        HOT_PATCH_INFORMATION_CLASS HotPatchInformationClass,
        PVOID HotPatchInformation,
        ULONG HotPatchInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
