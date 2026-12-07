/*
 * XREFs of ?ResetTokenThread@CComposition@@QEAAJXZ
 * Callers:
 *     ?CreateNewDevice@CDeviceManager@@AEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?DeleteUnusedDevices@CDeviceManager@@AEAAXXZ
 *     ?InternalUpdateDXGIFactory@CDisplayManager@@AEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResetTokenThread@CSurfaceManager@@QEAAJXZ
 */

__int64 __fastcall CComposition::ResetTokenThread(CComposition *this)
{
  unsigned __int32 v1; // ebx
  CSurfaceManager *v2; // rcx
  signed __int32 v4; // eax

  v1 = 0;
  v2 = (CSurfaceManager *)*((_QWORD *)g_pComposition + 83);
  if ( v2 )
  {
    v4 = CSurfaceManager::ResetTokenThread(v2);
    v1 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x305u, 0LL);
    }
  }
  return v1;
}
