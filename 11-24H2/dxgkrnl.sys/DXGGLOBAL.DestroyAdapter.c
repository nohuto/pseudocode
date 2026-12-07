/*
 * XREFs of ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 * Callers:
 *     ??1DXGADAPTERSYNCOBJECT@@QEAA@XZ
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?DxgkpDeferredDestructionWork@@YAXPEAX@Z
 *     ?DxgkpProcessVSyncPhaseThread@@YAXPEAX@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     DXGGLOBAL_DestroyAdapter
 * Callees:
 *     ?QueueSerializedWorkItem@CSERIALIZEDWORKQUEUE@@QEAAJP6AXPEAX@Z0@Z
 */

void __fastcall DXGGLOBAL::DestroyAdapter(CSERIALIZEDWORKQUEUE ***this, struct DXGADAPTER *a2)
{
  CSERIALIZEDWORKQUEUE::QueueSerializedWorkItem(this + 38171, (void (*)(void *))DXGGLOBAL::DelayDestroyAdapterWork, a2);
}
