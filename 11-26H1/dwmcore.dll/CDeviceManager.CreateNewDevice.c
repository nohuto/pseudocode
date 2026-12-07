/*
 * XREFs of ?CreateNewDevice@CDeviceManager@@AEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 * Callers:
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 * Callees:
 *     ??$emplace_back@AEAPEAVCD3DDevice@@@?$vector@VDeviceInfo@CDeviceManager@@V?$allocator@VDeviceInfo@CDeviceManager@@@std@@@std@@QEAAAEAVDeviceInfo@CDeviceManager@@AEAPEAVCD3DDevice@@@Z
 *     ?Create@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEAPEAV1@@Z
 *     ?GetAdapter@CDisplayManager@@QEAAJU_LUID@@PEAPEAUIDXGIAdapter1@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResetTokenThread@CComposition@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDeviceManager::CreateNewDevice(CDeviceManager *this, struct _LUID a2, struct CD3DDevice **a3)
{
  signed __int32 Adapter; // eax
  struct IDXGIAdapter *v6; // rbx
  unsigned __int32 v7; // edi
  signed __int32 v9; // eax
  CComposition *v10; // rcx
  struct IDXGIAdapter *v11; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  Adapter = CDisplayManager::GetAdapter(this, a2, (struct IDXGIAdapter1 **)&v11);
  v6 = v11;
  v7 = Adapter;
  if ( Adapter >= 0 )
  {
    v9 = CD3DDevice::Create(v11, a3);
    v7 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F8488, 2u, v9, 0x1C1u, 0LL);
    }
    else
    {
      std::vector<CDeviceManager::DeviceInfo>::emplace_back<CD3DDevice * &>((__int64)this + 56, (__int64 *)a3);
      CComposition::ResetTokenThread(v10);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F8488, 2u, Adapter, 0x1BFu, 0LL);
  }
  if ( v6 )
  {
    ((void (__fastcall *)(struct IDXGIAdapter *))v6->lpVtbl->Release)(v6);
  }
  return v7;
}
