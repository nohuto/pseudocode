/*
 * XREFs of ?HampPdcAllocateState@@YAJPEAU_HAM_PDC_CONTEXT@@@Z
 * Callers:
 *     ?HampManagerAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveDamPhaseForHam@@@details@wil@@QEAA_NXZ
 */

int __fastcall HampPdcAllocateState(char *Context)
{
  int result; // eax
  _DWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  void *v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-18h]

  v3[1] = 0;
  v3[0] = 1;
  v5 = 0LL;
  v4 = &HampActPdcActivationCallback;
  result = Pdcv2ActivationClientRegister(100LL, (__int64)v3, (__int64)(Context + 24));
  if ( result >= 0 )
  {
    result = TpAllocWork(
               (PTP_WORK *)Context + 9,
               (PTP_WORK_CALLBACK)HampPdcPlmWorker,
               Context,
               (PTP_CALLBACK_ENVIRON)(Context + 416));
    if ( result >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveDamPhaseForHam>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RemoveDamPhaseForHam>::GetImpl'::`2'::impl) )
      {
        return 0;
      }
      result = TpAllocWork(
                 (PTP_WORK *)Context + 10,
                 (PTP_WORK_CALLBACK)HampPdcDamEnterWorker,
                 Context,
                 (PTP_CALLBACK_ENVIRON)(Context + 416));
      if ( result >= 0 )
      {
        result = TpAllocWork(
                   (PTP_WORK *)Context + 11,
                   (PTP_WORK_CALLBACK)HampPdcDamExitWorker,
                   Context,
                   (PTP_CALLBACK_ENVIRON)(Context + 416));
        if ( result >= 0 )
        {
          return 0;
        }
      }
    }
  }
  return result;
}
