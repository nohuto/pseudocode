/*
 * XREFs of ?OnZOrderUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 * Callers:
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StartMinimizeAnimationForDisplayChange@CTopLevelWindow3D@@QEAAJXZ
 *     ?ZOrder@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callees:
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTopLevelWindow3D::OnZOrderUpdated(CTopLevelWindow3D *this, char a2)
{
  unsigned __int32 v2; // ebx
  int v4; // ecx
  __int64 v6; // rdx
  __int64 v7; // rdi
  struct CRenderDataVisual *RootVisualForDesktop; // rax
  signed __int32 inserted; // eax

  v2 = 0;
  if ( a2 || (v4 = *((_DWORD *)this + 84), (unsigned int)(v4 - 1) <= 1) || (unsigned int)(v4 - 4) <= 0xE )
  {
    v6 = *((_QWORD *)this + 36);
    v7 = *(_QWORD *)(v6 + 440);
    if ( *(_QWORD *)(v7 + 24) )
    {
      if ( (*(_BYTE *)(v6 + 742) & 0x10) != 0 )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(v6 + 600) + 440LL);
      }
      RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                               *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                               *(_QWORD *)(v6 + 136));
      inserted = VisualCollection::InsertRelative(
                   (struct CRenderDataVisual *)((char *)RootVisualForDesktop + 144),
                   (CMILRefCountBase ***)this,
                   (CMILRefCountBase ***)v7,
                   1u);
      v2 = inserted;
      if ( inserted < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x27Bu, 0LL);
      }
    }
  }
  return v2;
}
