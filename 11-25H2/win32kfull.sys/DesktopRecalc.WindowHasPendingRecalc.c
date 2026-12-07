/*
 * XREFs of ?WindowHasPendingRecalc@DesktopRecalc@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?GetActionTopology@@YA_NAEBU_WINDOW_ACTION@@_NPEAUtagWND@@PEAPEAVCMonitorTopology@@@Z
 *     CheckFullScreen
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?HasPendingRecalc@CRecalcProp@@QEAA_NPEBUtagWND@@@Z
 */

bool __fastcall DesktopRecalc::WindowHasPendingRecalc(DesktopRecalc *this, const struct tagWND *a2)
{
  __int64 v3; // rdx
  CRecalcProp *RecalcProperty; // rax

  if ( (unsigned int)UserIsDisconnectConnection(this, a2) )
  {
    LOBYTE(RecalcProperty) = 1;
  }
  else
  {
    RecalcProperty = CRecalcProp::GetRecalcProperty(this, v3);
    if ( RecalcProperty )
    {
      LOBYTE(RecalcProperty) = CRecalcProp::HasPendingRecalc(RecalcProperty, this) != 0;
    }
  }
  return (char)RecalcProperty;
}
