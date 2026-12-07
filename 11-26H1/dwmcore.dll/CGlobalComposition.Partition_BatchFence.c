/*
 * XREFs of ?Partition_BatchFence@CGlobalComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_BATCHFENCE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?TryGetVtrSurfaceManager@@YAPEAVIVtrSurfaceManager@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGlobalComposition::Partition_BatchFence(
        CGlobalComposition *this,
        struct CChannelContext *a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_PARTITION_BATCHFENCE *a4)
{
  struct IVtrSurfaceManager *VtrSurfaceManager; // rax

  VtrSurfaceManager = TryGetVtrSurfaceManager();
  if ( VtrSurfaceManager )
  {
    (*(void (__fastcall **)(struct IVtrSurfaceManager *, _QWORD, _QWORD))(*(_QWORD *)VtrSurfaceManager + 32LL))(
      VtrSurfaceManager,
      *((unsigned int *)a4 + 1),
      *((unsigned int *)a2 + 6));
  }
  return 0LL;
}
