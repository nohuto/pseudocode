/*
 * XREFs of ?SetActiveSource@CSuperWetInkManager@@AEAAXAEBUSuperWetStroke@1@@Z
 * Callers:
 *     ?OnUpdatedLocalInkReceived@CSuperWetInkManager@@AEAAXPEAVCSuperWetSource@@@Z
 * Callees:
 *     ?TryLookupDataForSource@CSuperWetInkManager@@AEAAPEAUSuperWetStroke@1@PEAVCSuperWetSource@@@Z
 *     ?TurnOffScribblingForTarget@CSuperWetInkManager@@AEBAXPEAVIMonitorTarget@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xx_EventWriteTransfer
 */

void __fastcall CSuperWetInkManager::SetActiveSource(struct CSuperWetSource **this, struct IMonitorTarget **a2)
{
  struct CSuperWetSource *v4; // rdx
  struct IMonitorTarget *v5; // rcx
  struct IMonitorTarget *v6; // rdx

  v4 = *this;
  if ( *a2 != *this )
  {
    if ( v4 )
    {
      v6 = (struct IMonitorTarget *)*((_QWORD *)CSuperWetInkManager::TryLookupDataForSource(
                                                  (CSuperWetInkManager *)this,
                                                  v4)
                                    + 1);
      if ( v6 )
      {
        if ( v6 != a2[1] )
        {
          CSuperWetInkManager::TurnOffScribblingForTarget((CSuperWetInkManager *)this, v6);
        }
      }
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
    {
      McTemplateU0xx_EventWriteTransfer((__int64)this, &EVTDESC_COMPUTESCRIBBLE_SOURCEACTIVE, *a2, *this);
    }
    v5 = *a2;
    *this = *a2;
    (*(void (__fastcall **)(struct IMonitorTarget *))(*(_QWORD *)v5 + 336LL))(v5);
  }
}
