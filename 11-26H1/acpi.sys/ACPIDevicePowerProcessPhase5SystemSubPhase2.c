/*
 * XREFs of ACPIDevicePowerProcessPhase5SystemSubPhase2
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteGenericPhase
 *     AMLIResumeInterpreter
 *     WPP_RECORDER_SF_qqss
 */

__int64 __fastcall ACPIDevicePowerProcessPhase5SystemSubPhase2(__int64 a1)
{
  _QWORD *v1; // rax
  char v3; // r10
  const char *v4; // rcx
  const char *v5; // r8
  __int64 v6; // rdx
  bool v7; // zf

  v1 = *(_QWORD **)(a1 + 40);
  v3 = 0;
  v4 = byte_140073290;
  v5 = byte_140073290;
  if ( v1 )
  {
    v6 = v1[1];
    v3 = (char)v1;
    if ( (v6 & 0x200000000000LL) != 0 )
    {
      v4 = (const char *)v1[76];
      if ( (v6 & 0x400000000000LL) != 0 )
      {
        v5 = (const char *)v1[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x55u,
      (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1,
      v3,
      v4,
      v5);
  }
  v7 = *(_DWORD *)(a1 + 104) == 1;
  *(_DWORD *)(a1 + 212) = 5;
  if ( !v7 )
  {
    AMLIResumeInterpreter();
  }
  ACPIDeviceCompleteGenericPhase(0LL, 0, 0LL, a1);
  return 0LL;
}
