/*
 * XREFs of ?ProcessAddExclusions@CCompositionLight@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPOSITIONLIGHT_ADDEXCLUSIONS@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddTargets@CCompositionLight@@AEAAJPEAVCResourceTable@@IPEBXIW4LightBehavior@@@Z
 */

__int64 __fastcall CCompositionLight::ProcessAddExclusions(
        CCompositionLight *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_COMPOSITIONLIGHT_ADDEXCLUSIONS *a3,
        unsigned int *a4,
        unsigned int a5)
{
  return CCompositionLight::AddTargets((__int64)this, a2, *((_DWORD *)a3 + 2), a4, a5, 1);
}
