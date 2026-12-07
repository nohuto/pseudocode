/*
 * XREFs of ?Stop@LongPowerButtonHoldListener@@QEAAXXZ
 * Callers:
 *     ??1LongPowerButtonHoldListener@@QEAA@XZ
 *     ?Initialize@DisplayDiagnostics@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall LongPowerButtonHoldListener::Stop(LongPowerButtonHoldListener *this)
{
  if ( *(_QWORD *)this )
  {
    ExUnsubscribeWnfStateChange();
    *(_QWORD *)this = 0LL;
  }
}
