/*
 * XREFs of ?DxgkPowerRuntimeDevicePowerNotRequiredCallback@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     DpiRequestDevicePowerState
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall DxgkPowerRuntimeDevicePowerNotRequiredCallback(void *a1, __int64 a2, __int64 a3)
{
  int v4; // [rsp+20h] [rbp-18h]
  int v5; // [rsp+28h] [rbp-10h]

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    v5 = 0;
    v4 = 0;
    McTemplateK0pqq_EtwWriteTransfer((__int64)a1, &Dxgk_PowerRuntimeDevicePowerRequiredCallback, a3, a1, v4, v5);
  }
  if ( !*((_BYTE *)a1 + 204) )
  {
    DpiRequestDevicePowerState(*((_QWORD *)a1 + 27), 4, 2);
  }
  PoFxCompleteDevicePowerNotRequired(*((POHANDLE *)a1 + 410));
}
