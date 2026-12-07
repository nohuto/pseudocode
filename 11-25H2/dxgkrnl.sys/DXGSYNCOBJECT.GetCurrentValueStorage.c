/*
 * XREFs of ?GetCurrentValueStorage@DXGSYNCOBJECT@@QEAAPEAUVIDMM_MONITORED_FENCE_STORAGE@@XZ
 * Callers:
 *     ??1DXGDEVICESYNCOBJECT@@QEAA@XZ
 *     ?DestroyCoreState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?DetachGlobalSyncObjectOnError@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?Initialize@DXGDEVICESYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@U_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@I@Z
 *     ?Initialize@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 *     ?InitializeAdapterObject@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAE_N4@Z
 *     ?MapGpuVaForPagingProcess@DXGDEVICESYNCOBJECT@@QEAAJIPEA_K@Z
 *     ?UnmapGpuVaForPagingProcess@DXGDEVICESYNCOBJECT@@QEAAXI@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

struct VIDMM_MONITORED_FENCE_STORAGE *__fastcall DXGSYNCOBJECT::GetCurrentValueStorage(DXGSYNCOBJECT *this)
{
  if ( (unsigned int)(*((_DWORD *)this + 101) - 5) > 2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 469;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetSyncObjectType() == D3DDDI_MONITORED_FENCE || GetSyncObjectType() == D3DDDI_PERIODIC_MONITORED_FENCE || GetSync"
       "ObjectType() == D3DDDI_NATIVE_FENCE",
      469LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (DXGSYNCOBJECT *)((char *)this + 128);
}
