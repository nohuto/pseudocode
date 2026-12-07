/*
 * XREFs of ?CaptureForExtendedDisplay@CDisplayExtendAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?OnGlobalTimeUpdatedImpl@CDisplayExtendAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 */

__int64 __fastcall CDisplayExtendAnimatedVisual::CaptureForExtendedDisplay(CDisplayExtendAnimatedVisual *this)
{
  const struct tagRECT *v1; // rsi
  int v3; // edx
  LONG v4; // r15d
  int v5; // ecx
  int v6; // eax
  LONG v7; // r12d
  int v8; // ecx
  int v9; // eax
  struct CBaseImageProxy ***v10; // rbx
  struct CRenderDataVisual *RootVisualForDesktop; // rax
  struct CBaseImageProxy **v12; // rcx
  struct CVisual *v13; // rbp
  int v14; // edi
  __int64 v15; // rdx
  int v17; // eax
  unsigned int v18; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned __int64 v20; // [rsp+60h] [rbp+8h] BYREF
  struct CBaseImageProxy *v21; // [rsp+68h] [rbp+10h]

  v1 = (const struct tagRECT *)((char *)this + 472);
  v3 = *((_DWORD *)this + 120) - *((_DWORD *)this + 118);
  v4 = 0;
  v5 = *((_DWORD *)this + 121);
  v6 = v3;
  if ( v3 < 0 )
  {
    v6 = 0;
  }
  v20 = 0LL;
  LODWORD(v21) = v6;
  v7 = 0;
  if ( v3 >= 0 )
  {
    v4 = v3;
  }
  v8 = v5 - *((_DWORD *)this + 119);
  v9 = v8;
  if ( v8 < 0 )
  {
    v9 = 0;
  }
  HIDWORD(v21) = v9;
  if ( v8 >= 0 )
  {
    v7 = v8;
  }
  GetDesktopID(1LL, (__int64)&v20);
  v10 = (struct CBaseImageProxy ***)((char *)this + 432);
  if ( !*((_QWORD *)this + 54) )
  {
    RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                             v20);
    v12 = *v10;
    v13 = RootVisualForDesktop;
    *v10 = 0LL;
    if ( v12 )
    {
      CBaseObject::Release((CBaseObject *)(v12 + 1));
    }
    v14 = CAnimatedTransitionVisual::Create((struct CAnimatedTransitionVisual **)this + 54);
    if ( v14 < 0 )
    {
      v15 = 206LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayextendanimatedvisual.cpp",
        (const char *)(unsigned int)v14);
      return (unsigned int)v14;
    }
    v14 = CAnimatedTransitionVisual::SetVisual(*v10, v13, 1, v1);
    if ( v14 < 0 )
    {
      v15 = 210LL;
      goto LABEL_14;
    }
    CAnimatedTransitionVisual::SetBeginRect((struct tagPOINT *)*v10, v1);
    CAnimatedTransitionVisual::SetEndRect((CAnimatedTransitionVisual *)*v10, v1);
    CVisual::SetSize((CVisual *)(*v10 + 1), v4, v7);
    (*v10)[113] = v21;
    CVisual::SetInterpolationMode((CVisual *)(*v10 + 1), 1);
  }
  v17 = CContainerVisual::AddChild(
          this,
          (CMILRefCountBase ***)((unsigned __int64)(*v10 + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)*v10 >> 64)));
  v18 = v17;
  if ( v17 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    219LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displayextendanimatedvisual.cpp",
    (const char *)(unsigned int)v17);
  return v18;
}
