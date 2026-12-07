/*
 * XREFs of ?OnTitleBackgroundChange@CLivePreview@@QEAAXPEBVCWindowData@@K@Z
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?ResyncTitleBackgroundColorForClonedWindow@CTopLevelWindow@@QEAAJK@Z
 */

void __fastcall CLivePreview::OnTitleBackgroundChange(CLivePreview *this, const struct CWindowData *a2)
{
  __int64 i; // r9
  __int64 v3; // rax

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 80); i = (unsigned int)(i + 1) )
  {
    v3 = *((_QWORD *)this + 37);
    if ( *(const struct CWindowData **)(v3 + 48 * i + 8) == a2 )
    {
      CTopLevelWindow::ResyncTitleBackgroundColorForClonedWindow(*(CTopLevelWindow **)(v3 + 48 * i));
      return;
    }
  }
}
