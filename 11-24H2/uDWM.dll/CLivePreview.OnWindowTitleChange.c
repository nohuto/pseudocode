/*
 * XREFs of ?OnWindowTitleChange@CLivePreview@@QEAAXPEBVCWindowData@@@Z
 * Callers:
 *     ?_AnimateOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?TextChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?UpdateTitle@CTopLevelWindow@@QEAAJPEAG@Z
 */

void __fastcall CLivePreview::OnWindowTitleChange(CLivePreview *this, unsigned __int16 **a2)
{
  __int64 i; // r8
  __int64 v3; // rax

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 80); i = (unsigned int)(i + 1) )
  {
    v3 = *((_QWORD *)this + 37);
    if ( *(unsigned __int16 ***)(v3 + 48 * i + 8) == a2 )
    {
      CTopLevelWindow::UpdateTitle(*(CTopLevelWindow **)(v3 + 48 * i), a2[2]);
      return;
    }
  }
}
