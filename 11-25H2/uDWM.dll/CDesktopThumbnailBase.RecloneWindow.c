/*
 * XREFs of ?RecloneWindow@CDesktopThumbnailBase@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?ChildContentChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?_GetIndex@CDesktopThumbnailBase@@IEAAHPEBVCTopLevelWindow@@@Z
 *     ?CloneVisualTreeForLivePreview@CTopLevelWindow@@QEAAJ_NPEAPEAV1@@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 */

void __fastcall CDesktopThumbnailBase::RecloneWindow(CDesktopThumbnailBase *this, const struct CTopLevelWindow **a2)
{
  int Index; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  CVisualProxy **v7; // r11
  __int64 v8; // rdi
  signed __int32 v9; // eax
  __int64 v10; // rdi
  struct CVisual *v11; // rbx
  __int64 v12; // rax
  CBaseObject *v13; // rcx
  struct CVisual *v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = 0LL;
  if ( a2[55] )
  {
    Index = CDesktopThumbnailBase::_GetIndex(this, a2[55]);
    v8 = (unsigned int)Index;
    if ( Index >= 0 )
    {
      CContainerVisual::RenderRecursive(v7, v5, v6);
      v9 = CTopLevelWindow::CloneVisualTreeForLivePreview(a2[55], 0, &v14);
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0xAEu, 0LL);
        v13 = v14;
      }
      else
      {
        v10 = 2 * v8;
        v11 = v14;
        CContainerVisual::InsertChildBefore(
          this,
          (CMILRefCountBase ***)v14,
          *(CMILRefCountBase ****)(*((_QWORD *)this + 25) + 8 * v10 + 8));
        CContainerVisual::RemoveChild(this, *(struct CVisualProxy ***)(*((_QWORD *)this + 25) + 8 * v10 + 8));
        v12 = *((_QWORD *)this + 25);
        v13 = *(CBaseObject **)(v12 + 8 * v10 + 8);
        *(_QWORD *)(v12 + 8 * v10 + 8) = v11;
      }
      if ( v13 )
      {
        CBaseObject::Release(v13);
      }
    }
  }
}
