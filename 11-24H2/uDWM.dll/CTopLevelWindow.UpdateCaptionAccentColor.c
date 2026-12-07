/*
 * XREFs of ?UpdateCaptionAccentColor@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??$?9UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@01@$$T@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CSpriteVisual@@SAJPEAPEAV1@@Z
 *     ?GetCaptionColor@CTopLevelWindow@@AEBAKXZ
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?ResizeVisualToTitlebar@CTopLevelWindow@@AEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CTopLevelWindow::UpdateCaptionAccentColor(CTopLevelWindow *this)
{
  struct CVisualProxy ***v2; // rbx
  bool v3; // zf
  _QWORD *v4; // rcx
  __int64 CaptionColor; // rax
  __int64 *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  int inserted; // esi
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 (__fastcall *v13)(__int64, GUID *, __int64); // r10
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ebx
  CBaseObject **v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  char *i; // rax
  CMILRefCountBase ***v22; // r8
  _QWORD v23[2]; // [rsp+20h] [rbp-10h] BYREF
  char vars0; // [rsp+30h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v26; // [rsp+50h] [rbp+20h]
  __int64 v27; // [rsp+58h] [rbp+28h] BYREF
  __int64 v28; // [rsp+60h] [rbp+30h] BYREF

  v2 = (struct CVisualProxy ***)((char *)this + 288);
  v3 = *((_DWORD *)this + 200) == 3;
  v4 = (_QWORD *)((char *)this + 288);
  if ( !v3 )
  {
    if ( !Microsoft::WRL::operator!=<Windows::UI::Composition::ICompositionProjectedShadowReceiver>(v4) )
    {
      goto LABEL_3;
    }
    inserted = CContainerVisual::RemoveChild(*((CContainerVisual **)this + 31), *v2);
    if ( inserted >= 0 )
    {
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease((CBaseObject **)v2);
      goto LABEL_3;
    }
    v19 = 415LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)inserted);
    return (unsigned int)inserted;
  }
  if ( !std::operator==<CWindowBorder::CCachedBorderBrush>(v4) )
  {
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(v18);
  inserted = CSpriteVisual::Create((struct CSpriteVisual **)v2);
  if ( inserted < 0 )
  {
    v19 = 396LL;
    goto LABEL_31;
  }
  v20 = *((_QWORD *)this + 35);
  v23[0] = *((_QWORD *)this + 32);
  v23[1] = v20;
  for ( i = (char *)v23; i != &vars0; i += 8 )
  {
    v22 = *(CMILRefCountBase ****)i;
    if ( *(_QWORD *)i )
    {
      goto LABEL_37;
    }
  }
  v22 = 0LL;
LABEL_37:
  inserted = CContainerVisual::InsertChildAfter(*((CContainerVisual **)this + 31), (CMILRefCountBase ***)*v2, v22);
  if ( inserted < 0 )
  {
    v19 = 408LL;
    goto LABEL_31;
  }
LABEL_3:
  if ( !Microsoft::WRL::operator!=<Windows::UI::Composition::ICompositionProjectedShadowReceiver>(v2) )
  {
    return 0LL;
  }
  CaptionColor = CTopLevelWindow::GetCaptionColor(this);
  *(_WORD *)((char *)&v26 + 1) = CaptionColor;
  HIBYTE(v26) = BYTE2(CaptionColor);
  LOBYTE(v26) = -1;
  v27 = 0LL;
  v7 = *(__int64 **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
  v8 = *v7;
  v27 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v8 + 64))(v7, v26, &v27);
  inserted = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      436LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)v9);
    if ( v27 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    return (unsigned int)inserted;
  }
  v28 = 0LL;
  v11 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v28);
  v14 = v13(v12, &GUID_ab0d7608_30c0_40e9_b568_b60a6bd1fb46, v11);
  inserted = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      440LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)v14);
    if ( v28 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    if ( v27 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    return (unsigned int)inserted;
  }
  v15 = (*(__int64 (__fastcall **)(struct CVisualProxy *, __int64))(*(_QWORD *)(*v2)[18] + 56LL))((*v2)[18], v28);
  inserted = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      441LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)v15);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v28);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v27);
    return (unsigned int)inserted;
  }
  v16 = CTopLevelWindow::ResizeVisualToTitlebar(this, (struct CVisual *)*v2);
  v17 = v16;
  if ( v16 >= 0 )
  {
    if ( v28 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    if ( v27 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    443LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)v16);
  if ( v28 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  if ( v27 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  return v17;
}
