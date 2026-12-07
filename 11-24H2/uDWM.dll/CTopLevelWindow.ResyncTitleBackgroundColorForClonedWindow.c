/*
 * XREFs of ?ResyncTitleBackgroundColorForClonedWindow@CTopLevelWindow@@QEAAJK@Z
 * Callers:
 *     ?NotifyTlwTitleBackgroundChange@CDesktopThumbnailBase@@QEAAXPEBVCTopLevelWindow@@K@Z
 *     ?OnTitleBackgroundChange@CLivePreview@@QEAAXPEBVCWindowData@@K@Z
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopLevelWindow::ResyncTitleBackgroundColorForClonedWindow(CTopLevelWindow *this)
{
  unsigned __int32 v1; // ebx
  signed __int32 v4; // eax

  v1 = 0;
  if ( *((_QWORD *)this + 65) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 66) + 32LL))(*((_QWORD *)this + 66));
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 65) + 48LL))(*((_QWORD *)this + 65));
    v1 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x145Au, 0LL);
    }
  }
  return v1;
}
