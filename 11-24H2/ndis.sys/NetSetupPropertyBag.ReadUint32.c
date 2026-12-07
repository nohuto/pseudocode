/*
 * XREFs of ?ReadUint32@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAI@Z
 * Callers:
 *     ?ndisIfReadInterfaceAddDeviceParameters@@YAJAEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAU_DEVICE_OBJECT@@@Z
 *     ?Open@InterfaceProfileKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?ReadKnobFromKey@NetSetupKnobCollection@@EEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 *     ?ReadNetworkInterfaceV2@BindRegistry@Ndis@@YAJAEAVKRegKey@@0AEAUNdisNetworkInterfacePersistedState@@@Z
 *     ndisIfReadHiddenFlag
 *     ndisWdfOpenConfigurationKey
 * Callees:
 *     ?OpenPropertyKey@NetSetupPropertyBag@@AEAAJAEBU_NETSETUPPROPKEY@@AEAVKRegKey@@@Z
 *     KRegKey::QueryValueBlob__lambda_3d3ed660da3e95067e62aa13ddce3517___
 *     netsetupIsImpliedProperty
 */

__int64 __fastcall NetSetupPropertyBag::ReadUint32(void ***this, const struct _NETSETUPPROPKEY *a2, unsigned int *a3)
{
  unsigned int v5; // ebx
  HANDLE v6; // rcx
  NTSTATUS v8; // eax
  HANDLE v9; // rcx
  UNICODE_STRING v10; // [rsp+20h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp+20h] BYREF

  Handle = 0LL;
  v5 = NetSetupPropertyBag::OpenPropertyKey(this, a2, (struct KRegKey *)&Handle);
  if ( v5 != -1073741772 )
  {
    if ( !v5 )
    {
      v10 = 0LL;
      v8 = KRegKey::QueryValueBlob__lambda_3d3ed660da3e95067e62aa13ddce3517___(&Handle, &v10, a3);
      v9 = Handle;
      v5 = v8;
      if ( !Handle )
      {
        return v5;
      }
LABEL_8:
      ZwClose(v9);
      return v5;
    }
LABEL_10:
    v9 = Handle;
    if ( !Handle )
    {
      return v5;
    }
    goto LABEL_8;
  }
  if ( !netsetupIsImpliedProperty((__int64)a2) )
  {
    goto LABEL_10;
  }
  v6 = Handle;
  *a3 = 0;
  if ( v6 )
  {
    ZwClose(v6);
  }
  return 0LL;
}
