/*
 * XREFs of ?DrawBackground@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ?CapturePreRotationVisuals@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UpdateAngle@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXHH@Z
 * Callees:
 *     ??$as@UITransitionStateNative@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 *     ?Create@CSolidRectangleInstruction@@SAJPEAPEAV1@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJPEBUtagRECT@@PEAPEAVCRectangleGeometryProxy@@@Z
 *     ?GetBrushNoRef@CAnimatedTransitionVisual@@QEAAPEAVCImageLegacyMilBrushProxy@@XZ
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetRect@CSolidRectangleInstruction@@QEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetSolidFill@CSolidRectangleInstruction@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIBitmapManager@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::DrawBackground(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition *this)
{
  _QWORD *v2; // rax
  LONG v3; // edi
  LONG v4; // esi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  struct CRenderDataInstruction *v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  struct CBaseLegacyMilBrushProxy *BrushNoRef; // rax
  int v14; // eax
  int v15; // eax
  CSolidRectangleInstruction *v16; // [rsp+20h] [rbp-40h] BYREF
  struct CBaseGeometryProxy *v17; // [rsp+28h] [rbp-38h] BYREF
  struct CRenderDataInstruction *v18; // [rsp+30h] [rbp-30h] BYREF
  struct tagRECT v19; // [rsp+38h] [rbp-28h] BYREF
  int v20; // [rsp+48h] [rbp-18h] BYREF
  int v21; // [rsp+4Ch] [rbp-14h]
  int v22; // [rsp+50h] [rbp-10h]
  int v23; // [rsp+54h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v18 = 0LL;
  v17 = 0LL;
  v2 = winrt::Windows::Foundation::IUnknown::as<ITransitionStateNative>(
         (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 6,
         &v16);
  (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v2 + 80LL))(*v2, &v20);
  if ( v16 )
  {
    winrt::com_ptr<IBitmapManager>::unconditional_release_ref((__int64 *)&v16);
  }
  v3 = 0;
  if ( v22 - v20 >= 0 )
  {
    v3 = v22 - v20;
  }
  v4 = 0;
  if ( v23 - v21 >= 0 )
  {
    v4 = v23 - v21;
  }
  CVisual::SetSize(*((CVisual **)this + 7), v3, v4);
  v5 = CRenderDataVisual::ClearInstructions(*((CRenderDataVisual **)this + 7));
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      460LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v5,
      (int)v16);
  }
  v16 = 0LL;
  wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(&v16);
  v6 = CSolidRectangleInstruction::Create(&v16);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      464LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v6,
      (int)v16);
  }
  v7 = CSolidRectangleInstruction::SetSolidFill((struct _D3DCOLORVALUE *)v16, &stru_180114AD8);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      466LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v7,
      (int)v16);
  }
  v19.left = COERCE_UNSIGNED_INT((float)v3) ^ _xmm;
  v19.top = COERCE_UNSIGNED_INT((float)v4) ^ _xmm;
  *(float *)&v19.right = (float)v3;
  *(float *)&v19.bottom = (float)v4;
  CSolidRectangleInstruction::SetRect(v8, &v19);
  v10 = CRenderDataVisual::AddInstruction(*((CRenderDataVisual **)this + 7), v9);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      473LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v10,
      (int)v16);
  }
  v19.left = 0;
  v19.top = 0;
  v11 = *((_QWORD *)this + 7);
  v19.right = *(_DWORD *)(v11 + 72);
  v19.bottom = *(_DWORD *)(v11 + 76);
  v17 = 0LL;
  v12 = ResourceHelper::CreateRectangleGeometry(&v19, &v17);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      476LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v12,
      (int)v16);
  }
  v18 = 0LL;
  BrushNoRef = CAnimatedTransitionVisual::GetBrushNoRef(*((CAnimatedTransitionVisual **)this + 8));
  v14 = CDrawGeometryInstruction::Create(BrushNoRef, v17, &v18);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      478LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v14,
      (int)v16);
  }
  v15 = CRenderDataVisual::AddInstruction(*((CRenderDataVisual **)this + 7), v18);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      479LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v15,
      (int)v16);
  }
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v16);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v17);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v18);
}
