/*
 * XREFs of ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callers:
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 * Callees:
 *     ?EnsureRenderData@CTopLevelWindow3D@@AEAAJXZ
 *     ?EnsureResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 *     ?UpdateAnimatedResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 */

__int64 __fastcall CTopLevelWindow3D::ValidateVisual(CSecondaryWindowRepresentation **this, __int64 a2, __int64 a3)
{
  CSecondaryWindowRepresentation *v4; // rax
  int started; // edi
  __int64 v6; // rdx
  CSecondaryWindowRepresentation *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( ((_DWORD)this[4] & 0x1000) != 0 )
  {
    if ( *((_BYTE *)this + 488) && CDesktopManager::UnregisterForGlobalTimeChangeNotification((struct CVisual *)this) )
    {
      if ( this[40] )
      {
        started = CTopLevelWindow3D::StopAnimation((CTopLevelWindow3D *)this);
        if ( started < 0 )
        {
          v6 = 776LL;
          goto LABEL_9;
        }
      }
      started = CTopLevelWindow3D::StartAnimation((__int64)this, 5u);
      if ( started < 0 )
      {
        v6 = 778LL;
        goto LABEL_9;
      }
      *((_BYTE *)this + 488) = 0;
    }
    v4 = this[40];
    if ( !v4 || *((_BYTE *)v4 + 72) )
    {
      started = CTopLevelWindow3D::StopAnimation((CTopLevelWindow3D *)this);
      if ( started < 0 )
      {
        v6 = 804LL;
        goto LABEL_9;
      }
    }
    else
    {
      started = CTopLevelWindow::ShowWindow(*((CTopLevelWindow **)this[36] + 55), 0);
      if ( started < 0 )
      {
        v6 = 793LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v6,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
          (const char *)(unsigned int)started);
        return (unsigned int)started;
      }
      started = CTopLevelWindow3D::EnsureResources(this);
      if ( started < 0 )
      {
        v6 = 795LL;
        goto LABEL_9;
      }
      started = CTopLevelWindow3D::UpdateAnimatedResources((CTopLevelWindow3D *)this);
      if ( started < 0 )
      {
        v6 = 797LL;
        goto LABEL_9;
      }
      started = CTopLevelWindow3D::EnsureRenderData((CTopLevelWindow3D *)this);
      if ( started < 0 )
      {
        v6 = 799LL;
        goto LABEL_9;
      }
    }
    *((_DWORD *)this + 8) &= ~0x1000u;
  }
  started = CRenderDataVisual::ValidateVisual((CRenderDataVisual *)this, a2, a3);
  if ( started < 0 )
  {
    v6 = 810LL;
    goto LABEL_9;
  }
  if ( ((_DWORD)this[4] & 0x100) != 0 )
  {
    v8 = this[37];
    if ( v8 )
    {
      started = CSecondaryWindowRepresentation::Validate(v8);
      if ( started < 0 )
      {
        v6 = 817LL;
        goto LABEL_9;
      }
    }
    *((_DWORD *)this + 8) &= ~0x100u;
  }
  return 0LL;
}
