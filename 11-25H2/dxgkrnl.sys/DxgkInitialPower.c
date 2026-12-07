/*
 * XREFs of DxgkInitialPower
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

__int64 DxgkInitialPower()
{
  NTSTATUS v0; // eax
  unsigned int v1; // ebx
  NTSTATUS v2; // eax
  NTSTATUS v3; // eax
  char OutputBuffer; // [rsp+40h] [rbp+8h] BYREF

  OutputBuffer = 0;
  v0 = ZwPowerInformation(PlatformInformation, 0LL, 0, &OutputBuffer, 1u);
  v1 = v0;
  if ( v0 >= 0 )
  {
    byte_14016CE97 = OutputBuffer;
    if ( OutputBuffer )
    {
      WdLogSingleEntry1(4LL, 0LL);
      WdLogGlobalForLineNumber = 5219;
      v2 = PoRegisterPowerSettingCallback(
             g_pDeviceObject,
             &GUID_MONITOR_POWER_ON,
             DpiMiracastHandlePowerCallback,
             0LL,
             &Handle);
      v1 = v2;
      if ( v2 >= 0 )
      {
        v3 = PoRegisterPowerSettingCallback(
               g_pDeviceObject,
               &GUID_LOW_POWER_EPOCH,
               DpiMiracastHandlePowerCallback,
               0LL,
               &qword_14016D380);
        v1 = v3;
        if ( v3 >= 0 )
        {
          dword_14016D388 = 0;
          byte_14016CE99 = 0;
          qword_14016D410 = (__int64)IoAllocateWorkItem(g_pDeviceObject);
          if ( qword_14016D410 )
          {
            KeInitializeTimerEx(&Timer, SynchronizationTimer);
            KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)DpiMiracastConnectedStandbyDelayTimerDpc, 0LL);
          }
          else
          {
            v1 = -1073741801;
            WdLogSingleEntry1(6LL, -1073741801LL);
            WdLogGlobalForLineNumber = 5278;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v3);
          WdLogGlobalForLineNumber = 5257;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v2);
        WdLogGlobalForLineNumber = 5236;
      }
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v0);
    WdLogGlobalForLineNumber = 5204;
  }
  return v1;
}
