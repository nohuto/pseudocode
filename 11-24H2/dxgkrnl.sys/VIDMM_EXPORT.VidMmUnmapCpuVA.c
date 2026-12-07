/*
 * XREFs of ?VidMmUnmapCpuVA@VIDMM_EXPORT@@QEAAXPEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 * Callers:
 *     ??1DXGDEVICESYNCOBJECT@@QEAA@XZ
 *     ?DestroyCoreState@DXGDOORBELL@@IEAAXXZ
 *     ?DetachGlobalSyncObjectOnError@DXGDEVICESYNCOBJECT@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_EXPORT::VidMmUnmapCpuVA(
        VIDMM_EXPORT *this,
        struct VIDMM_PROCESS *a2,
        struct VIDMM_MONITORED_FENCE_STORAGE *a3)
{
  (*(void (__fastcall **)(struct VIDMM_PROCESS *, struct VIDMM_MONITORED_FENCE_STORAGE *))(*((_QWORD *)this + 1) + 904LL))(
    a2,
    a3);
}
