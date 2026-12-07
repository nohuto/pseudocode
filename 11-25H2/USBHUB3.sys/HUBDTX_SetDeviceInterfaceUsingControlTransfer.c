/*
 * XREFs of HUBDTX_SetDeviceInterfaceUsingControlTransfer
 * Callers:
 *     HUBDSM_SettingDeviceInterfaceInSettingInterfaceOnFailureForCompat
 * Callees:
 *     HUBMISC_ControlTransfer
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDTX_SetDeviceInterfaceUsingControlTransfer(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax
  char v8[8]; // [rsp+28h] [rbp-30h]
  char v9; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
  {
    *(_BYTE *)(a1 + 408) = *(_BYTE *)(a1 + 408) & 0x1C | 1;
    v4 = *(_QWORD *)(v2 + 32);
    *(_BYTE *)(a1 + 409) = 11;
    *(_WORD *)(a1 + 410) = *(unsigned __int8 *)(v4 + 3);
    *(_WORD *)(a1 + 412) = *(unsigned __int8 *)(v4 + 2);
    *(_WORD *)(a1 + 414) = 0;
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a1 + 64) + 28LL), 0xFFFFFFFD);
    v5 = *(_QWORD *)(a1 + 24);
    v6 = *(_QWORD *)a1;
    v9 = *(_BYTE *)(a1 + 1520);
    *(_QWORD *)(a1 + 64) = 0LL;
    result = HUBMISC_ControlTransfer(
               v6,
               v5,
               a1,
               (_QWORD *)(a1 + 256),
               (__int64)HUBDTX_ControlTransferComplete,
               0LL,
               0,
               0,
               v9);
    if ( (int)result >= 0 )
    {
      return result;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v8 = result;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x4Bu,
        &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids,
        *(_QWORD *)v8);
    }
    v3 = 4004;
  }
  else
  {
    v3 = 4012;
  }
  return HUBSM_AddEvent(a1 + 512, v3);
}
