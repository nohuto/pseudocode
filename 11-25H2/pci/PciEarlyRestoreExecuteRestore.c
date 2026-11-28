/*
 * XREFs of PciEarlyRestoreExecuteRestore @ 0x140023BA8
 * Callers:
 *     PciDebugDevicePowerCallback @ 0x1400236A0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1400237DC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1400239D0 (PciEarlyRestoreDevice.c)
 * Callees:
 *     PciConnectDevice @ 0x140009728 (PciConnectDevice.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciRestoreDeviceRegisters @ 0x14000A2A8 (PciRestoreDeviceRegisters.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciDisconnectDevice @ 0x14000B900 (PciDisconnectDevice.c)
 *     PciIsSameResource @ 0x14002625C (PciIsSameResource.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 *     memset @ 0x140034780 (memset.c)
 */

__int64 __fastcall PciEarlyRestoreExecuteRestore(__int64 a1)
{
  __int16 v2; // ax
  __int64 v3; // rdi
  char v4; // si
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int8 v7[16]; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v8[272]; // [rsp+30h] [rbp-148h] BYREF

  *(_WORD *)v7 = 0;
  memset(v8, 0, 0x104uLL);
  PciReadDeviceConfig(a1, v7, 4u, 2u);
  v2 = *(_WORD *)(a1 + 1352);
  v3 = a1 + 240;
  v4 = _bittest16(&v2, 2u) & ((v7[0] & 4) == 0);
  if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 + 1720) + 8LL))(a1, v8) >= 0 )
  {
    LOBYTE(v5) = *(_BYTE *)(a1 + 52);
    if ( (unsigned __int8)PciIsSameResource(v5, v8, v3) )
    {
      if ( v4 )
      {
        *(_DWORD *)(a1 + 1696) |= 0x40u;
        *(_WORD *)v7 |= 4u;
        PciWriteDeviceConfig(a1, v7, 4u, 2u);
      }
      return 0LL;
    }
  }
  *(_DWORD *)(a1 + 1696) |= 0x20u;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x400uLL);
  PciDisconnectDevice(a1);
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1720) + 16LL))(a1, v3);
  if ( !(_DWORD)result )
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1352);
    if ( !(_DWORD)result )
    {
      PciConnectDevice(a1);
      if ( (*(_DWORD *)(a1 + 1964) & 1) != 0 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x40000000000uLL);
      return 0LL;
    }
  }
  return result;
}
