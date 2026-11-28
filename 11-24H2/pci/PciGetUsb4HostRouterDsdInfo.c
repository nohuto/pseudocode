/*
 * XREFs of PciGetUsb4HostRouterDsdInfo @ 0x1400675D0
 * Callers:
 *     PciReserveUsb4PowerDependency @ 0x1400581A8 (PciReserveUsb4PowerDependency.c)
 * Callees:
 *     PciEvaluateDsdForPropertyEx @ 0x14007D380 (PciEvaluateDsdForPropertyEx.c)
 */

char __fastcall PciGetUsb4HostRouterDsdInfo(__int64 a1, _UNICODE_STRING *a2)
{
  unsigned int v2; // eax
  unsigned __int8 v3; // si
  CHAR *v4; // rdi
  __int64 Pool2; // rax
  _DEVICE_OBJECT *v8; // rcx
  int v9; // eax
  NTSTATUS inited; // ebx
  size_t Size; // [rsp+28h] [rbp-70h]
  _STRING DestinationString; // [rsp+50h] [rbp-48h] BYREF
  GUID v14; // [rsp+60h] [rbp-38h]
  __int64 v15; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+20h] BYREF

  v2 = 0;
  LODWORD(v16) = 0;
  v3 = 0;
  LOWORD(v15) = 1;
  DestinationString = 0LL;
  v4 = 0LL;
  while ( 1 )
  {
    if ( v2 )
    {
      Pool2 = ExAllocatePool2(256LL, v2, 1114202960LL);
      v4 = (CHAR *)Pool2;
      if ( !Pool2 )
        return Pool2;
    }
    v8 = *(_DEVICE_OBJECT **)(a1 + 128);
    LODWORD(Size) = 20;
    v14 = GUID_DSD_USB4_PORT_DEVICE;
    v9 = PciEvaluateDsdForPropertyEx(v8, "usb4-host-interface", Size, (__int64)&v15, (__int64)&v16, (__int64)v4);
    ++v3;
    inited = v9;
    if ( v9 != -1073741789 )
    {
      if ( v9 >= 0 )
      {
        inited = RtlInitAnsiStringEx(&DestinationString, v4);
        if ( inited >= 0 )
          inited = RtlAnsiStringToUnicodeString(a2, &DestinationString, 1u);
      }
LABEL_11:
      if ( v4 )
        ExFreePoolWithTag(v4, 0x42696350u);
      LOBYTE(Pool2) = inited >= 0;
      return Pool2;
    }
    if ( v3 > 1u )
      goto LABEL_11;
    v2 = v16;
  }
}
