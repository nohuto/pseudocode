/*
 * XREFs of ACPIBuildProcessThermalZoneHid
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteGeneric
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessThermalZoneHid(__int64 a1)
{
  __int64 v1; // rax
  char v3; // r10
  const char *v4; // rcx
  const char *v5; // r8
  __int64 v6; // rdx

  v1 = *(_QWORD *)(a1 + 40);
  _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x200000000000uLL);
  *(_DWORD *)(a1 + 32) = 8;
  v3 = 0;
  v4 = byte_140073290;
  v5 = byte_140073290;
  if ( v1 )
  {
    v6 = *(_QWORD *)(v1 + 8);
    v3 = v1;
    if ( (v6 & 0x200000000000LL) != 0 )
    {
      v4 = *(const char **)(v1 + 608);
      if ( (v6 & 0x400000000000LL) != 0 )
      {
        v5 = *(const char **)(v1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x51u,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      0,
      v3,
      v4,
      v5);
  }
  ACPIBuildCompleteGeneric(0LL, 0, 0LL, a1);
  return 0LL;
}
