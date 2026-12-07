/*
 * XREFs of HUBDTX_DisarmDeviceForWakeUsingControlTransfer
 * Callers:
 *     HUBDSM_DisarmingDeviceForWakeOnD0Entry
 *     HUBDSM_DisarmingDeviceForWakeOnPortResumed
 * Callees:
 *     HUBMISC_ControlTransfer
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDTX_DisarmDeviceForWakeUsingControlTransfer(__int64 a1)
{
  char v2; // cl
  bool v3; // zf
  __int16 v4; // dx
  char v5; // cl
  char v6; // al
  __int64 result; // rax
  char v8[8]; // [rsp+28h] [rbp-30h]

  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a1 + 16) + 32LL), 0xFFFFFFFD);
  v2 = *(_BYTE *)(a1 + 408) & 0x1F;
  *(_WORD *)(a1 + 414) = 0;
  v3 = (*(_DWORD *)(a1 + 1464) & 0x800) == 0;
  *(_WORD *)(a1 + 412) = 0;
  if ( v3 )
  {
    v4 = 1;
    v5 = v2 & 0xFC;
    v6 = 1;
  }
  else
  {
    v4 = 0;
    v5 = v2 & 0xFC | 1;
    v6 = 3;
  }
  *(_BYTE *)(a1 + 409) = v6;
  *(_BYTE *)(a1 + 408) = v5;
  *(_WORD *)(a1 + 410) = v4;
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
      *(_DWORD *)v8 = result;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x23u,
        &WPP_7c6c147431683652fa9b9381cf549126_Traceguids,
        *(_QWORD *)v8);
    }
    return HUBSM_AddEvent(a1 + 512, 4004);
  }
  return result;
}
