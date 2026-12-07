/*
 * XREFs of HUBDTX_SetDevicePDChargingPolicyUsingControlTransfer
 * Callers:
 *     HUBDSM_SettingDevicePDChargingPolicy
 * Callees:
 *     HUBMISC_ControlTransfer
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDTX_SetDevicePDChargingPolicyUsingControlTransfer(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+28h] [rbp-30h]

  *(_BYTE *)(a1 + 408) &= 0x1Cu;
  *(_BYTE *)(a1 + 409) = 3;
  *(_WORD *)(a1 + 414) = 0;
  *(_WORD *)(a1 + 410) = 54;
  *(_WORD *)(a1 + 412) = (*(_DWORD *)(*(_QWORD *)a1 + 92LL) == 100) + 1;
  result = HUBMISC_ControlTransfer(
             *(_QWORD *)a1,
             *(_QWORD *)(a1 + 24),
             a1,
             (_QWORD *)(a1 + 256),
             (__int64)HUBDTX_ControlTransferComplete,
             0LL,
             0,
             1,
             *(_BYTE *)(a1 + 1520));
  if ( (int)result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v3) = result;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x79u,
        &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids,
        v3);
    }
    return HUBSM_AddEvent(a1 + 512, 4004);
  }
  return result;
}
