/*
 * XREFs of PopAdaptiveClearInitialSystemPowerState
 * Callers:
 *     PoInitHiberServices
 * Callees:
 *     BcdCloseObject
 *     BcdCloseStore
 *     BcdFlushStore
 *     BcdOpenObject
 *     BcdOpenStore
 *     BiDeleteElement
 */

void __fastcall PopAdaptiveClearInitialSystemPowerState(const UNICODE_STRING *a1)
{
  HANDLE BcdStoreHandle; // [rsp+30h] [rbp+8h] BYREF
  HANDLE BcdObjectHandle; // [rsp+38h] [rbp+10h] BYREF

  BcdStoreHandle = (HANDLE)-1LL;
  BcdObjectHandle = (HANDLE)-1LL;
  if ( byte_140FD91F1 )
  {
    if ( BcdOpenStore(a1, BCD_OPEN_SYNC_FIRMWARE_ENTRIES, &BcdStoreHandle) >= 0 )
    {
      if ( BcdOpenObject(BcdStoreHandle, &GUID_CURRENT_BOOT_ENTRY, &BcdObjectHandle) >= 0 )
      {
        BiDeleteElement(BcdObjectHandle, 0x2500015Au);
        BcdFlushStore(BcdStoreHandle);
      }
      if ( BcdObjectHandle != (HANDLE)-1LL )
      {
        BcdCloseObject(BcdObjectHandle);
      }
    }
    if ( BcdStoreHandle != (HANDLE)-1LL )
    {
      BcdCloseStore(BcdStoreHandle);
    }
  }
}
