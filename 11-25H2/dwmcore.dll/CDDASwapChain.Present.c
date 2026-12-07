/*
 * XREFs of ?Present@CDDASwapChain@@QEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callers:
 *     ?Present@CDDARenderTarget@@IEAAJXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?GetDevice@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WPA@EBAPEAVCD3DDevice@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Present@CD3DDevice@@QEAAJPEAUIDXGISwapChainDWM1@@IIIPEAUIDXGIResource@@PEBUtagRECT@@I@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDDASwapChain::Present(__int64 a1)
{
  __int64 v2; // rcx
  CD3DDevice *v3; // rbx
  __int64 (__fastcall *v4)(__int64); // rax
  __int64 Device; // rax
  signed __int32 v6; // eax
  unsigned int v7; // edi

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0LL;
  if ( v2
    && ((v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL),
         v4 != IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice)
      ? (Device = ((__int64 (*)(void))v4)())
      : (Device = IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice(v2)),
        (v3 = (CD3DDevice *)Device) != 0LL) )
  {
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(Device + 8));
    v6 = CD3DDevice::Present(v3, *(struct IDXGISwapChainDWM1 **)(a1 + 56));
    v7 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x63u, 0LL);
    }
  }
  else
  {
    v7 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x67u, 0LL);
  }
  **(_DWORD **)(a1 + 112) = 0;
  if ( v3 )
  {
    CD3DDevice::Release(v3);
  }
  return v7;
}
