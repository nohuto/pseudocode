/*
 * XREFs of PciDeviceSetCustomProperties @ 0x14007BCB4
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x140056D20 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     memmove @ 0x140034540 (memmove.c)
 *     PciDeviceCleanupStaleCustomProperties @ 0x14007BDE0 (PciDeviceCleanupStaleCustomProperties.c)
 *     PciDeviceAssembleCustomProperties @ 0x14007BE7C (PciDeviceAssembleCustomProperties.c)
 *     PciBridgeAssembleCustomProperties @ 0x14007CAEC (PciBridgeAssembleCustomProperties.c)
 */

__int64 __fastcall PciDeviceSetCustomProperties(__int64 a1)
{
  char *v2; // rbx
  __int64 v3; // rbp
  DEVPROPTYPE Type; // ecx
  void *Data; // rax
  PVOID *v6; // rsi
  _BYTE v8[16]; // [rsp+40h] [rbp-748h] BYREF
  char v9; // [rsp+50h] [rbp-738h] BYREF

  memmove(v8, &PciDeviceDefaultPropertyList, 0x730uLL);
  if ( *(_BYTE *)(a1 + 52) )
    PciBridgeAssembleCustomProperties(a1, v8);
  else
    PciDeviceAssembleCustomProperties(a1, v8);
  PciDeviceCleanupStaleCustomProperties(a1, v8);
  v2 = &v9;
  v3 = 46LL;
  do
  {
    if ( *((int *)v2 + 4) < 0 )
      goto LABEL_12;
    Type = *((_DWORD *)v2 - 1);
    if ( (Type & 0x1000) != 0 || Type == 18 )
    {
      v6 = (PVOID *)(v2 + 8);
      Data = (void *)*((_QWORD *)v2 + 1);
      if ( !Data )
        goto LABEL_12;
    }
    else
    {
      Data = v2 + 8;
      v6 = (PVOID *)(v2 + 8);
    }
    IoSetDevicePropertyData(
      *(PDEVICE_OBJECT *)(a1 + 128),
      *((const DEVPROPKEY **)v2 - 2),
      0,
      *((_DWORD *)v2 - 2),
      Type,
      *(_DWORD *)v2,
      Data);
    if ( (*((_DWORD *)v2 - 1) & 0x1000) != 0 )
    {
      ExFreePoolWithTag(*v6, 0x42696350u);
      *v6 = 0LL;
    }
LABEL_12:
    v2 += 40;
    --v3;
  }
  while ( v3 );
  return 0LL;
}
