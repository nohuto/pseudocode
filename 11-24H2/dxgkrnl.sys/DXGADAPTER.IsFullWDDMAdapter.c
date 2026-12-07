/*
 * XREFs of ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 * Callers:
 *     ?Destroy@DXGOVERLAY@@QEAAXXZ
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?EnumAdaptersCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?FlipOverlay@DXGOVERLAY@@QEAAJPEAU_D3DKMT_FLIPOVERLAY@@@Z
 *     ?GetOverlayState@DXGOVERLAY@@QEAAJPEAU_D3DKMT_GETOVERLAYSTATE@@@Z
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 *     ?Initialize@DXGOVERLAY@@QEAAJPEAU_D3DKMT_CREATEOVERLAY@@@Z
 *     ?IsOverlayEnabled@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsSupportOverlay@DXGDEVICE@@QEAAEXZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?PresentCddPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?UpdateOverlay@DXGOVERLAY@@QEAAJPEAU_D3DKMT_UPDATEOVERLAY@@@Z
 *     DxgkEscape
 *     DxgkHandleVideoParameters
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall DXGADAPTER::IsFullWDDMAdapter(DXGADAPTER *this)
{
  unsigned __int8 result; // al

  result = 0;
  if ( *((_QWORD *)this + 397) )
  {
    if ( *((_QWORD *)this + 396) )
    {
      return 1;
    }
  }
  return result;
}
