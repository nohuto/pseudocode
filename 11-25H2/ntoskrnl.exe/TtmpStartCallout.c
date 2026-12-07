/*
 * XREFs of TtmpStartCallout
 * Callers:
 *     TtmiSessionDeviceListWorker
 *     TtmpCallAssignedToTerminal
 *     TtmpCallSetBuiltinPanelState
 *     TtmpCallSetDisplayState
 *     TtmpCallSetInputMode
 *     TtmpUpdatePrimaryDisplayWnf
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memset_0
 *     NtPowerInformation
 *     TtmiLogCalloutStart
 *     TtmpCalloutArmWatchdog
 *     TtmpGetCalloutTagFromCalloutType
 *     TtmpGetConfigOverride
 */

__int64 __fastcall TtmpStartCallout(__int64 a1, int *a2, __int64 a3, int a4, __int64 a5, int a6)
{
  _DWORD *v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rcx
  int v13; // edi
  int CalloutTagFromCalloutType; // eax
  __int64 result; // rax
  int InputBuffer; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v17[132]; // [rsp+34h] [rbp-84h] BYREF
  int v18; // [rsp+C0h] [rbp+8h] BYREF
  int v19; // [rsp+D8h] [rbp+20h] BYREF

  if ( !TtmpDeviceCalloutTimeoutsSet )
  {
    v18 = 0;
    v10 = &unk_140E08630;
    v19 = 0;
    v11 = 6LL;
    do
    {
      if ( TtmpGetConfigOverride(a1, *((const WCHAR **)v10 - 1), &v19) == 1 )
      {
        *v10 = v19;
      }
      v10 += 6;
      --v11;
    }
    while ( v11 );
    if ( TtmpGetConfigOverride(a1, L"TtmDeviceCalloutCrashEnabled", &v18) == 1 && v18 )
    {
      TtmpDeviceCalloutCrashDumpEnabled = 1;
    }
    TtmpDeviceCalloutTimeoutsSet = 1;
  }
  *(_QWORD *)a1 = a2;
  v12 = 0LL;
  *(_QWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 16) = a4;
  while ( 1 )
  {
    if ( (unsigned int)v12 >= 6 )
    {
      v13 = 30000;
      goto LABEL_17;
    }
    if ( *((_DWORD *)&TtmpDeviceWatchdogTimeouts + 6 * v12) == a4 )
    {
      break;
    }
    v12 = (unsigned int)(v12 + 1);
  }
  v13 = *((_DWORD *)&TtmpDeviceWatchdogTimeouts + 6 * v12 + 4);
  if ( !v13 )
  {
    goto LABEL_20;
  }
LABEL_17:
  memset_0(v17, 0, 0x5CuLL);
  InputBuffer = 21;
  if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, (PVOID)(a1 + 24), 8u) >= 0
    && *(_QWORD *)(a1 + 24) )
  {
    TtmpCalloutArmWatchdog(a1, *a2, v13, a5);
  }
LABEL_20:
  ExReleaseResourceLite(&TtmpSessionLock);
  KeLeaveCriticalRegion();
  CalloutTagFromCalloutType = TtmpGetCalloutTagFromCalloutType(a4);
  TtmiLogCalloutStart(*(_DWORD *)(a3 + 16), *(_QWORD *)(a3 + 24), CalloutTagFromCalloutType, a6);
  result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  return result;
}
