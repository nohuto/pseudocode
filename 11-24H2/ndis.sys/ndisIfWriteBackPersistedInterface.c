/*
 * XREFs of ?ndisIfWriteBackPersistedInterface@@YAJPEAU_NDIS_IF_BLOCK@@@Z
 * Callers:
 *     ?ndisIfUpdateCurrentMacAddressAndNotify@@YAXPEAU_NDIS_IF_BLOCK@@PEBU_IF_PHYSICAL_ADDRESS_LH@@@Z
 *     ?ndisIfUpdateInterfaceOnInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 * Callees:
 *     ?SetValueUlong@KRegKey@@QEAAJPEBU_UNICODE_STRING@@K@Z
 *     ndisIfOpenInterfaceRegistryKey
 *     WPP_RECORDER_SF__guid_d
 */

__int64 __fastcall ndisIfWriteBackPersistedInterface(struct _NDIS_IF_BLOCK *a1)
{
  _GUID *p_InterfaceGuid; // r12
  int v3; // ebx
  _NDIS_MEDIUM MediaType; // r8d
  __int64 v5; // rcx
  const wchar_t *v6; // rax
  NTSTATUS v7; // r15d
  unsigned __int16 v8; // r9
  _NDIS_PHYSICAL_MEDIUM PhysicalMediumType; // r8d
  const wchar_t *v11; // rax
  __int64 v12; // rcx
  ULONG DataSize; // edx
  const wchar_t *v14; // rax
  __int64 v15; // rcx
  NTSTATUS v16; // edi
  HANDLE v17; // rbx
  ULONG Length; // edx
  const wchar_t *v19; // rax
  __int64 v20; // rcx
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+38h] BYREF

  if ( *((_BYTE *)qword_140122100 + 96) )
  {
    return 0LL;
  }
  p_InterfaceGuid = &a1->InterfaceGuid;
  Handle = 0LL;
  v3 = ndisIfOpenInterfaceRegistryKey((int *)&a1->InterfaceGuid, (KRegKey *)&Handle, 2u, 3);
  if ( v3 < 0 )
  {
    goto LABEL_13;
  }
  MediaType = a1->MediaType;
  ValueName = 0LL;
  v5 = 0x7FFFLL;
  v6 = L"MediaType";
  do
  {
    if ( !*v6 )
    {
      break;
    }
    ++v6;
    --v5;
  }
  while ( v5 );
  v7 = STATUS_INVALID_PARAMETER;
  v3 = -1073741811;
  if ( v5 )
  {
    v3 = 0;
    ValueName.Buffer = L"MediaType";
    ValueName.Length = 2 * (0x7FFF - v5);
    ValueName.MaximumLength = ValueName.Length + 2;
  }
  if ( v3 < 0 || (v3 = KRegKey::SetValueUlong((KRegKey *)&Handle, &ValueName, MediaType), v3 < 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 27;
LABEL_12:
      WPP_RECORDER_SF__guid_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        v8,
        (LPGUID)&WPP_84bd40d134543b4dc326a9a718d945dc_Traceguids,
        (__int64)p_InterfaceGuid,
        v3);
    }
LABEL_13:
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return (unsigned int)v3;
  }
  PhysicalMediumType = a1->PhysicalMediumType;
  v11 = L"PhysicalMediaType";
  ValueName = 0LL;
  v12 = 0x7FFFLL;
  do
  {
    if ( !*v11 )
    {
      break;
    }
    ++v11;
    --v12;
  }
  while ( v12 );
  v3 = -1073741811;
  if ( v12 )
  {
    v3 = 0;
    ValueName.Buffer = L"PhysicalMediaType";
    ValueName.Length = 2 * (0x7FFF - v12);
    ValueName.MaximumLength = ValueName.Length + 2;
  }
  if ( v3 < 0 || (v3 = KRegKey::SetValueUlong((KRegKey *)&Handle, &ValueName, PhysicalMediumType), v3 < 0) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_13;
    }
    v8 = 28;
    goto LABEL_12;
  }
  DataSize = a1->ifPhysAddress.Length;
  v14 = L"CurrentAddress";
  ValueName = 0LL;
  v15 = 0x7FFFLL;
  do
  {
    if ( !*v14 )
    {
      break;
    }
    ++v14;
    --v15;
  }
  while ( v15 );
  v16 = STATUS_INVALID_PARAMETER;
  if ( v15 )
  {
    v16 = 0;
    ValueName.Buffer = L"CurrentAddress";
    ValueName.Length = 2 * (0x7FFF - v15);
    ValueName.MaximumLength = ValueName.Length + 2;
  }
  v17 = Handle;
  if ( v16 < 0 || (v16 = ZwSetValueKey(Handle, &ValueName, 0, 3u, a1->ifPhysAddress.Address, DataSize), v16 < 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x1Du,
        (LPGUID)&WPP_84bd40d134543b4dc326a9a718d945dc_Traceguids,
        (__int64)p_InterfaceGuid,
        v16);
    }
    if ( v17 )
    {
      ZwClose(v17);
    }
    return (unsigned int)v16;
  }
  Length = a1->PermanentPhysAddress.Length;
  v19 = L"PermanentAddress";
  ValueName = 0LL;
  v20 = 0x7FFFLL;
  do
  {
    if ( !*v19 )
    {
      break;
    }
    ++v19;
    --v20;
  }
  while ( v20 );
  if ( v20 )
  {
    v7 = 0;
    ValueName.Buffer = L"PermanentAddress";
    ValueName.Length = 2 * (0x7FFF - v20);
    ValueName.MaximumLength = ValueName.Length + 2;
  }
  if ( v7 >= 0 )
  {
    v7 = ZwSetValueKey(v17, &ValueName, 0, 3u, a1->PermanentPhysAddress.Address, Length);
    if ( v7 >= 0 )
    {
      if ( v17 )
      {
        ZwClose(v17);
      }
      return 0LL;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      0x1Eu,
      (LPGUID)&WPP_84bd40d134543b4dc326a9a718d945dc_Traceguids,
      (__int64)p_InterfaceGuid,
      v7);
  }
  if ( v17 )
  {
    ZwClose(v17);
  }
  return (unsigned int)v7;
}
