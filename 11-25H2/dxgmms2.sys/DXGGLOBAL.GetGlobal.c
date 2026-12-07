/*
 * XREFs of ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 * Callers:
 *     ??1VIDMM_PROCESS@@QEAA@XZ
 *     ?GetKmdProcessHandle@VIDMM_PROCESS@@QEBAPEAXK@Z
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 *     ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 *     ?Initialize@VIDMM_PARTITION@@QEAAJXZ
 *     ?ScheduleEvictionTimer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@@Z
 *     ?UpdatePageTable@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PAGE_TABLE_BASE@@PEAVVIDMM_PROCESS@@_KPEAUVIDMM_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@2IIPEAU_DXGK_PTE@@5II2W4_DXGK_PAGETABLEUPDATEMODE@@2U_DXGK_UPDATEPAGETABLEFLAGS@@2@Z
 *     ?VidMmiOpenCurrentPartition@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_PARTITION@@@Z
 *     ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     VidMmWorkerThreadProc
 *     VidSchCreateProcess
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessDpcVSyncCookie
 *     VidSchQueryProcessAdapterStatistics
 *     VidSchTerminateProcess
 * Callees:
 *     _guard_dispatch_icall
 */

struct DXGGLOBAL *DXGGLOBAL::GetGlobal(void)
{
  return (struct DXGGLOBAL *)((__int64 (*)(void))DxgCoreInterface[3])();
}
