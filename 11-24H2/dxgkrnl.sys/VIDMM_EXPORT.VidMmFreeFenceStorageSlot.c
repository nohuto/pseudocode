/*
 * XREFs of ?VidMmFreeFenceStorageSlot@VIDMM_EXPORT@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@_N@Z
 * Callers:
 *     ??1DXGSYNCOBJECT@@IEAA@XZ
 *     ?DestroyCoreState@DXGDOORBELL@@IEAAXXZ
 *     ?LatencyToleranceTimerNotification@DXGADAPTER@@QEAAX_K@Z
 *     ?NotifyContextCreation@DXGADAPTER@@QEAAXPEAVDXGCONTEXT@@EI@Z
 *     ?Stop@DXGADAPTERSYNCOBJECT@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_EXPORT::VidMmFreeFenceStorageSlot(
        VIDMM_EXPORT *this,
        struct VIDMM_MONITORED_FENCE_STORAGE *a2,
        char a3)
{
  struct VIDMM_MONITORED_FENCE_STORAGE *v3; // r9

  v3 = a2;
  LOBYTE(a2) = a3;
  (*(void (__fastcall **)(struct VIDMM_MONITORED_FENCE_STORAGE *, struct VIDMM_MONITORED_FENCE_STORAGE *))(*((_QWORD *)this + 1) + 872LL))(
    v3,
    a2);
}
