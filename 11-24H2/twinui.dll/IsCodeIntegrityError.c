/*
 * XREFs of ?IsCodeIntegrityError@@YA_NJ@Z
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     _GetActivationError
 * Callees:
 *     <none>
 */

bool __fastcall IsCodeIntegrityError(int a1)
{
  return a1 == -2147020345
      || a1 == 463303
      || a1 == -2147024319
      || a1 == 459329
      || a1 == -805304829
      || a1 == 1342178819
      || a1 == -805304827
      || a1 == 1342178821;
}
