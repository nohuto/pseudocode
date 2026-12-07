/*
 * XREFs of ??1LongPowerButtonHoldListener@@QEAA@XZ
 * Callers:
 *     ??1DisplayDiagnostics@@QEAA@XZ
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ?Stop@LongPowerButtonHoldListener@@QEAAXXZ
 */

void __fastcall LongPowerButtonHoldListener::~LongPowerButtonHoldListener(LongPowerButtonHoldListener *this)
{
  LongPowerButtonHoldListener::Stop(this);
  DXGFASTMUTEX::~DXGFASTMUTEX((LongPowerButtonHoldListener *)((char *)this + 24));
}
