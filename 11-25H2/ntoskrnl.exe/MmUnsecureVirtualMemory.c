/*
 * XREFs of MmUnsecureVirtualMemory
 * Callers:
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpForceUnlinkSecureView
 *     AlpcpPrepareViewForDelivery
 *     AlpcpRestoreWriteAccess
 *     AlpcViewDestroyProcedure
 *     AslpFilePartialViewFree
 *     DifMmUnsecureVirtualMemoryWrapper
 *     MiMapViewOfImageSection
 *     MmInitializeImageViewExtension
 *     MmStoreAllocateVirtualMemory
 *     RtlFileMapFree
 *     sub_1409B3F80
 *     VmpUnsecureMemoryForPin
 *     VmUnsecureBackingMemory
 * Callees:
 *     MiObtainReferencedSecureVad
 *     MiRemoveSecureEntry
 *     MiUnlockAndDereferenceVad
 */

void __stdcall MmUnsecureVirtualMemory(HANDLE SecureHandle)
{
  unsigned __int64 *v1; // rbx
  ULONG_PTR v2; // rax
  ULONG_PTR v3; // rdi
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v1 = (unsigned __int64 *)((unsigned __int64)SecureHandle ^ qword_140E2DD00 ^ (__int64)KeGetCurrentThread()->ApcState.Process);
  v2 = MiObtainReferencedSecureVad((ULONG_PTR)v1, &v4);
  v3 = v2;
  if ( v2 )
  {
    MiRemoveSecureEntry(v2, v1);
    MiUnlockAndDereferenceVad(v3);
  }
}
