/*
 * XREFs of ?ReadBoolean@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_N@Z
 * Callers:
 *     ?ndisBindReadProtocolDriverFromV3Registry@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 *     ?ndisIfReadInterfaceAddDeviceParameters@@YAJAEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAU_DEVICE_OBJECT@@@Z
 *     ?ndisReadLwfById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 *     ?ndisReadProtocolById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 *     ?ReadKnobFromKey@NetSetupKnobCollection@@EEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 *     ?ReadNetworkInterfaceV2@BindRegistry@Ndis@@YAJAEAVKRegKey@@0AEAUNdisNetworkInterfacePersistedState@@@Z
 *     ndisBindReadFilterDriverSettingsFromV3Registry
 *     ndisIfReadHiddenFlag
 *     ndisIsBindPathEnabled
 *     ndisReplaceBindTokens
 * Callees:
 *     ?OpenPropertyKey@NetSetupPropertyBag@@AEAAJAEBU_NETSETUPPROPKEY@@AEAVKRegKey@@@Z
 *     KRegKey::QueryValueBlob__lambda_bc7a44a56f15b2257a2340eb3a455b3d___
 *     netsetupIsImpliedProperty
 */

__int64 __fastcall NetSetupPropertyBag::ReadBoolean(void ***this, const struct _NETSETUPPROPKEY *a2, bool *a3)
{
  unsigned __int32 v5; // eax
  unsigned __int32 v6; // ebx
  HANDLE v7; // rcx
  HANDLE v9; // rcx
  NTSTATUS v10; // eax
  UNICODE_STRING v11; // [rsp+20h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp+20h] BYREF

  Handle = 0LL;
  v5 = NetSetupPropertyBag::OpenPropertyKey(this, a2, (struct KRegKey *)&Handle);
  v6 = v5;
  if ( v5 != -1073741772 )
  {
    if ( !v5 )
    {
      v11 = 0LL;
      v10 = KRegKey::QueryValueBlob__lambda_bc7a44a56f15b2257a2340eb3a455b3d___(&Handle, &v11, (char *)a3);
      v7 = Handle;
      v6 = v10;
      if ( !Handle )
      {
        return v6;
      }
      goto LABEL_4;
    }
LABEL_3:
    v7 = Handle;
    if ( !Handle )
    {
      return v6;
    }
LABEL_4:
    ZwClose(v7);
    return v6;
  }
  if ( !netsetupIsImpliedProperty((__int64)a2) )
  {
    goto LABEL_3;
  }
  v9 = Handle;
  *a3 = 0;
  if ( v9 )
  {
    ZwClose(v9);
  }
  return 0LL;
}
