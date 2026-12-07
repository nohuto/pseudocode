/*
 * XREFs of ?CreateNewDevice@CDeviceManager@@AEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 * Callers:
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAVCD3DDevice@@@?$vector@VDeviceInfo@CDeviceManager@@V?$allocator@VDeviceInfo@CDeviceManager@@@std@@@std@@AEAAPEAVDeviceInfo@CDeviceManager@@QEAV23@AEAPEAVCD3DDevice@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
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
  unsigned __int32 v7; // esi
  signed __int32 v9; // eax
  __int64 v10; // rdx
  struct CD3DDevice *v11; // rcx
  struct IDXGIAdapter *v12; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  Adapter = CDisplayManager::GetAdapter(this, a2, (struct IDXGIAdapter1 **)&v12);
  v6 = v12;
  v7 = Adapter;
  if ( Adapter >= 0 )
  {
    v9 = CD3DDevice::Create(v12, a3);
    v7 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, v9, 0x1ABu, 0LL);
    }
    else
    {
      v10 = *((_QWORD *)this + 8);
      if ( v10 == *((_QWORD *)this + 9) )
      {
        std::vector<CDeviceManager::DeviceInfo>::_Emplace_reallocate<CD3DDevice * &>(
          (__int64)this + 56,
          (CD3DDevice **)v10,
          (__int64 *)a3);
      }
      else
      {
        v11 = *a3;
        *(_BYTE *)(v10 + 8) = 0;
        *(_QWORD *)v10 = v11;
        if ( v11 )
        {
          CMILRefCountImpl::AddReference((struct CD3DDevice *)((char *)v11 + 8));
        }
        *((_QWORD *)this + 8) += 16LL;
      }
      CComposition::ResetTokenThread(v11);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, Adapter, 0x1A9u, 0LL);
  }
  if ( v6 )
  {
    ((void (__fastcall *)(struct IDXGIAdapter *))v6->lpVtbl->Release)(v6);
  }
  return v7;
}
