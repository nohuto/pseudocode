/*
 * XREFs of ?UpdateHolographicSlate@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?CreateHolographicSlate@CTopLevelWindow@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseHolographicSlate@CTopLevelWindow@@AEAAXXZ
 */

__int64 __fastcall CTopLevelWindow::UpdateHolographicSlate(CTopLevelWindow *this)
{
  unsigned __int32 v1; // ebx
  signed __int32 HolographicSlate; // eax

  v1 = 0;
  if ( (*((_BYTE *)this + 201) & 2) != 0 )
  {
    HolographicSlate = CTopLevelWindow::CreateHolographicSlate(this);
    v1 = HolographicSlate;
    if ( HolographicSlate < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, HolographicSlate, 0x13Cu, 0LL);
    }
  }
  else
  {
    CTopLevelWindow::ReleaseHolographicSlate(this);
  }
  return v1;
}
