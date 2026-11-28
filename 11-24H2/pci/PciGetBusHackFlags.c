/*
 * XREFs of PciGetBusHackFlags @ 0x14004F594
 * Callers:
 *     PciAddDevice @ 0x140086CB0 (PciAddDevice.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1400735CC (PciGetRegistryValue.c)
 */

__int64 __fastcall PciGetBusHackFlags(__int64 a1, _DWORD *a2)
{
  _DEVICE_OBJECT *v2; // rcx
  void *v3; // rbx
  NTSTATUS v5; // edi
  int RegistryValue; // eax
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0;
  v2 = *(_DEVICE_OBJECT **)(a1 + 280);
  v3 = 0LL;
  LODWORD(v8) = 0;
  Handle = 0LL;
  v9 = 0LL;
  v5 = IoOpenDeviceRegistryKey(v2, 1u, 0xF003Fu, &Handle);
  if ( v5 >= 0 )
  {
    RegistryValue = PciGetRegistryValue(L"HackFlags", (__int64)&v9, (__int64)&v8);
    v3 = (void *)v9;
    if ( RegistryValue >= 0 )
    {
      if ( v9 && (_DWORD)v8 == 4 )
        *a2 = *(_DWORD *)v9;
      v5 = 0;
    }
    else
    {
      v5 = 0;
      if ( RegistryValue != -1073741772 )
        v5 = RegistryValue;
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( v3 )
    ExFreePoolWithTag(v3, 0x42696350u);
  return (unsigned int)v5;
}
