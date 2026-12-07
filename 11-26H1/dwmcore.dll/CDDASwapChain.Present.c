/*
 * XREFs of ?Present@CDDASwapChain@@QEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callers:
 *     ?Present@CDDARenderTarget@@IEAAJXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Present@CD3DDevice@@QEAAJPEAUIDXGISwapChainDWM1@@IIIPEAUIDXGIResource@@PEBUtagRECT@@I@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDDASwapChain::Present(__int64 a1)
{
  __int64 v2; // rcx
  CD3DDevice *v3; // rbx
  __int64 v4; // rax
  signed __int32 v5; // eax
  unsigned int v6; // edi

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0LL;
  if ( v2 && (v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2), (v3 = (CD3DDevice *)v4) != 0LL) )
  {
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v4 + 8));
    v5 = CD3DDevice::Present(v3, *(struct IDXGISwapChainDWM1 **)(a1 + 56));
    v6 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x63u, 0LL);
    }
  }
  else
  {
    v6 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x67u, 0LL);
  }
  **(_DWORD **)(a1 + 112) = 0;
  if ( v3 )
  {
    CD3DDevice::Release(v3);
  }
  return v6;
}
