/*
 * XREFs of RaidUnitRegisterInterfaces
 * Callers:
 *     RaUnitStartDeviceIrp
 * Callees:
 *     PortGetDeviceType
 *     PortMapBuildLunEntry
 *     PortRegistryCreateKeyEx
 *     RaidUnitAddAclToVmDevices
 */

__int64 __fastcall RaidUnitRegisterInterfaces(__int64 a1)
{
  int v1; // eax
  int v3; // eax
  __int64 result; // rax
  NTSTATUS v5; // ebx
  wchar_t *v6; // rcx
  ULONG v7; // r8d
  wchar_t *v8; // r10
  wchar_t *v9; // r11
  __int64 v10; // rax
  _BYTE *v11; // rax
  _DEVICE_OBJECT *v12; // rcx
  UNICODE_STRING *v13; // rsi
  GUID *v14; // rdx
  void *v15; // [rsp+40h] [rbp-28h]
  unsigned __int8 v16; // [rsp+72h] [rbp+Ah]
  HANDLE Handle; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(_DWORD *)(a1 + 1952);
  Handle = 0LL;
  if ( (v1 & 0x20) != 0 )
  {
    v13 = (UNICODE_STRING *)(a1 + 3536);
    v12 = *(_DEVICE_OBJECT **)(a1 + 8);
    v14 = &GUID_DEVINTERFACE_ZNSDISK;
LABEL_12:
    v5 = IoRegisterDeviceInterface(v12, v14, 0LL, v13);
    if ( v5 >= 0 )
    {
      v5 = IoSetDeviceInterfaceState(v13, 1u);
      if ( v5 < 0 )
      {
        RtlFreeUnicodeString(v13);
      }
    }
    return (unsigned int)v5;
  }
  v3 = *(_DWORD *)(a1 + 104);
  v16 = BYTE2(v3);
  result = PortRegistryCreateKeyEx(
             *(void **)(*(_QWORD *)(a1 + 24) + 8LL * (unsigned __int8)v3 + 2080),
             1u,
             &Handle,
             L"Target Id %d",
             BYTE1(v3));
  v5 = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  v6 = (wchar_t *)PortGetDeviceType(**(_BYTE **)(a1 + 112) & 0x1F)[2];
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( v6[v10] );
  PortMapBuildLunEntry(Handle, v16, v9, (wchar_t **)(a1 + 120), v8, v7, v6, v10, v15);
  ZwClose(Handle);
  if ( (*(_DWORD *)(a1 + 1952) & 1) != 0 )
  {
    v5 = RaidUnitAddAclToVmDevices(a1);
    if ( v5 >= 0 )
    {
      v5 = IoRegisterDeviceInterface(
             *(PDEVICE_OBJECT *)(a1 + 8),
             &GUID_DEVINTERFACE_VMLUN,
             0LL,
             (PUNICODE_STRING)(a1 + 1960));
    }
  }
  v11 = *(_BYTE **)(a1 + 112);
  if ( v11 && (*v11 & 0x1F) == 0xD )
  {
    v12 = *(_DEVICE_OBJECT **)(a1 + 8);
    v13 = (UNICODE_STRING *)(a1 + 2080);
    v14 = &GUID_DEVINTERFACE_SES;
    goto LABEL_12;
  }
  return (unsigned int)v5;
}
