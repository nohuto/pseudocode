/*
 * XREFs of ?SetHolographic@CTopLevelWindow@@QEAAJ_N@Z
 * Callers:
 *     ?SetHolographic@CWindowList@@UEAAJPEAUIDwmWindow@@_N@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 */

__int64 __fastcall CTopLevelWindow::SetHolographic(CTopLevelWindow *this, char a2)
{
  unsigned __int32 v3; // ebx
  char v4; // cl
  signed __int32 updated; // eax

  v3 = 0;
  v4 = *((_BYTE *)this + 201);
  if ( a2 != ((v4 & 2) != 0) )
  {
    *((_BYTE *)this + 201) = (2 * a2) | v4 & 0xFD;
    updated = CTopLevelWindow::UpdateWindowVisuals((CAtlasedImage **)this);
    v3 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x116u, 0LL);
    }
    else
    {
      CTopLevelWindow::ShowWindow(this, (*((_BYTE *)this + 201) & 2) == 0);
    }
  }
  return v3;
}
