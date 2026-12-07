/*
 * XREFs of ?IsNightsWatchUIEnabled@@YA_NXZ
 * Callers:
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     _GetActivationError
 * Callees:
 *     <none>
 */

bool IsNightsWatchUIEnabled(void)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  return (int)WldpQueryPolicySettingEnabled2((__int64)L"VerifiedAndReputableUI", (__int64)&v1) >= 0 && v1 != 0;
}
