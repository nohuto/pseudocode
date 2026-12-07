/*
 * XREFs of ?CreateNullProcessAttribution@CProcessAttributionManager@@AEAAPEAVCProcessAttribution@@XZ
 * Callers:
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ModuleFailFastForHRESULT
 */

struct CProcessAttribution *__fastcall CProcessAttributionManager::CreateNullProcessAttribution(
        CProcessAttributionManager *this)
{
  char *v1; // rax
  char *v2; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)DefaultHeap::AllocClear(0x88uLL);
  v2 = v1;
  if ( !v1 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  *((_DWORD *)v1 + 2) = 0;
  *(_QWORD *)v1 = &CProcessAttribution::`vftable';
  *((_DWORD *)v1 + 32) = -1;
  *((_QWORD *)v1 + 2) = qword_1803F9D70;
  *(_OWORD *)(v1 + 24) = xmmword_1803F9D78;
  *((_DWORD *)v1 + 10) = dword_1803F9D88;
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v1 + 8));
  return (struct CProcessAttribution *)v2;
}
