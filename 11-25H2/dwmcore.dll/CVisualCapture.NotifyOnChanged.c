/*
 * XREFs of ?NotifyOnChanged@CVisualCapture@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddToRenderTargetManager@CRenderTarget@@QEAAXXZ
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetRootVisual@CRenderTarget@@QEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CVisualCapture::NotifyOnChanged(__int64 a1, unsigned int a2, CMaskBrush *a3)
{
  CRenderTarget::SetRootVisual((CResource **)a1, *(struct CVisual **)(a1 + 2704));
  if ( !*(_DWORD *)(a1 + 2744) && *(_QWORD *)(a1 + 112) )
  {
    *(_DWORD *)(a1 + 2744) = 1;
    CRenderTarget::AddToRenderTargetManager((CRenderTarget *)a1);
  }
  return CResource::NotifyOnChanged((CResource *)a1, a2, a3);
}
