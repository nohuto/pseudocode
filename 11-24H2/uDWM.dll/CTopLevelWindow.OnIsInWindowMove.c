/*
 * XREFs of ?OnIsInWindowMove@CTopLevelWindow@@QEAAX_NAEBUtagRECT@@@Z
 * Callers:
 *     ?IsInWindowMoveChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OnDwmShrinkMoveSizeWindowNotification@CWindowList@@AEAAJPEAUHWND__@@IUtagPOINT@@I@Z
 * Callees:
 *     ?ClearInterpolationMode@CVisual@@QEAAXXZ
 *     ?OnWindowScaleUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetScale@CVisual@@QEAAXMM@Z
 */

void __fastcall CTopLevelWindow::OnIsInWindowMove(CTopLevelWindow *this, char a2, const struct tagRECT *a3)
{
  LONG left; // r10d
  __int64 v5; // rdx
  LONG top; // r9d
  float v8; // xmm3_4
  bool v9; // zf
  __int64 v10; // rdx
  int v11; // eax
  CVisual *v12; // rcx
  struct tagPOINT v13; // [rsp+30h] [rbp+8h] BYREF

  left = a3->left;
  v5 = *((_QWORD *)this + 89);
  top = a3->top;
  v8 = FLOAT_1_0;
  v13.x = a3->left;
  v9 = (*(_BYTE *)(v5 + 742) & 1) == 0;
  v13.y = top;
  if ( v9 )
  {
    if ( a2 )
    {
      v11 = 0;
      v8 = FLOAT_0_94999999;
      if ( a3->right - left >= 0 )
      {
        v11 = a3->right - left;
      }
      v13.x = left + (int)(float)((float)((float)((float)v11 * 0.050000012) * 0.5) + 0.5);
      v13.y = top - (int)(*((double *)CDesktopManager::s_pDesktopManagerInstance + 52) * -4.0);
    }
  }
  else
  {
    v10 = *(_QWORD *)(v5 + 448);
    v8 = *(float *)(v10 + 588);
    v13.x = left + *(_DWORD *)(v10 + 600);
    v13.y = top + HIDWORD(*(_QWORD *)(v10 + 600));
  }
  if ( *((float *)this + 28) != v8 || *((float *)this + 29) != v8 )
  {
    CVisual::SetScale(this, v8, v8);
    CTopLevelWindow::OnWindowScaleUpdated(this);
  }
  CVisual::SetOffset((struct tagPOINT *)this, &v13);
  v12 = (CVisual *)*((_QWORD *)this + 68);
  if ( v12 )
  {
    if ( a2 )
    {
      CVisual::SetInterpolationMode(v12, 6);
    }
    else
    {
      CVisual::ClearInterpolationMode(v12);
    }
  }
}
