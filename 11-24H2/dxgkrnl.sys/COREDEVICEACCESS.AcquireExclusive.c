/*
 * XREFs of ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 * Callers:
 *     ?ApplyTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@IKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DelayCreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAI1PEAVCOREDEVICEACCESS@@@Z
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     ?DxgkCddEnable@@YAJIIPEBU_CDDDXGK_INTERFACE@@IPEBU_D3DKMT_DISPLAYMODE@@PEAPEAXPEA_KPEAI@Z
 *     ?DxgkpDelayPresentCddPrimary@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?FinalizeTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@K@Z
 *     ?PresentCddPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?StopDisplayDevices@ADAPTER_RENDER@@QEAAXW4DXGADAPTER_DEVICELISTTYPE@@PEAVDXGADAPTER@@E@Z
 *     DxgkDisplayOnOff
 *     DxgkGetSharedPrimaryHandle
 *     DxgkSetDisplayMode
 *     DxgkSetGammaRamp
 * Callees:
 *     ?AcquireExclusive@COREACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 */

__int64 __fastcall COREDEVICEACCESS::AcquireExclusive(__int64 a1, int a2)
{
  COREACCESS *v2; // rdi

  v2 = (COREACCESS *)(a1 + 72);
  if ( *(_BYTE *)(a1 + 144) )
  {
    COREACCESS::AcquireExclusive(a1 + 72, a2, 0);
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 88) + 200LL) != 1 )
    {
      goto LABEL_5;
    }
  }
  COREACCESS::AcquireExclusive(a1 + 8, a2, 0);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 136) + 608LL) == 1 )
  {
    return 0LL;
  }
  COREACCESS::Release((COREACCESS *)(a1 + 8));
  if ( *(_BYTE *)(a1 + 144) )
  {
LABEL_5:
    COREACCESS::Release(v2);
  }
  return 3221226166LL;
}
