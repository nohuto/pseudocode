/*
 * XREFs of Controller_UpdateIdleTimeout
 * Callers:
 *     Controller_ConfigureS0IdleSettings
 *     Controller_IdleTimeoutUpdateWorker
 *     Controller_UpdateIdleTimeoutOnControllerFDOD0Entry
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_HwVerifierBreakIfEnabled
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

void __fastcall Controller_UpdateIdleTimeout(__int64 a1, int a2)
{
  __int64 v4; // rdx
  int v5; // eax
  __int128 v6; // [rsp+40h] [rbp-30h] BYREF
  __int128 v7; // [rsp+50h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-10h]

  if ( !*(_DWORD *)(a1 + 864) )
  {
    v6 = 0LL;
    v8 = 0;
    v7 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x10 )
      {
        LODWORD(v6) = -1;
      }
      else
      {
        LODWORD(v6) = *(_DWORD *)(WdfStructures + 128);
      }
    }
    else
    {
      LODWORD(v6) = 36;
    }
    v4 = *(_QWORD *)a1;
    *((_QWORD *)&v7 + 1) = 0x200000002LL;
    v8 = 2;
    *(_QWORD *)((char *)&v6 + 4) = 0x500000002LL;
    *(_QWORD *)&v7 = 0x200000002LL;
    HIDWORD(v6) = a2;
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 368))(
           WdfDriverGlobals,
           v4,
           &v6);
    if ( v5 >= 0 )
    {
      *(_DWORD *)(a1 + 1136) = a2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          *(PVOID *)(a1 + 72),
          4u,
          4u,
          0x21u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          a2);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 72),
          2u,
          4u,
          0x20u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          v5);
      }
      Controller_HwVerifierBreakIfEnabled(a1, 0LL, 0LL, 0x4000000LL, "Wake from Dx in S0 is missing (WDF)", 0LL, 0LL);
      *(_DWORD *)(a1 + 864) = 2;
    }
  }
}
