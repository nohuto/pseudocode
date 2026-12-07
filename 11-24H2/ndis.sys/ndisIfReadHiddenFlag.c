/*
 * XREFs of ndisIfReadHiddenFlag
 * Callers:
 *     ?ndisIfReadInterfaceAddDeviceParameters@@YAJAEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAU_DEVICE_OBJECT@@@Z
 *     ndisIfUpdateIfBlockFromPersistedState
 * Callees:
 *     ?QueryValueUlong@KRegKey@@QEAAJPEBU_UNICODE_STRING@@PEAK@Z
 *     ?ReadBoolean@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_N@Z
 *     ?ReadUint32@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAI@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

NTSTATUS __fastcall ndisIfReadHiddenFlag(void ***this, PDEVICE_OBJECT DeviceObject, bool *a3)
{
  char v6; // bp
  NTSTATUS result; // eax
  __int64 v8; // rax
  const wchar_t *v9; // rdx
  int v10; // edi
  NTSTATUS v11; // eax
  HANDLE v12; // rcx
  HANDLE Handle; // [rsp+20h] [rbp-38h] BYREF
  HANDLE DeviceRegKey; // [rsp+28h] [rbp-30h] BYREF
  struct _UNICODE_STRING v15; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+20h] BYREF

  if ( !DeviceObject )
  {
    return NetSetupPropertyBag::ReadBoolean(this, (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Driver_HideInUi, a3);
  }
  v6 = 0;
  v16 = 0;
  if ( (int)NetSetupPropertyBag::ReadUint32(
              this,
              (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_PnpDeviceInterfaceNumber,
              &v16) >= 0 )
  {
    if ( v16 )
    {
      return NetSetupPropertyBag::ReadBoolean(this, (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Driver_HideInUi, a3);
    }
  }
  DeviceRegKey = 0LL;
  result = IoOpenDeviceRegistryKey(DeviceObject, 2u, 0x80000000, &DeviceRegKey);
  if ( result < 0 )
  {
    return result;
  }
  Handle = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &Handle,
    DeviceRegKey);
  v17 = 0;
  v15 = 0LL;
  v8 = 0x7FFFLL;
  v9 = L"Characteristics";
  do
  {
    if ( !*v9 )
    {
      break;
    }
    ++v9;
    --v8;
  }
  while ( v8 );
  v10 = -1073741811;
  if ( v8 )
  {
    v10 = 0;
    v15.Buffer = L"Characteristics";
    v15.Length = 2 * (0x7FFF - v8);
    v15.MaximumLength = v15.Length + 2;
  }
  if ( v10 >= 0 )
  {
    v11 = KRegKey::QueryValueUlong((KRegKey *)&Handle, &v15, &v17);
    v6 = v17;
    v10 = v11;
  }
  v12 = Handle;
  if ( v10 == -1073741772 )
  {
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return NetSetupPropertyBag::ReadBoolean(this, (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Driver_HideInUi, a3);
  }
  if ( v10 )
  {
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return v10;
  }
  else
  {
    *a3 = (v6 & 8) != 0;
    if ( v12 )
    {
      ZwClose(v12);
    }
    return 0;
  }
}
