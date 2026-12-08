/*
 * XREFs of UsbDevice_ControllerGone
 * Callers:
 *     Controller_InitiateRecovery
 * Callees:
 *     _guard_dispatch_icall
 *     ESM_AddEsmEvent
 *     Feature_XCERCNR__private_IsEnabledDeviceUsageNoInline
 *     UsbDevice_QueueConfigureEndpointEvent
 */

void __fastcall UsbDevice_ControllerGone(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  unsigned int v6; // r14d
  __int64 i; // rdi
  __int64 v8; // rsi
  __int64 v9; // rdx

  v4 = 0LL;
  v6 = -1073741595;
  for ( i = 1LL; i != 32; ++i )
  {
    v8 = *(_QWORD *)(a1 + 8 * i + 176);
    if ( v8 )
    {
      if ( (unsigned int)Feature_XCERCNR__private_IsEnabledDeviceUsageNoInline() )
      {
        _InterlockedOr((volatile signed __int32 *)(v8 + 36), 1u);
      }
      ESM_AddEsmEvent(v8, 19);
    }
  }
  if ( *(_QWORD *)(a1 + 432) )
  {
    v4 = *(_QWORD *)(a1 + 432);
    *(_QWORD *)(a1 + 432) = 0LL;
    v6 = *(_BYTE *)(a1 + 440) == 0 ? 0xC00000E5 : 0;
  }
  if ( *(_QWORD *)(a1 + 448) )
  {
    v9 = 1LL;
    if ( *(int *)(a1 + 456) < 0 )
    {
      v9 = 2LL;
    }
    UsbDevice_QueueConfigureEndpointEvent(a1, v9, a3, a4);
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01033 + 2104))(
      WdfDriverGlobals,
      v4,
      v6,
      a4);
  }
}
