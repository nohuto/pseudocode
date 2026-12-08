/*
 * XREFs of ?StartRuntimePowerManagement@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ?DdiPowerRuntimeControlRequest@DXGADAPTER@@QEAAJPEBU_GUID@@PEAX_K12PEA_K@Z
 *     ?DdiPowerRuntimeSetDeviceHandle@DXGADAPTER@@QEAAJXZ
 *     ?SetPowerComponentActiveCBInternal@DXGADAPTER@@QEAAXIEK@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGADAPTER::StartRuntimePowerManagement(DXGADAPTER *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned int v5; // edi
  unsigned int v6; // edx
  NTSTATUS v7; // eax
  __int64 v8; // rbx

  if ( !*((_QWORD *)this + 410) )
  {
    return;
  }
  v4 = *(_QWORD *)(*((_QWORD *)this + 27) + 64LL);
  v5 = *(_DWORD *)(*(_QWORD *)(v4 + 40) + 28LL);
  if ( *((int *)this + 696) < 0x2000 || v5 < 0x5006 )
  {
    if ( v5 < 0x3008 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    DXGADAPTER::DdiPowerRuntimeSetDeviceHandle(this, v4, a3);
  }
  *((_BYTE *)this + 3713) = 1;
  DXGADAPTER::DdiPowerRuntimeControlRequest(
    this,
    &GUID_DXGKDDI_POWER_MANAGEMENT_PREPARE_TO_START,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_7:
  if ( !*((_BYTE *)this + 3712) )
  {
    v6 = *((_DWORD *)this + 855);
    if ( v6 != -1 )
    {
      DXGADAPTER::SetPowerComponentActiveCBInternal(this, v6, 0, 0);
    }
  }
  PoFxStartDevicePowerManagement(*((POHANDLE *)this + 410));
  if ( v5 >= 0x3008 )
  {
    DXGADAPTER::DdiPowerRuntimeControlRequest(this, &GUID_DXGKDDI_POWER_MANAGEMENT_STARTED, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  v7 = PoRegisterPowerSettingCallback(
         *((PDEVICE_OBJECT *)this + 27),
         &GUID_MONITOR_POWER_ON,
         (PPOWER_SETTING_CALLBACK)DXGADAPTER::PowerSettingCallback,
         this,
         (PVOID *)this + 469);
  if ( v7 < 0 )
  {
    v8 = v7;
    WdLogSingleEntry1(2LL, v7);
    WdLogGlobalForLineNumber = 152;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PoRegisterPowerSettingCallback failed with status:0x%I64x",
      v8,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
