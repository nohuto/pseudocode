/*
 * XREFs of FreeFunctionPDOResources @ 0x1400296F4
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1400015A4 (PrepareParentFDOForRemove.c)
 * Callees:
 *     UsbcDereferencePdo @ 0x14000B1E0 (UsbcDereferencePdo.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B328 (WPP_RECORDER_SF_qD.c)
 *     WaitForSignal @ 0x1400287C4 (WaitForSignal.c)
 *     FreeResourcesForFunctionSuspend @ 0x1400297B4 (FreeResourcesForFunctionSuspend.c)
 */

void __fastcall FreeFunctionPDOResources(_DWORD *a1)
{
  __int64 *v2; // rdi
  PDEVICE_OBJECT *v3; // rsi
  int v4; // [rsp+30h] [rbp-18h]

  v2 = (__int64 *)(a1 + 98);
  v3 = (PDEVICE_OBJECT *)(a1 + 56);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v4 = a1[1];
    WPP_RECORDER_SF_qD(*v2, 4u, 2u, 0x2Du, (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids, *v3, v4);
  }
  FreeResourcesForFunctionSuspend(a1);
  a1[6] = a1[5];
  a1[5] = 10;
  UsbcDereferencePdo((__int64)a1);
  WaitForSignal(a1 + 78, "removeEvent", *v2);
  IoDeleteDevice(*v3);
}
