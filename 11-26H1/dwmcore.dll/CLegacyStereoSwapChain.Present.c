/*
 * XREFs of ?Present@CLegacyStereoSwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostPresent@CLegacySwapChain@@IEAAX_N0@Z
 *     ?PrePresent@CLegacySwapChain@@IEAAX_N@Z
 *     ?Present@CD3DDevice@@QEAAJPEAUIDXGISwapChainDWM1@@IIIPEAUIDXGIResource@@PEBUtagRECT@@I@Z
 *     McTemplateU0qqq_EventWriteTransfer
 */

__int64 __fastcall CLegacyStereoSwapChain::Present(__int64 a1, __int64 a2, char a3, __int64 a4, unsigned int a5)
{
  char v6; // r14
  signed __int32 v8; // eax
  __int64 v9; // rcx
  unsigned __int32 v10; // ebx

  v6 = (a3 & 2) != 0;
  CLegacySwapChain::PrePresent((CLegacySwapChain *)(a1 - 24), v6);
  v8 = CD3DDevice::Present(*(CD3DDevice **)(a1 + 40), *(struct IDXGISwapChainDWM1 **)(a1 + 264));
  v10 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x88u, 0LL);
  }
  else
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McTemplateU0qqq_EventWriteTransfer(v9, &EVTDESC_ETWGUID_PRESENT, a5, 0, a3);
    }
    CLegacySwapChain::PostPresent((CLegacySwapChain *)(a1 - 24), v6, v10 == 142213121);
  }
  return v10;
}
