/*
 * XREFs of XilCoreDeviceSlot_ClearDeviceContext
 * Callers:
 *     UsbDevice_DisableCompletion
 *     UsbDevice_SetDeviceDisabled
 * Callees:
 *     WPP_RECORDER_SF_qd
 */

int __fastcall XilCoreDeviceSlot_ClearDeviceContext(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r10
  _UNKNOWN **v4; // rax

  v3 = *(_QWORD *)(a1[3] + 16LL);
  *(_QWORD *)(a1[7] + 8LL * a3) = 0LL;
  *(_QWORD *)(v3 + 8LL * a3) = 0LL;
  v4 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v4) = WPP_RECORDER_SF_qd(
                    *(PVOID *)(a1[1] + 72LL),
                    4u,
                    0xAu,
                    0xAu,
                    (LPGUID)&WPP_cb7a5c278baa3da630509d7564b04261_Traceguids,
                    a2,
                    a3);
  }
  return (int)v4;
}
