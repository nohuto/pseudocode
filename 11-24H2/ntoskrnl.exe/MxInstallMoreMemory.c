/*
 * XREFs of MxInstallMoreMemory
 * Callers:
 *     MiAllocateDummyPage
 *     MiComputeMemoryNodeProcessorAssignments
 *     MiInitializeDebuggerSupport
 *     MiInitializeKasan
 *     MiInitializeKernelCfg
 *     MiInitializeLoadedModuleList
 *     MiInitializePhysicalMemoryBlocks
 *     MiInitNucleus
 *     MiInitSystem
 *     MiMapDummyPages
 *     MiProtectSharedUserPage
 *     MmInitializeImageViewExtension
 *     MmInitializeImageViewExtensionCfg
 *     MxMapVa
 * Callees:
 *     KeBugCheckEx
 */

void __fastcall __noreturn MxInstallMoreMemory(int a1)
{
  KeBugCheckEx(0x7Du, qword_140E3D5D0, qword_140E3D5C0, BugCheckParameter3, a1);
}
