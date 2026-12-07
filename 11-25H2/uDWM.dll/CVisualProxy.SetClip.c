/*
 * XREFs of ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 * Callers:
 *     ?_SetAnimationClipRegion@CTransitionVisualController@@IEAAJPEAVCVisual@@PEBUtagRECT@@@Z
 *     ?_UpdateClipRegion@CAccent@@IEAAXXZ
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?ReleaseSceneObjects@CTopLevelWindow3D@@AEAAXXZ
 *     ?SetContent@CWindowBorder@@QEAAJPEAVCVisual@@@Z
 *     ?UpdateAnimatedResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateGeometry2DWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateWindowTarget@CTopLevelWindow@@QEAAJXZ
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 *     wil::details::lambda_call__lambda_401445e683f102b3b9b979d738c66a4a___::_lambda_call__lambda_401445e683f102b3b9b979d738c66a4a___
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CVisualProxy::SetClip(CVisualProxy *this, struct CBaseGeometryProxy *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(__int64, _QWORD, GUID *, __int64); // r10
  __int64 v7; // r11
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 104LL))(*((_QWORD *)this + 3));
  }
  v12 = 0LL;
  v4 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v12);
  v8 = v6(v7, *(unsigned int *)(*(_QWORD *)(v5 + 16) + 24LL), &GUID_64ac3703_9d3f_45ec_a109_7cac0e7a13a7, v4);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      103LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\visualproxy.cpp",
      (const char *)(unsigned int)v8);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return v9;
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 3) + 104LL))(*((_QWORD *)this + 3), v12);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return v10;
  }
}
