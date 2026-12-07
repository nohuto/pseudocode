/*
 * XREFs of ?GetCount@AgileCallbackArray@AgileRegistrationList@@UEAAJPEAI@Z
 * Callers:
 *     ??0?$ObjectArrayAdapterImpl@UIObservableObjectArrayChangedBeginEnd@@V?$ComPtr@UIObservableObjectArrayChangedBeginEnd@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??R_lambda_1a746a469b397f96443d5d0dd1083225_@@QEBA@XZ
 *     ?_PrepareDeferredNotifications@CImmersiveMode@@AEAAXW4ZBID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall AgileRegistrationList::AgileCallbackArray::GetCount(
        AgileRegistrationList::AgileCallbackArray *this,
        unsigned int *a2)
{
  *a2 = (__int64)(*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 3;
  return 0LL;
}
