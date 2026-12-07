/*
 * XREFs of SeRegisterImageVerificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExRegisterCallback
 */

NTSTATUS SeRegisterImageVerificationCallback(
        SE_IMAGE_TYPE ImageType,
        SE_IMAGE_VERIFICATION_CALLBACK_TYPE CallbackType,
        PSE_IMAGE_VERIFICATION_CALLBACK_FUNCTION CallbackFunction,
        PVOID CallbackContext,
        SE_IMAGE_VERIFICATION_CALLBACK_TOKEN Token,
        PVOID *CallbackHandle)
{
  NTSTATUS v6; // ebx
  bool v7; // zf
  _CALLBACK_OBJECT *v8; // rcx
  PVOID v9; // rcx

  v6 = 0;
  if ( ImageType == SeImageTypeDriver )
  {
    v7 = CallbackType == SeImageVerificationCallbackInformational;
  }
  else
  {
    if ( ImageType != SeImageTypeAll )
    {
      return STATUS_INVALID_PARAMETER_1;
    }
    v7 = CallbackType == SeImageVerificationCallbackBlock;
  }
  if ( !v7 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( Token )
  {
    return STATUS_INVALID_PARAMETER_5;
  }
  v8 = (_CALLBACK_OBJECT *)ExCbSeImageVerificationDriverInfo;
  if ( CallbackType )
  {
    v8 = ExCbSeImageVerificationBlockInfo;
  }
  v9 = ExRegisterCallback(v8, (PCALLBACK_FUNCTION)CallbackFunction, CallbackContext);
  if ( !v9 )
  {
    return STATUS_NO_MEMORY;
  }
  _InterlockedIncrement(&dword_140E67EF8);
  *CallbackHandle = v9;
  return v6;
}
