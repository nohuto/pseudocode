/*
 * XREFs of MiLocateLockedVadEvent
 * Callers:
 *     MiAllocateChildVads
 *     MiAllocateNewSubAllocatedRegion
 *     MiAllocateVirtualMemory
 *     MiApplyImageHotPatchRequest
 *     MiCaptureWriteWatchDirtyBit
 *     MiCheckProtoAccess
 *     MiCheckUserVirtualAddress
 *     MiCheckVirtualAddress
 *     MiCloneVads
 *     MiCommitExistingVad
 *     MiComputeVadCharges
 *     MiCopyLargeVad
 *     MiCreateUserPhysicalView
 *     MiDeleteVad
 *     MiFillMapFileInfo
 *     MiFreeToSubAllocatedRegion
 *     MiFreeVadRange
 *     MiFreeVirtualMemory
 *     MiGetAweVadPageSize
 *     MiGetAweVadPartition
 *     MiGetReadyInPageBlock
 *     MiInitializePartialVad
 *     MiInsertPhysicalPteMapping
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiMapViewOfImageSection
 *     MiMarkMdlComplete
 *     MiMarkPrivateImageCfgBits
 *     MiMoveDirtyBitsToPfns
 *     MiUnmapViewOfSection
 *     MiZeroFault
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmQueryVirtualMemory
 *     NtGetWriteWatch
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiLocateLockedVadEvent(__int64 a1, int a2)
{
  unsigned __int64 result; // rax

  for ( result = *(_QWORD *)(a1 + 56) & 0xFFFFFFFFFFFFFFF0uLL; result; result = *(_QWORD *)result )
  {
    if ( (a2 & *(_DWORD *)(result + 80)) != 0 )
    {
      break;
    }
  }
  return result;
}
