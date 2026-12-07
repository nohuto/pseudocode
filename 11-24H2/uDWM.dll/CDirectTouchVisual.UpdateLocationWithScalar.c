/*
 * XREFs of ?UpdateLocationWithScalar@CDirectTouchVisual@@IEAAJPEBUtagPOINT@@PEBUtagRECT@@M@Z
 * Callers:
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartHold@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?UpdateLocation@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@@Z
 *     ?UpdateTransition@CDirectTouchVisual@@MEAAJXZ
 * Callees:
 *     ?GetBoundedContactWidth@CContactManager@@QEAAHHUtagPOINT@@@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 */

__int64 __fastcall CDirectTouchVisual::UpdateLocationWithScalar(
        CDirectTouchVisual *this,
        const struct tagPOINT *a2,
        const struct tagRECT *a3,
        float a4)
{
  int v7; // edx
  _DWORD *v8; // rbx
  int v9; // eax
  CVisual *v10; // rcx
  int v11; // eax
  int v12; // ebx

  *((float *)this + 77) = a4;
  v7 = a3->right - a3->left;
  if ( v7 <= a3->bottom - a3->top )
  {
    v7 = a3->bottom - a3->top;
  }
  v8 = (_DWORD *)((char *)this + 280);
  v9 = (int)(float)((float)(int)CContactManager::GetBoundedContactWidth(this, v7, *a2) * a4);
  *((_DWORD *)this + 70) = v9;
  if ( v9 < 1 )
  {
    *v8 = 1;
    v9 = 1;
  }
  v10 = (CVisual *)*((_QWORD *)this + 46);
  *((_DWORD *)this + 71) = v9;
  CVisual::SetSize(v10, (const struct tagSIZE *)this + 35);
  *((struct tagPOINT *)this + 32) = *a2;
  v11 = *v8 / 2;
  *(struct tagRECT *)((char *)this + 264) = *a3;
  v12 = a2->y - *((_DWORD *)this + 71) / 2;
  CVisual::SetInsetFromParentLeft(*((CVisual **)this + 46), a2->x - v11);
  CVisual::SetInsetFromParentTop(*((CVisual **)this + 46), v12);
  return 0LL;
}
