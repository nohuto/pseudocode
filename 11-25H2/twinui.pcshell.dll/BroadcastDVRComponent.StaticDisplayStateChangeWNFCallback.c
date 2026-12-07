/*
 * XREFs of ?StaticDisplayStateChangeWNFCallback@BroadcastDVRComponent@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AEAAXPEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z
 */

__int64 __fastcall BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        BroadcastDVRComponent *CallbackContext,
        const struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *Buffer,
        ULONG Length)
{
  if ( Length >= 0x214 )
  {
    BroadcastDVRComponent::DisplayStateChangeWNFCallback(CallbackContext, Buffer);
  }
  return 0LL;
}
