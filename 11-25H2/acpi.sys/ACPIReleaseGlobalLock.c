/*
 * XREFs of ACPIReleaseGlobalLock
 * Callers:
 *     ACPIIoctlReleaseGlobalLock
 *     GlobalLockEventHandler
 * Callees:
 *     ACPIAcquireHardwareGlobalLock
 *     ACPIStartNextGlobalLockRequest
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qq
 *     WRITE_PM1_CONTROL
 */

__int64 __fastcall ACPIReleaseGlobalLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  bool v6; // zf
  volatile signed __int32 *v7; // rdx
  signed __int32 v8; // ecx
  signed __int32 v9; // eax
  int v11; // [rsp+30h] [rbp-18h]

  v5 = *((_QWORD *)AcpiInformation + 9);
  if ( a1 == v5 )
  {
    v6 = (*((_DWORD *)AcpiInformation + 20))-- == 1;
    if ( v6 )
    {
      *((_QWORD *)AcpiInformation + 9) = 0LL;
      v7 = (volatile signed __int32 *)*((_QWORD *)AcpiInformation + 5);
      v8 = *v7;
      if ( !*((_BYTE *)AcpiInformation + 84) )
      {
        do
        {
          v9 = _InterlockedCompareExchange(v7, v8 & 0xFFFFFFFC, v8);
          v6 = v8 == v9;
          v8 = v9;
        }
        while ( !v6 );
        if ( (v9 & 1) != 0 )
        {
          WRITE_PM1_CONTROL(4, 0);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          3u,
          0x11u,
          (LPGUID)&WPP_46fdfefd1e063d3591824ef1bcf3110e_Traceguids,
          a1);
      }
      if ( *((_UNKNOWN **)AcpiInformation + 6) != (_UNKNOWN *)((char *)AcpiInformation + 48)
        && ACPIAcquireHardwareGlobalLock(*((volatile signed __int32 **)AcpiInformation + 5), (__int64)v7, a3, a4) )
      {
        ACPIStartNextGlobalLockRequest();
      }
      return 0LL;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v11 = *((_DWORD *)AcpiInformation + 20);
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0x10u,
      (LPGUID)&WPP_46fdfefd1e063d3591824ef1bcf3110e_Traceguids,
      *((_QWORD *)AcpiInformation + 9),
      v11);
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        3u,
        0xFu,
        (LPGUID)&WPP_46fdfefd1e063d3591824ef1bcf3110e_Traceguids,
        v5,
        a1);
    }
    return 3222536215LL;
  }
}
