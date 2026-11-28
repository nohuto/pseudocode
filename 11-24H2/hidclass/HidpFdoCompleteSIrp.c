/*
 * XREFs of HidpFdoCompleteSIrp @ 0x18000AFBC
 * Callers:
 *     HidpFdoPowerDownPoCompletion @ 0x18000B2B0 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoCompletePendingS0IrpIfFastResumeDisabled @ 0x18001E464 (HidpFdoCompletePendingS0IrpIfFastResumeDisabled.c)
 *     HidpFdoPowerUpPoCompletion @ 0x180025AB0 (HidpFdoPowerUpPoCompletion.c)
 *     HIDSM_SxUninitialized @ 0x180026C80 (HIDSM_SxUninitialized.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x18000ADC4 (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 */

void __fastcall HidpFdoCompleteSIrp(_QWORD *a1, int *a2)
{
  _IRP *v2; // rbx
  char v5; // dl

  v2 = (_IRP *)a1[63];
  if ( v2 && v2 != MmBadPointer )
  {
    a1[63] = MmBadPointer;
    PoStartNextPowerIrp(v2);
    if ( a2 )
      v2->IoStatus.Status = *a2;
    v5 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v5,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        a1[84],
        4u,
        9u,
        0x2Au,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *a1,
        v2,
        v2->IoStatus.Status);
    IofCompleteRequest(v2, 0);
  }
}
