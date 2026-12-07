/*
 * XREFs of ?InitializeFromSharedHandle@CVisual@@MEAAJPEAX@Z
 * Callers:
 *     ?CreateFromSharedHandle@CVisual@@SAJPEAXPEAPEAV1@@Z
 *     ?CreateFromSharedHandle@CWindowTarget@@SAJPEAXPEAPEAV1@@Z
 *     ?Initialize@CSpriteVisual@@UEAAJXZ
 * Callees:
 *     ?CreateVisualProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCVisualProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CVisual::InitializeFromSharedHandle(CBaseObject **this, __int64 a2)
{
  signed __int32 VisualProxyFromSharedHandle; // eax
  unsigned __int32 v3; // ebx

  VisualProxyFromSharedHandle = CCompositor::CreateVisualProxyFromSharedHandle(
                                  *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                  a2,
                                  this + 2);
  v3 = VisualProxyFromSharedHandle;
  if ( VisualProxyFromSharedHandle < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, VisualProxyFromSharedHandle, 0x52u, 0LL);
  }
  return v3;
}
