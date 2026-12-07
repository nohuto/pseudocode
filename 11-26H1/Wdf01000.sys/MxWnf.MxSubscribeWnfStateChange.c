/*
 * XREFs of ?MxSubscribeWnfStateChange@MxWnf@@SAJPEAPEAU_MX_WNF_SUBSCRIPTION_CONTEXT@@PEAU_WNF_STATE_NAME@@P6AJPEAU2@PEAX@Z33@Z
 * Callers:
 *     ?SleepStudyEvaluateParticipation@FxPkgPnp@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall MxWnf::MxSubscribeWnfStateChange(
        _MX_WNF_SUBSCRIPTION_CONTEXT **SubscriptionContext,
        _WNF_STATE_NAME *WnfStateName,
        int (__fastcall *CallbackContext)(_MX_WNF_SUBSCRIPTION_CONTEXT *, void *),
        void *a4)
{
  _MX_WNF_SUBSCRIPTION_CONTEXT *Pool2; // rax
  _MX_WNF_SUBSCRIPTION_CONTEXT *v8; // rbx
  int v10; // edi

  Pool2 = (_MX_WNF_SUBSCRIPTION_CONTEXT *)ExAllocatePool2(0x40uLL, 0x20uLL, 'SSUT');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2->CallbackContext = a4;
  Pool2->Callback = FxPkgPnp::_SleepStudyWnfCallback;
  Pool2->WnfStateName = *WnfStateName;
  *SubscriptionContext = Pool2;
  v10 = ExSubscribeWnfStateChange(
          (__int64)Pool2,
          (__int64)WnfStateName,
          1LL,
          0LL,
          (__int64)_MxWnfStateChangeCallback,
          (__int64)Pool2);
  if ( v10 < 0 )
  {
    *SubscriptionContext = 0LL;
    ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v10;
}
