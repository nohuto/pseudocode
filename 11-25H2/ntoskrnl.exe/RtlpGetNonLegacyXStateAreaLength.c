/*
 * XREFs of RtlpGetNonLegacyXStateAreaLength
 * Callers:
 *     KiInitializeUserApc
 * Callees:
 *     RtlpGetEntireXStateAreaLength2
 */

__int64 __fastcall RtlpGetNonLegacyXStateAreaLength(__int64 a1)
{
  if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
  {
    a1 &= SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | 0x8000000000000000uLL;
  }
  return (unsigned int)RtlpGetEntireXStateAreaLength2(a1, 0xFFFFF780000003D8uLL) - 512;
}
