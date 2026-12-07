/*
 * XREFs of ndisWdfOpenConfigurationKey
 * Callers:
 *     NdisOpenConfiguration
 *     ndisWdfOpenConfiguration
 * Callees:
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     ?ReadUint32@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAI@Z
 *     ?RtlStringCbPrintfW@@YAJPEA_W_KPEB_WZZ
 *     __security_check_cookie
 *     ndisIfOpenInterfaceRegistryKey
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_q_guid_d
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qSd
 */

__int64 __fastcall ndisWdfOpenConfigurationKey(__int64 a1, HANDLE *a2)
{
  unsigned int *v2; // r12
  int v5; // eax
  unsigned int v6; // ebx
  HANDLE v7; // rcx
  int Uint32; // eax
  _DEVICE_OBJECT *v9; // rcx
  NTSTATUS v10; // eax
  HANDLE v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  int MessageGuida; // [rsp+20h] [rbp-E0h]
  char v19[8]; // [rsp+28h] [rbp-D8h]
  char v20[8]; // [rsp+30h] [rbp-D0h]
  char v21[8]; // [rsp+30h] [rbp-D0h]
  HANDLE DeviceRegKey; // [rsp+70h] [rbp-90h] BYREF
  HANDLE v23; // [rsp+78h] [rbp-88h] BYREF
  char v24[4]; // [rsp+80h] [rbp-80h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-78h] BYREF
  HANDLE *v26; // [rsp+90h] [rbp-70h]
  wchar_t v27[56]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = (unsigned int *)(a1 + 4008);
  v26 = a2;
  v23 = 0LL;
  v5 = ndisIfOpenInterfaceRegistryKey((int *)(a1 + 4008), (KRegKey *)&v23, 1u, 1);
  v6 = v5;
  if ( v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q_guid_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        8u,
        0xAu,
        (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
        a1,
        v2,
        v5);
    }
    v7 = v23;
    if ( !v23 )
    {
      return v6;
    }
LABEL_39:
    ZwClose(v7);
    return v6;
  }
  *(_DWORD *)v24 = 0;
  Handle = &v23;
  Uint32 = NetSetupPropertyBag::ReadUint32(
             (void ***)&Handle,
             (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_PnpDeviceInterfaceNumber,
             (unsigned int *)v24);
  v6 = Uint32;
  if ( !Uint32 )
  {
    v9 = *(_DEVICE_OBJECT **)(a1 + 3832);
    DeviceRegKey = 0LL;
    v10 = IoOpenDeviceRegistryKey(v9, 2u, 0xC2000000, &DeviceRegKey);
    v6 = v10;
    if ( v10 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          8u,
          0xCu,
          (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
          a1,
          v10);
      }
      v11 = DeviceRegKey;
      if ( DeviceRegKey )
      {
LABEL_15:
        ZwClose(v11);
      }
LABEL_16:
      v7 = v23;
      if ( !v23 )
      {
        return v6;
      }
      goto LABEL_39;
    }
    if ( *(_DWORD *)v24 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          8u,
          0xEu,
          (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
          a1,
          *(_DWORD *)v24);
      }
      *(_DWORD *)v20 = *((unsigned __int8 *)v2 + 8);
      *(_DWORD *)v19 = *((unsigned __int16 *)v2 + 3);
      LODWORD(MessageGuid) = *((unsigned __int16 *)v2 + 2);
      v12 = RtlStringCbPrintfW(
              v27,
              0x70uLL,
              L"NetworkInterface\\{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
              *v2,
              MessageGuid,
              *(_QWORD *)v19,
              *(_QWORD *)v20,
              *((unsigned __int8 *)v2 + 9),
              *((unsigned __int8 *)v2 + 10),
              *((unsigned __int8 *)v2 + 11),
              *((unsigned __int8 *)v2 + 12),
              *((unsigned __int8 *)v2 + 13),
              *((unsigned __int8 *)v2 + 14),
              *((unsigned __int8 *)v2 + 15));
      v6 = v12;
      if ( v12 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v21 = v12;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            8u,
            0xFu,
            (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
            a1,
            *(_QWORD *)v21);
        }
        v11 = DeviceRegKey;
        if ( DeviceRegKey )
        {
          goto LABEL_15;
        }
        goto LABEL_16;
      }
      Handle = 0LL;
      v6 = KRegKey::Open((KRegKey *)&Handle, 0xC2000000, v27, DeviceRegKey);
      if ( v6 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qSd(WPP_GLOBAL_Control->AutoLogContext, v13, v14, v15, MessageGuida);
        }
        if ( Handle )
        {
          ZwClose(Handle);
        }
        v11 = DeviceRegKey;
        if ( DeviceRegKey )
        {
          goto LABEL_15;
        }
        goto LABEL_16;
      }
      v6 = 0;
      *v26 = Handle;
      if ( DeviceRegKey )
      {
        ZwClose(DeviceRegKey);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          8u,
          0xDu,
          (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
          a1);
      }
      *a2 = DeviceRegKey;
      DeviceRegKey = 0LL;
    }
    v7 = v23;
    if ( !v23 )
    {
      return v6;
    }
    goto LABEL_39;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      8u,
      0xBu,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      a1,
      Uint32);
  }
  v7 = v23;
  if ( v23 )
  {
    goto LABEL_39;
  }
  return v6;
}
