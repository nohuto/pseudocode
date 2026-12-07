/*
 * XREFs of ?ndisBindReadProtocolDriverFromV3Registry@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 * Callers:
 *     ?ndisBindReadProtocolDriverConfiguration@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@_N@Z
 * Callees:
 *     ?netsetupBuildObjectPath@@YAXW4_NETSETUP_OBJECT_TYPE@@AEBU_GUID@@W4NetSetupStoreType@@W4NetSetupSubkeyType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     ?ReadBoolean@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_N@Z
 *     __security_check_cookie
 *     KRegKey::QueryValueBlob__lambda_e39947f20d62f6dadaee29d84cf27eb0___
 */

char __fastcall ndisBindReadProtocolDriverFromV3Registry(struct NDIS_BIND_PROTOCOL_DRIVER *a1)
{
  HANDLE v2; // rcx
  __int64 v3; // r8
  const wchar_t *v4; // rax
  int v5; // eax
  NTSTATUS v6; // eax
  Rtl::KString *value; // rdx
  int v8; // eax
  HANDLE v9; // rcx
  HANDLE v10; // rcx
  bool v12; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v15; // [rsp+48h] [rbp-B8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _GUID v17; // [rsp+88h] [rbp-78h] BYREF
  wchar_t v18[256]; // [rsp+A0h] [rbp-60h] BYREF

  a1->ProtocolBindFlags = 0;
  v2 = 0LL;
  v3 = 0x7FFFLL;
  v15 = 0LL;
  v4 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NetworkSetup2\\Protocols\\Lookup";
  do
  {
    if ( !*v4 )
    {
      break;
    }
    ++v4;
    --v3;
  }
  while ( v3 );
  v5 = -1073741811;
  if ( v3 )
  {
    v5 = 0;
    *((_QWORD *)&v15 + 1) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NetworkSetup2\\Protocols\\Lookup";
    LOWORD(v15) = 2 * (0x7FFF - v3);
    WORD1(v15) = v15 + 2;
  }
  if ( v5 < 0 )
  {
    goto LABEL_27;
  }
  KeyHandle = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v15;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes);
  v2 = KeyHandle;
  if ( v6 < 0 )
  {
LABEL_27:
    if ( !v2 )
    {
      return 0;
    }
LABEL_28:
    ZwClose(v2);
    return 0;
  }
  value = a1->Name.__ptr_.__value_;
  v17 = 0LL;
  if ( KRegKey::QueryValueBlob__lambda_e39947f20d62f6dadaee29d84cf27eb0___(&KeyHandle, &value->_UNICODE_STRING, &v17) < 0 )
  {
    goto LABEL_15;
  }
  netsetupBuildObjectPath(4LL, (int *)&v17, 0, 1, v18);
  Handle = 0LL;
  v8 = KRegKey::Open((KRegKey *)&Handle, 1u, v18, 0LL);
  if ( v8 == -1073741772 )
  {
    if ( !*((_BYTE *)qword_140122100 + 96) )
    {
      goto LABEL_13;
    }
    netsetupBuildObjectPath(4LL, (int *)&v17, 1, 1, v18);
    v8 = KRegKey::Open((KRegKey *)&Handle, 1u, v18, 0LL);
  }
  if ( v8 < 0 )
  {
LABEL_13:
    v9 = Handle;
    if ( !Handle )
    {
      goto LABEL_15;
    }
    goto LABEL_14;
  }
  v12 = 0;
  *(_QWORD *)&v15 = &Handle;
  if ( (unsigned int)NetSetupPropertyBag::ReadBoolean(
                       (void ***)&v15,
                       (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_ProtocolDriver_NoStartAtBootHint,
                       &v12) )
  {
    v9 = Handle;
    if ( Handle )
    {
LABEL_14:
      ZwClose(v9);
    }
LABEL_15:
    v2 = KeyHandle;
    if ( !KeyHandle )
    {
      return 0;
    }
    goto LABEL_28;
  }
  if ( !v12 )
  {
    a1->ProtocolBindFlags |= 1u;
  }
  v10 = Handle;
  a1->Guid = v17;
  if ( v10 )
  {
    ZwClose(v10);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return 1;
}
