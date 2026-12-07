/*
 * XREFs of ?UpdateNotificationMode@CCursorVisual@@QEAAXXZ
 * Callers:
 *     ?EndUpdateCursors@CGlobalComposition@@UEAAXXZ
 * Callees:
 *     ?GetDesktopTree@CVisual@@QEBAPEAVCDesktopTree@@XZ
 *     ?NeedsCursorPositionUpdates@CDesktopTree@@QEBA_NPEBVCCursorVisual@@@Z
 */

void __fastcall CCursorVisual::UpdateNotificationMode(CCursorVisual *this)
{
  bool v1; // di
  _QWORD *v3; // rcx
  CDesktopTree *DesktopTree; // rax
  __int64 v5; // rbx

  v1 = 0;
  if ( *((_QWORD *)this + 88) )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 3);
    if ( *((_QWORD *)this + 89) == v3[115] || v3[774] != v3[775] )
    {
      v1 = 1;
    }
    else
    {
      DesktopTree = CVisual::GetDesktopTree(this);
      if ( DesktopTree )
      {
        v1 = CDesktopTree::NeedsCursorPositionUpdates(DesktopTree, this) != 0;
      }
    }
    v5 = *((_QWORD *)this + 88);
    EnterCriticalSection(&g_CursorManager);
    *(_BYTE *)(v5 + 90) = v1;
    LeaveCriticalSection(&g_CursorManager);
  }
}
