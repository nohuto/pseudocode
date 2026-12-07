/*
 * XREFs of ?SetPassiveUpdateMode@CTopLevelWindow@@QEAAJ_N@Z
 * Callers:
 *     ?SetPassiveUpdateMode@CWindowList@@UEAAJPEAUIDwmWindow@@_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetPassiveUpdateMode@CVisualProxy@@QEAAJ_N@Z
 */

__int64 __fastcall CTopLevelWindow::SetPassiveUpdateMode(CTopLevelWindow *this, char a2)
{
  unsigned __int32 v2; // ebx
  signed __int32 updated; // eax

  v2 = 0;
  if ( a2 != ((*((_BYTE *)this + 201) & 8) != 0) )
  {
    *((_BYTE *)this + 201) = (8 * a2) | *((_BYTE *)this + 201) & 0xF7;
    updated = CVisualProxy::SetPassiveUpdateMode(*((CVisualProxy **)this + 2), a2);
    v2 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x131u, 0LL);
    }
  }
  return v2;
}
