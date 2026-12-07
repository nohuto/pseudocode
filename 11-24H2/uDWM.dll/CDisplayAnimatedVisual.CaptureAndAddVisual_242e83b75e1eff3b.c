/*
 * XREFs of ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@1PEAPEAVCAnimatedTransitionVisual@@@Z
 * Callers:
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?CaptureAndPositionToExtendedDisplay@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 *     ?CaptureAndPositionToExtendedDisplayLegacy@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 *     ?CapturePrimary@CDisplayAnimatedVisual@@IEAAJ_KPEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?CapturePrimaryLegacy@CDisplayAnimatedVisual@@IEAAJ_KPEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?StartImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddToRenderTargetRootVisualForDesktop@CDisplayAnimatedVisual@@IEAAJ_K@Z
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetCenter@CVisual@@QEAAXMM@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayAnimatedVisual::CaptureAndAddVisual(
        CDisplayAnimatedVisual *this,
        __int64 a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct CAnimatedTransitionVisual **a5)
{
  int v10; // eax
  unsigned int v11; // ebx
  struct CVisual *RootVisualForDesktop; // rax
  CAnimatedTransitionVisual *v14; // rbx
  int v15; // eax
  unsigned int v16; // esi
  LONG v17; // ecx
  LONG v18; // eax
  LONG v19; // r12d
  LONG v20; // ecx
  LONG v21; // eax
  LONG v22; // eax
  LONG v23; // r8d
  LONG v24; // edx
  int v25; // eax
  __int64 v26; // rdx
  CAnimatedTransitionVisual *v27; // [rsp+20h] [rbp-38h] BYREF
  __int64 v28; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LONG v30; // [rsp+80h] [rbp+28h]

  *a5 = 0LL;
  v27 = 0LL;
  v10 = CAnimatedTransitionVisual::Create(&v27);
  v11 = v10;
  if ( v10 >= 0 )
  {
    RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                             a2);
    v14 = v27;
    v15 = CAnimatedTransitionVisual::SetVisual((struct CBaseImageProxy **)v27, RootVisualForDesktop, 1, a3);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        643LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
        (const char *)(unsigned int)v15);
      if ( v14 )
      {
        CBaseObject::Release((CAnimatedTransitionVisual *)((char *)v14 + 8));
      }
      return v16;
    }
    v17 = a3->right - a3->left;
    v18 = v17;
    if ( v17 < 0 )
    {
      v18 = 0;
    }
    LODWORD(v28) = v18;
    v19 = 0;
    if ( v17 >= 0 )
    {
      v19 = v17;
    }
    v20 = a3->bottom - a3->top;
    v21 = v20;
    if ( v20 < 0 )
    {
      v21 = 0;
    }
    HIDWORD(v28) = v21;
    v22 = 0;
    if ( v20 >= 0 )
    {
      v22 = v20;
    }
    v30 = v22;
    CAnimatedTransitionVisual::SetBeginRect((struct tagPOINT *)v14, a4);
    CAnimatedTransitionVisual::SetEndRect(v14, a4);
    v23 = 0;
    if ( a4->bottom - a4->top >= 0 )
    {
      v23 = a4->bottom - a4->top;
    }
    v24 = 0;
    if ( a4->right - a4->left >= 0 )
    {
      v24 = a4->right - a4->left;
    }
    CVisual::SetSize((CAnimatedTransitionVisual *)((char *)v14 + 8), v24, v23);
    *((_QWORD *)v14 + 113) = v28;
    CVisual::SetInterpolationMode((CAnimatedTransitionVisual *)((char *)v14 + 8), 1);
    v25 = CDisplayAnimatedVisual::AddToRenderTargetRootVisualForDesktop(this, a2);
    v16 = v25;
    if ( v25 >= 0 )
    {
      v25 = CContainerVisual::AddChild(
              this,
              (CMILRefCountBase ***)(((unsigned __int64)v14 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v14 >> 64)));
      v16 = v25;
      if ( v25 >= 0 )
      {
        CVisual::SetSize(this, v19, v30);
        CVisual::SetCenter(this, (float)*((int *)this + 18) * 0.5, (float)*((int *)this + 19) * 0.5);
        v27 = 0LL;
        *a5 = v14;
        v16 = 0;
        goto LABEL_26;
      }
      v26 = 657LL;
    }
    else
    {
      v26 = 655LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
      (const char *)(unsigned int)v25);
LABEL_26:
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v27);
    return v16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    635LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
    (const char *)(unsigned int)v10);
  if ( v27 )
  {
    CBaseObject::Release((CAnimatedTransitionVisual *)((char *)v27 + 8));
  }
  return v11;
}
