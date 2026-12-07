/*
 * XREFs of ?SetExcludeFromDDA@CTopLevelWindow@@QEAAJ_N@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CTopLevelWindow@@AEAAJPEAV1@W4CloneOptions@@@Z
 *     ?SetExcludeFromDDA@CWindowList@@UEAAJPEAUIDwmWindow@@_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PartitionSetExcludeFromDDA@CVisualProxy@@QEAAJ_N@Z
 */

__int64 __fastcall CTopLevelWindow::SetExcludeFromDDA(CTopLevelWindow *this, char a2)
{
  unsigned __int32 v2; // ebx
  signed __int32 v4; // eax

  v2 = 0;
  if ( a2 != ((*((_BYTE *)this + 201) & 4) != 0) )
  {
    *((_BYTE *)this + 201) = (4 * a2) | *((_BYTE *)this + 201) & 0xFB;
    v4 = CVisualProxy::PartitionSetExcludeFromDDA(*((CVisualProxy **)this + 2), a2);
    v2 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x124u, 0LL);
    }
  }
  return v2;
}
