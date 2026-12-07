/*
 * XREFs of ?ModifiableRegion@Iter@CInputSpace@@QEAAPEAUCInputSpaceRegion@@XZ
 * Callers:
 *     ?_FindRegionForDisplay@CInputConfig@@AEAA_NAEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@AEBUCInputSpace@@AEBUtagQDC_DATA@@PEAPEAUCInputSpaceRegion@@@Z
 *     ?_ProcessInputSpace@CInputConfig@@AEAAXPEAUCInputSpace@@@Z
 * Callees:
 *     ?LockExclusivelyHeld@CInputConfig@@SA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CInputSpaceRegion *__fastcall CInputSpace::Iter::ModifiableRegion(CInputSpace::Iter *this, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // r8

  v3 = 0LL;
  if ( !CInputConfig::LockExclusivelyHeld((__int64)this, a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 140);
  }
  v4 = *((_QWORD *)this + 2);
  if ( v4 != *((_QWORD *)this + 1) )
  {
    return (struct CInputSpaceRegion *)(v4 + 16);
  }
  return (struct CInputSpaceRegion *)v3;
}
