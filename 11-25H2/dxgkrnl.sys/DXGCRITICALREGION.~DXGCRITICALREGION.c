/*
 * XREFs of ??1DXGCRITICALREGION@@QEAA@XZ
 * Callers:
 *     ?Destroy@ADAPTER_RENDER@@QEAAXXZ
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkEnumAdapters2Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS2@@DEW4_KWAIT_REASON@@@Z
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 *     ?PairedBind@DXGCOMPOSITIONSURFACEPROXY@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 *     ?PrepareToReset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?PresentDisplayOnlyRecoveryWorker@DXGADAPTER@@SAXPEAX@Z
 *     ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     DxgkWaitForVerticalBlankEventInternal
 * Callees:
 *     <none>
 */

void __fastcall DXGCRITICALREGION::~DXGCRITICALREGION(DXGCRITICALREGION *this)
{
  if ( *((_BYTE *)this + 1) )
  {
    *((_BYTE *)this + 1) = 0;
    KeLeaveCriticalRegion();
  }
}
