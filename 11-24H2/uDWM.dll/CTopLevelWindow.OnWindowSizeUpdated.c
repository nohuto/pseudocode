/*
 * XREFs of ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 * Callers:
 *     ?OnWindowSizeUpdated@CWindowData@@QEAAJXZ
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 * Callees:
 *     ?GetBorderRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N@Z
 *     ?NotifyMouseLeave@CTopLevelWindow@@QEAAXXZ
 *     ?SetBorderRect@CWindowBorder@@QEAAXAEBUtagRECT@@@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTopLevelWindow::OnWindowSizeUpdated(CTopLevelWindow *this)
{
  _DWORD *v2; // rcx
  LONG v3; // eax
  LONG v4; // eax
  struct tagRECT *BorderRect; // rax
  struct tagRECT v7; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_DWORD *)*((_QWORD *)this + 89);
  v3 = v2[14] - v2[12];
  if ( v3 < 0 )
  {
    v3 = 0;
  }
  v7.left = v3;
  v4 = v2[15] - v2[13];
  if ( v4 < 0 )
  {
    v4 = 0;
  }
  v7.top = v4;
  CVisual::SetSize(this, (const struct tagSIZE *)&v7);
  BorderRect = CTopLevelWindow::GetBorderRect(this, &v7, 0);
  CWindowBorder::SetBorderRect(*((CWindowBorder **)this + 28), BorderRect);
  CTopLevelWindow::NotifyMouseLeave(this);
  CVisual::SetDirtyFlags(this, 0x4000000);
  return 0LL;
}
