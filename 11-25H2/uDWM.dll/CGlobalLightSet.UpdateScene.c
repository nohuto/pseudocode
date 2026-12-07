/*
 * XREFs of ?UpdateScene@CGlobalLightSet@@QEAAJXZ
 * Callers:
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 * Callees:
 *     ??$?9UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@01@$$T@Z
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGlobalLightSet::UpdateScene(CGlobalLightSet *this)
{
  CVisualProxy ***v1; // rcx
  __int64 v2; // r8
  CVisualProxy **v3; // rcx
  __int64 (__fastcall *v4)(CVisualProxy **, __int64, __int64); // rax
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !Microsoft::WRL::operator!=<Windows::UI::Composition::ICompositionProjectedShadowReceiver>((_QWORD *)this + 12) )
  {
    return 0LL;
  }
  v3 = *v1;
  v4 = (__int64 (__fastcall *)(CVisualProxy **, __int64, __int64))*((_QWORD *)*v3 + 6);
  v5 = v4 == CContainerVisual::RenderRecursive
     ? CContainerVisual::RenderRecursive(v3, (__int64)CContainerVisual::RenderRecursive, v2)
     : ((__int64 (*)(void))v4)();
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    166LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
