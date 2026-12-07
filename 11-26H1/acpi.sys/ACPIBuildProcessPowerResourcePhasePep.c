/*
 * XREFs of ACPIBuildProcessPowerResourcePhasePep
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIBuildCompleteGeneric
 *     AcpiNotifyPlExtDiscoverDeviceAsync
 *     WPP_RECORDER_SF_Lqs
 */

__int64 __fastcall ACPIBuildProcessPowerResourcePhasePep(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  int v5; // ebx
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-58h]
  int v9; // [rsp+40h] [rbp-38h] BYREF
  char v10; // [rsp+44h] [rbp-34h]

  v3 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 32) = 4;
  v5 = 0;
  if ( (*(_DWORD *)(v3 + 16) & 0x4000LL) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v3 + 16), 0x4000uLL);
    v5 = AcpiNotifyPlExtDiscoverDeviceAsync(
           *(volatile signed __int32 **)(v3 + 32),
           (__int64)ACPIBuildDiscoverPowerNodeCompletion,
           a1);
    if ( v5 < 0 )
    {
      v6 = *(_QWORD *)(v3 + 32);
      v9 = 0;
      v10 = 0;
      v9 = *(_DWORD *)(*(_QWORD *)v6 + 40LL);
      v10 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqs(WPP_GLOBAL_Control->AutoLogContext, 2u, a3, 0x38u, v8, v5, v3, (const char *)&v9);
      }
    }
  }
  v9 = 0;
  v10 = 0;
  if ( v3 )
  {
    v9 = *(_DWORD *)(**(_QWORD **)(v3 + 32) + 40LL);
    v10 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqs(WPP_GLOBAL_Control->AutoLogContext, 4u, a3, 0x39u, v8, v5, v3, (const char *)&v9);
  }
  if ( v5 != 259 )
  {
    ACPIBuildCompleteGeneric(0LL, v5, 0LL, a1);
  }
  return (unsigned int)v5;
}
