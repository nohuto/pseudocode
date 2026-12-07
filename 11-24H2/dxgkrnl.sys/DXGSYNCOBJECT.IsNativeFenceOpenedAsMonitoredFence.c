/*
 * XREFs of ?IsNativeFenceOpenedAsMonitoredFence@DXGSYNCOBJECT@@QEAA_NPEAVADAPTER_RENDER@@@Z
 * Callers:
 *     ?Initialize@DXGDEVICESYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@U_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@I@Z
 * Callees:
 *     ?FindAdapterObject@DXGSYNCOBJECTCA@@QEAAPEAVDXGADAPTERSYNCOBJECTCA@@PEAVADAPTER_RENDER@@@Z
 */

bool __fastcall DXGSYNCOBJECT::IsNativeFenceOpenedAsMonitoredFence(DXGSYNCOBJECT *this, struct ADAPTER_RENDER *a2)
{
  if ( (*((_DWORD *)this + 102) & 4) != 0 )
  {
    return *((_BYTE *)DXGSYNCOBJECTCA::FindAdapterObject(this, a2) + 104);
  }
  else
  {
    return *((_BYTE *)this + 528);
  }
}
