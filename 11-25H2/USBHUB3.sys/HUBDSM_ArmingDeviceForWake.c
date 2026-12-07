/*
 * XREFs of HUBDSM_ArmingDeviceForWake
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_ControlTransfer
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDSM_ArmingDeviceForWake(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // cl
  char v3; // cl
  __int16 v4; // ax
  int v5; // eax
  char v7[8]; // [rsp+28h] [rbp-30h]

  v1 = *(_QWORD *)(a1 + 960);
  _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v1 + 16) + 32LL), 2u);
  v2 = *(_BYTE *)(v1 + 408) & 0x1F;
  *(_BYTE *)(v1 + 409) = 3;
  *(_WORD *)(v1 + 414) = 0;
  if ( (*(_DWORD *)(v1 + 1464) & 0x800) != 0 )
  {
    *(_WORD *)(v1 + 412) = 768;
    v3 = v2 & 0xFC | 1;
    v4 = 0;
  }
  else
  {
    *(_WORD *)(v1 + 412) = 0;
    v4 = 1;
    v3 = v2 & 0xFC;
  }
  *(_BYTE *)(v1 + 408) = v3;
  *(_WORD *)(v1 + 410) = v4;
  v5 = HUBMISC_ControlTransfer(
         *(_QWORD *)v1,
         *(_QWORD *)(v1 + 24),
         v1,
         (_QWORD *)(v1 + 256),
         (__int64)HUBDTX_ControlTransferComplete,
         0LL,
         0,
         1,
         *(_BYTE *)(v1 + 1520));
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v7 = v5;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
        2u,
        5u,
        0x22u,
        &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids,
        *(_QWORD *)v7);
    }
    HUBSM_AddEvent(v1 + 512, 4004);
  }
  return 1000LL;
}
