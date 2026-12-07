/*
 * XREFs of ?ReadUint64@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_K@Z
 * Callers:
 *     ?ndisIfReadInterfaceAddDeviceParameters@@YAJAEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAU_DEVICE_OBJECT@@@Z
 *     ?ReadKnobFromKey@NetSetupKnobCollection@@EEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 *     ?ReadNetworkInterfaceV2@BindRegistry@Ndis@@YAJAEAVKRegKey@@0AEAUNdisNetworkInterfacePersistedState@@@Z
 * Callees:
 *     ?OpenPropertyKey@NetSetupPropertyBag@@AEAAJAEBU_NETSETUPPROPKEY@@AEAVKRegKey@@@Z
 *     KRegKey::QueryValueBlob__lambda_195928ecaabee91b0db244d6e7f18b31___
 *     netsetupIsImpliedProperty
 */

__int64 __fastcall NetSetupPropertyBag::ReadUint64(
        void ***this,
        const struct _NETSETUPPROPKEY *a2,
        unsigned __int64 *a3)
{
  unsigned int v5; // esi
  HANDLE v6; // rcx
  unsigned __int32 v8; // ebx
  UNICODE_STRING v9; // [rsp+20h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp+20h] BYREF

  Handle = 0LL;
  v5 = NetSetupPropertyBag::OpenPropertyKey(this, a2, (struct KRegKey *)&Handle);
  if ( v5 == -1073741772 )
  {
    if ( netsetupIsImpliedProperty((__int64)a2) )
    {
      v6 = Handle;
      *a3 = 0LL;
      if ( v6 )
      {
        ZwClose(v6);
      }
      return 0LL;
    }
    goto LABEL_7;
  }
  if ( v5 )
  {
LABEL_7:
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return v5;
  }
  v9 = 0LL;
  v8 = KRegKey::QueryValueBlob__lambda_195928ecaabee91b0db244d6e7f18b31___(&Handle, &v9, a3);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v8;
}
