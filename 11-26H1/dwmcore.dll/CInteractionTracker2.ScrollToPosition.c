/*
 * XREFs of ?ScrollToPosition@CInteractionTracker2@@AEAAJAEBUD2DVector3@@MH@Z
 * Callers:
 *     ?ProcessMousewheelManipulation@CInteractionTracker2@@AEAAXXZ
 * Callees:
 *     ?Attach@?$ComPtr@VCScrollScaleKeyframeAnimation@@@WRL@Microsoft@@QEAAXPEAVCScrollScaleKeyframeAnimation@@@Z
 *     ?DestroyDefaultAnimations@CInteractionTracker2@@AEAAX_N@Z
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TransitionToInertia@CInteractionTracker2@@AEAA_NW4InertiaReason@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionTracker2::ScrollToPosition(
        CInteractionTracker2 *this,
        const struct D2DVector3 *a2,
        float a3)
{
  int v5; // xmm1_4
  __int64 v6; // rax
  __int64 (__fastcall *v7)(CInteractionTracker2 *, __int64, __int64, _DWORD *, _DWORD, struct CResource **); // rax
  int v8; // eax
  unsigned int v9; // edi
  struct CResource *v10; // rcx
  struct CResource *v12; // rdx
  struct CResource *v13; // rcx
  struct CResource *v14; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v15[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( !CInteractionTracker2::TransitionToInertia(this, 1) )
  {
    return 0LL;
  }
  *((_DWORD *)this + 131) = 0;
  CInteractionTracker2::DestroyDefaultAnimations(this, 1);
  v5 = *((_DWORD *)a2 + 1);
  v6 = *(_QWORD *)this;
  v15[0] = *(_DWORD *)a2;
  v15[1] = v5;
  v16 = 0LL;
  v7 = *(__int64 (__fastcall **)(CInteractionTracker2 *, __int64, __int64, _DWORD *, _DWORD, struct CResource **))(v6 + 216);
  v14 = 0LL;
  v8 = v7(this, 66LL, 52LL, v15, LODWORD(a3), &v14);
  v9 = v8;
  if ( v8 >= 0 )
  {
    CResource::RegisterNotifier(this, v14);
    v12 = v14;
    v14 = 0LL;
    Microsoft::WRL::ComPtr<CScrollScaleKeyframeAnimation>::Attach((__int64 *)this + 98, (__int64)v12);
    v13 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    6051LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontracker2.cpp",
    (const char *)(unsigned int)v8);
  v10 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v9;
}
