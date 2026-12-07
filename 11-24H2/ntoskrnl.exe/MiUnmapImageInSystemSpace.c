/*
 * XREFs of MiUnmapImageInSystemSpace
 * Callers:
 *     MiApplyImageHotPatchRequest
 *     MiGetSystemAddressForImage
 *     MiOpenHotPatchFile
 *     MiParseComAndCetHeaders
 *     MiRelocateImage
 *     MiSetPagesModified
 *     MiValidateSectionCreate
 * Callees:
 *     KiUnstackDetachProcess
 *     MiRemoveFromSystemSpace
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiUnmapViewOfSection
 */

void __fastcall MiUnmapImageInSystemSpace(ULONG_PTR *a1)
{
  ULONG_PTR v1; // rax
  __int64 v3; // rcx

  v1 = *a1;
  if ( *a1 <= 0x7FFFFFFEFFFFLL )
  {
    MiUnmapViewOfSection(KeGetCurrentThread()->ApcState.Process, v1, 0, 0);
    KiUnstackDetachProcess((__int64)(a1 + 4), 0);
  }
  else
  {
    MiRemoveFromSystemSpace(v1, 1);
  }
  v3 = a1[1];
  if ( v3 )
  {
    MiReturnCrossPartitionControlAreaCharges(v3);
  }
}
