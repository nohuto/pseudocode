/*
 * XREFs of CmRegisterCallback
 * Callers:
 *     DifCmRegisterCallbackWrapper
 * Callees:
 *     CmpRegisterCallbackInternal
 */

NTSTATUS __stdcall CmRegisterCallback(PEX_CALLBACK_FUNCTION Function, PVOID Context, PLARGE_INTEGER Cookie)
{
  return CmpRegisterCallbackInternal(
           (__int64)Function,
           (__int64)Context,
           (const void **)&CmLegacyAltitude,
           1,
           0,
           Cookie);
}
