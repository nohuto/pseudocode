/*
 * XREFs of PpmHeteroHgsCpuSupportedForContainment
 * Callers:
 *     PpmHeteroHgsDetectContainmentPresence
 * Callees:
 *     Feature_PpmParkEx__private_IsEnabledNoReportingNoInline
 *     KeQueryActiveNodeCount
 */

bool PpmHeteroHgsCpuSupportedForContainment()
{
  char v0; // bl
  unsigned __int64 IsEnabledNoReportingNoInline; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int8 CpuModel; // al
  __int64 v4; // rdx

  v0 = 0;
  IsEnabledNoReportingNoInline = Feature_PpmParkEx__private_IsEnabledNoReportingNoInline();
  if ( !(_DWORD)IsEnabledNoReportingNoInline
    || (unsigned __int16)KiActiveGroups <= 1u
    && (IsEnabledNoReportingNoInline = KeQueryActiveNodeCount(), (unsigned __int16)IsEnabledNoReportingNoInline <= 1u) )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    if ( CurrentPrcb->CpuVendor == 2 )
    {
      if ( CurrentPrcb->CpuType > 15 )
      {
        return 1;
      }
      if ( CurrentPrcb->CpuType == 6 )
      {
        CpuModel = CurrentPrcb->CpuModel;
        if ( CpuModel != 0xAA )
        {
          LOBYTE(IsEnabledNoReportingNoInline) = CpuModel + 84;
          if ( (unsigned __int8)IsEnabledNoReportingNoInline > 0x21u )
          {
            return CurrentPrcb->CpuModel == 0xD5;
          }
          v4 = 0x306030201LL;
          if ( !_bittest64(&v4, IsEnabledNoReportingNoInline) )
          {
            return CurrentPrcb->CpuModel == 0xD5;
          }
        }
        return 1;
      }
    }
  }
  return v0;
}
