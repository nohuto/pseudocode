/*
 * XREFs of rimDoRimDevChange
 * Callers:
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMCreateDev
 *     RIMDoOnPnpNotification
 *     rimDoRimDevChangeAsyncWorkItem
 *     RIMFreeSpecificDev
 *     rimHandleAnyPnpRemovePendingDevices
 *     RIMIDERemoveInjectionDevice
 *     RIMOnPnpNotification
 *     RIMUnregisterForInput
 * Callees:
 *     ?RimDevice@RIM@InputTraceLogging@@SAXPEBURIMDEV@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimDoRimDevChangeCallback
 *     RIMHandlePowerDeviceArrival
 *     RIMHandlePowerDeviceRemoval
 *     RIMUpdateDeviceForInputMode
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall rimDoRimDevChange(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned int v6; // edi
  int v7; // r15d
  WPP_TRACE_CONTROL_BLOCK **v8; // rcx
  char v9; // bp
  char v10; // r14
  void *v11; // r9
  int v12; // r15d
  WPP_TRACE_CONTROL_BLOCK **v13; // rcx
  char v14; // bp
  char v15; // r14
  void *v16; // r9

  v3 = a3;
  switch ( (_DWORD)a3 )
  {
    case 1:
LABEL_26:
      LOBYTE(v6) = 1;
      break;
    case 2:
      *(_DWORD *)(a2 + 168) |= 0x40000000u;
      LOBYTE(v6) = 1;
      v12 = RIMHandlePowerDeviceArrival((struct RIMDEV *)a2, a2, a3);
      if ( v12 < 0 )
      {
        v13 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v13 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v13 & 1) == 0)
          || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v14 = 0;
        }
        v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v16 = *(void **)(W32GetUserSessionState(v13, WPP_GLOBAL_Control, a3) + 20520);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v14,
            v15,
            v16,
            4u,
            1u,
            0xEu,
            (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
            v12);
        }
      }
      break;
    case 3:
      v6 = (*(_DWORD *)(a2 + 168) & 0x40000000u) >> 30;
      v7 = RIMHandlePowerDeviceRemoval(a2, a2, a3);
      if ( v7 < 0 )
      {
        v8 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v8 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v8 & 1) == 0)
          || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v9 = 0;
        }
        v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v11 = *(void **)(W32GetUserSessionState(v8, WPP_GLOBAL_Control, a3) + 20520);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v9,
            v10,
            v11,
            4u,
            1u,
            0xFu,
            (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
            v7);
        }
      }
      break;
    default:
      if ( (_DWORD)a3 != 4 )
      {
        if ( (_DWORD)a3 == 5 )
        {
          LOBYTE(v6) = 1;
          RIMUpdateDeviceForInputMode((struct RIMDEV *)a2, *(_DWORD *)(a2 + 1328));
          break;
        }
        if ( (_DWORD)a3 != 6 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 144);
          LOBYTE(v6) = 0;
          break;
        }
      }
      goto LABEL_26;
  }
  InputTraceLogging::RIM::RimDevice((const struct RIMDEV *)a2, v3, a3);
  if ( (_BYTE)v6 )
  {
    rimDoRimDevChangeCallback(a1, a2, v3);
  }
  if ( v3 == 3 )
  {
    *(_DWORD *)(a2 + 168) &= ~0x40000000u;
  }
}
