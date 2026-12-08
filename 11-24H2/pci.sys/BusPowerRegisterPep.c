/*
 * XREFs of BusPowerRegisterPep
 * Callers:
 *     PciBus_Start
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciBus_PowerReference
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall BusPowerRegisterPep(__int64 a1)
{
  char *v1; // rdx
  unsigned int i; // r8d
  __int64 v4; // rcx
  _DEVICE_OBJECT *v5; // rcx
  POHANDLE *v6; // rdi
  NTSTATUS v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rax
  ULONGLONG v10; // rdx
  __int64 v11; // rax
  PPO_FX_DRIPS_WATCHDOG_CALLBACK Callback[2]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE Device[160]; // [rsp+38h] [rbp-D0h] BYREF
  char v15; // [rsp+D8h] [rbp-30h] BYREF
  char v16; // [rsp+E0h] [rbp-28h] BYREF

  Callback[0] = 0LL;
  v1 = &v16;
  for ( i = 0; i < 2; ++i )
  {
    *(_QWORD *)v1 = 0LL;
    *((_DWORD *)v1 + 2) = -1;
    v1 += 24;
    v4 = 1000000 * i;
    *((_QWORD *)v1 - 4) = v4;
  }
  memset(Device, 0, sizeof(Device));
  *(_DWORD *)Device = 3;
  *(_DWORD *)&Device[96] = 1;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&Device[16],
    (__int64)PciBus_PoFxActive);
  PciGetDriverProxyEndpoint((_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&Device[24], (__int64)PciBus_PoFxIdle);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&Device[32],
    (__int64)PciBus_PoFxIdleState);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&Device[40],
    (__int64)PciBusDevicePowerRequired);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&Device[48],
    (__int64)PciBusDevicePowerNotRequired);
  v5 = *(_DEVICE_OBJECT **)(a1 + 280);
  v6 = (POHANDLE *)(a1 + 864);
  *(_QWORD *)&Device[88] = a1;
  *(_QWORD *)&Device[8] = 32LL;
  *(_DWORD *)&Device[132] = 2;
  *(_OWORD *)&Device[104] = PciPoFxComponent;
  *(_QWORD *)&Device[136] = &v15;
  *(_DWORD *)&Device[128] = 1;
  v7 = PoFxRegisterDevice(v5, (PPO_FX_DEVICE)Device, (POHANDLE *)(a1 + 864));
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 736);
    if ( (v8 & 0x2000000) != 0
      || (v8 & 0x20000000) != 0 && (v9 = *(_QWORD *)(a1 + 144)) != 0 && (*(_DWORD *)(v9 + 920) & 0x800000) == 0 )
    {
      v10 = PciBusIdleTimeout;
    }
    else
    {
      v10 = -1LL;
    }
    PoFxSetDeviceIdleTimeout(*v6, v10);
    PoFxActivateComponent(*v6, 0, 2u);
    PoFxStartDevicePowerManagement(*v6);
    if ( *(int *)(a1 + 396) <= 1 && (PciSystemWideHackFlags & 0x2000) == 0 )
    {
      PciBus_PowerReference(a1, 0);
    }
    if ( !*(_QWORD *)(a1 + 144) || (v11 = *(_QWORD *)(a1 + 104)) != 0 && !*(_QWORD *)(v11 + 144) )
    {
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)Callback,
        (__int64)PciBus_PoFxDripsWatchdogCallback);
      PoFxRegisterDripsWatchdogCallback(
        *(POHANDLE *)(a1 + 864),
        Callback[0],
        0,
        *(PDRIVER_OBJECT *)(*(_QWORD *)(a1 + 264) + 8LL));
    }
  }
  return (unsigned int)v7;
}
