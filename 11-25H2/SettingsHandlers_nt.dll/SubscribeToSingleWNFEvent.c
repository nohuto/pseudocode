/*
 * XREFs of ?SubscribeToSingleWNFEvent@@YAJAEBU_WNF_STATE_NAME@@KP6AJU1@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAPEAU_WNF_USER_SUBSCRIPTION@@@Z
 * Callers:
 *     ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z
 * Callees:
 *     <none>
 */

int __fastcall SubscribeToSingleWNFEvent(
        const struct _WNF_STATE_NAME *a1,
        ULONG a2,
        NTSTATUS (__cdecl *a3)(WNF_STATE_NAME StateName, WNF_CHANGE_STAMP ChangeStamp, PWNF_TYPE_ID TypeId, PVOID CallbackContext, const void *Buffer, ULONG Length),
        void *a4,
        struct _WNF_USER_SUBSCRIPTION **SubscriptionHandle)
{
  int result; // eax
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+54h] [rbp+Ch]

  v10 = HIDWORD(a1);
  ChangeStamp = 0;
  result = RtlQueryWnfStateData(
             &ChangeStamp,
             WNF_LANG_FOD_INSTALLATION_COMPLETED,
             (PWNF_USER_CALLBACK)SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyTextColor::Invoke,
             0LL,
             0LL) | 0x10000000;
  if ( result >= 0 )
  {
    return RtlSubscribeWnfStateChangeNotification(
             SubscriptionHandle,
             WNF_LANG_FOD_INSTALLATION_COMPLETED,
             ChangeStamp,
             a3,
             a4,
             0LL,
             a2,
             0) | 0x10000000;
  }
  return result;
}
