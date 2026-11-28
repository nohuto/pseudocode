/*
 * XREFs of BusPowerRegisterPep @ 0x1400556F8
 * Callers:
 *     PciBus_Start @ 0x140054910 (PciBus_Start.c)
 * Callees:
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     memset @ 0x140034780 (memset.c)
 */

__int64 __fastcall BusPowerRegisterPep(__int64 a1)
{
  char *v1; // rdx
  unsigned int i; // r8d
  __int64 v4; // rcx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v13; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v14[20]; // [rsp+38h] [rbp-D0h] BYREF
  char v15; // [rsp+D8h] [rbp-30h] BYREF
  char v16; // [rsp+E0h] [rbp-28h] BYREF

  v13 = 0LL;
  v1 = &v16;
  for ( i = 0; i < 2; ++i )
  {
    *(_QWORD *)v1 = 0LL;
    *((_DWORD *)v1 + 2) = -1;
    v1 += 24;
    v4 = 1000000 * i;
    *((_QWORD *)v1 - 4) = v4;
  }
  memset(v14, 0, sizeof(v14));
  LODWORD(v14[0]) = 3;
  LODWORD(v14[12]) = 1;
  PciGetDriverProxyEndpoint(&v14[2], (__int64)PciBus_PoFxActive);
  PciGetDriverProxyEndpoint(&v14[3], (__int64)PciBus_PoFxIdle);
  PciGetDriverProxyEndpoint(&v14[4], (__int64)PciBus_PoFxIdleState);
  PciGetDriverProxyEndpoint(&v14[5], (__int64)PciBusDevicePowerRequired);
  PciGetDriverProxyEndpoint(&v14[6], (__int64)PciBusDevicePowerNotRequired);
  v5 = *(_QWORD *)(a1 + 280);
  v6 = (_QWORD *)(a1 + 864);
  v14[11] = a1;
  v14[1] = 32LL;
  *(_OWORD *)&v14[13] = PciPoFxComponent;
  v14[17] = &v15;
  v14[16] = 0x200000001LL;
  v7 = PoFxRegisterDevice(v5, v14, a1 + 864);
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
    PoFxActivateComponent(*v6, 0LL, 2LL);
    PoFxStartDevicePowerManagement(*v6);
    if ( *(int *)(a1 + 396) <= 1 && (PciSystemWideHackFlags & 0x2000) == 0 )
      PciBus_PowerReference(a1, 0);
    if ( !*(_QWORD *)(a1 + 144) || (v11 = *(_QWORD *)(a1 + 104)) != 0 && !*(_QWORD *)(v11 + 144) )
    {
      PciGetDriverProxyEndpoint(&v13, (__int64)PciBus_PoFxDripsWatchdogCallback);
      PoFxRegisterDripsWatchdogCallback(*(_QWORD *)(a1 + 864), v13, 0LL, *(_QWORD *)(*(_QWORD *)(a1 + 264) + 8LL));
    }
  }
  return (unsigned int)v7;
}
