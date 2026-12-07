/*
 * XREFs of MiVaToFlushVm
 * Callers:
 *     MiAllocateKernelStackPages
 *     MiClearSystemAccessBits
 *     MiDecommitInitializePacket
 *     MiDeleteKernelStackPages
 *     MiDemoteValidLargePageOneLevel
 *     MiFillSystemPtes
 *     MiFlushValidPteFromTb
 *     MiGetPteFromCopyList
 *     MiInitializeBootShadowStackPage
 *     MiMarkBootGuardPage
 *     MiMarkBootKernelStack
 *     MiOutPageSingleKernelStack
 *     MiOutSwapKernelStackPage
 *     MiReleasePteMappings
 *     MiReleasePtes
 *     MiReservePtes
 *     MiSetPageProtection
 *     MiStackTheftFreezeProcessors
 *     MiUnlockCodePage
 *     MiWritePteHighLevel
 *     MiZeroPageWorkMapping
 *     MmDeleteShadowMapping
 *     MmUnmapProtectedKernelPageRange
 * Callees:
 *     MiGetLeafVa
 *     MiGetSystemRegionType
 *     MiSystemVaTypeToVm
 */

char *__fastcall MiVaToFlushVm(unsigned __int64 a1)
{
  unsigned __int64 LeafVa; // rax
  int SystemRegionType; // eax
  char *v3; // rax
  void *v4; // rcx

  LeafVa = MiGetLeafVa(a1);
  if ( LeafVa >= 0xFFFF800000000000uLL && (LeafVa < qword_140E2F500 || LeafVa > qword_140E2F510) )
  {
    SystemRegionType = MiGetSystemRegionType(LeafVa);
  }
  else
  {
    SystemRegionType = 1;
  }
  v3 = MiSystemVaTypeToVm(SystemRegionType);
  v4 = &unk_140E38380;
  if ( v3 )
  {
    return v3;
  }
  return (char *)v4;
}
