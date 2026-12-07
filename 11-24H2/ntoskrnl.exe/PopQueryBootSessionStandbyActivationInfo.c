/*
 * XREFs of PopQueryBootSessionStandbyActivationInfo
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmQueryPlatformStateResidency
 */

__int64 __fastcall PopQueryBootSessionStandbyActivationInfo(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_140E67888 )
  {
    guard_dispatch_icall_no_overrides(a1 + 24);
    *(_QWORD *)(a1 + 8) = PpmQueryPlatformStateResidency(dword_140E27F40);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v1;
}
