/*
 * XREFs of ExRegisterCallback
 * Callers:
 *     DifExRegisterCallbackWrapper
 *     EtwpInitialize
 *     EtwpInitializeKsrSupport
 *     HaliInitPowerManagement
 *     HalpMiscInitializeKsr
 *     HvlPhase2Initialize
 *     IoRegisterBootDriverCallback
 *     IoRegisterContainerNotification
 *     KeRegisterProcessorChangeCallback
 *     PiCslInitialize
 *     PiKsrNotifyInitialize
 *     PopSetupKsrCallbacks
 *     PopUmpoInitializeChannel
 *     PopUmpoInitializeMonitorChannel
 *     SeRegisterImageVerificationCallback
 *     SshpAlpcInitialize
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

PVOID __stdcall ExRegisterCallback(
        PCALLBACK_OBJECT CallbackObject,
        PCALLBACK_FUNCTION CallbackFunction,
        PVOID CallbackContext)
{
  _QWORD *Pool2; // rax
  _QWORD *v7; // rbx
  char v8; // si
  KIRQL v9; // al
  _QWORD *v10; // rcx
  KIRQL v11; // dl
  _QWORD *v12; // rax

  ObfReferenceObjectWithTag(CallbackObject, 'tlfD');
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'eRBC');
  v7 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 10) = 0;
    Pool2[4] = CallbackContext;
    v8 = 0;
    Pool2[2] = CallbackObject;
    Pool2[3] = CallbackFunction;
    *((_BYTE *)Pool2 + 44) = 0;
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)CallbackObject + 1);
    v10 = (_QWORD *)((char *)CallbackObject + 16);
    v11 = v9;
    if ( *((_BYTE *)CallbackObject + 32) || (_QWORD *)*v10 == v10 )
    {
      v12 = (_QWORD *)*((_QWORD *)CallbackObject + 3);
      v8 = 1;
      if ( (_QWORD *)*v12 != v10 )
      {
        __fastfail(3u);
      }
      *v7 = v10;
      v7[1] = v12;
      *v12 = v7;
      *((_QWORD *)CallbackObject + 3) = v7;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)CallbackObject + 1, v11);
    if ( !v8 )
    {
      ExFreePoolWithTag(v7, 0);
      ObfDereferenceObjectWithTag(CallbackObject, 'tlfD');
      return 0LL;
    }
    return v7;
  }
  else
  {
    ObfDereferenceObjectWithTag(CallbackObject, 'tlfD');
    return 0LL;
  }
}
