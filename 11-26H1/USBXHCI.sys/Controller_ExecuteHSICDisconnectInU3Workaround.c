/*
 * XREFs of Controller_ExecuteHSICDisconnectInU3Workaround
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     Controller_ExecuteDSM
 *     Controller_ExecuteHSICDisconnectInU3WorkaroundDirect
 *     Controller_IsSecureDevice
 *     WPP_RECORDER_SF_q
 */

char __fastcall Controller_ExecuteHSICDisconnectInU3Workaround(__int64 a1, char a2)
{
  __int64 v3; // rax
  char v5; // dl
  __int64 *v6; // rcx

  v3 = *(_QWORD *)(a1 + 736) >> 60;
  if ( (*(_QWORD *)(a1 + 736) & 0x1000000000000000LL) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a1 + 72),
        4u,
        4u,
        0x130u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        *(_QWORD *)a1);
    }
    if ( Controller_IsSecureDevice(a1) )
    {
      LOBYTE(v3) = Controller_ExecuteHSICDisconnectInU3WorkaroundDirect((__int64)v6, v5);
    }
    else
    {
      LOBYTE(v3) = Controller_ExecuteDSM(v6, &GUID_DSM_ENABLE_RTD3, 6 - (unsigned int)(a2 != 0), 0, 0LL, 0);
    }
  }
  return v3;
}
