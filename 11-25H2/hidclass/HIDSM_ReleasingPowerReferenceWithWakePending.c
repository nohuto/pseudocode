/*
 * XREFs of HIDSM_ReleasingPowerReferenceWithWakePending @ 0x180018B50
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180005060 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HIDSM_ReleasingPowerReferenceWithWakePending(__int64 a1)
{
  HidpFdoReleasePoFxPowerReferenceWithTag(*(_QWORD *)(a1 + 960), 1);
  return 2013LL;
}
