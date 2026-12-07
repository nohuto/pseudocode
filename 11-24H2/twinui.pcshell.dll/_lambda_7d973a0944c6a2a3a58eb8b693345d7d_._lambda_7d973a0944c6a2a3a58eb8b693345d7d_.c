/*
 * XREFs of _lambda_7d973a0944c6a2a3a58eb8b693345d7d_::_lambda_7d973a0944c6a2a3a58eb8b693345d7d_
 * Callers:
 *     ?GetDefautInputAppIdAndContinue@TouchKeyboardExperienceManager@@AEAAJV?$function@$$A6AJPEBG@Z@std@@@Z
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$function@$$A6AJPEBG@Z@std@@QEAA@AEBV01@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::Details **__fastcall lambda_7d973a0944c6a2a3a58eb8b693345d7d_::_lambda_7d973a0944c6a2a3a58eb8b693345d7d_(
        Microsoft::WRL::Details **a1,
        Microsoft::WRL::Details **a2,
        Microsoft::WRL::Details **a3,
        __int64 a4,
        __int64 a5)
{
  Microsoft::WRL::Details *v8; // rcx
  void (*v9)(void); // rax

  v8 = *a2;
  *a1 = *a2;
  if ( v8 )
  {
    v9 = *(void (**)(void))(*(_QWORD *)v8 + 8LL);
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        v8,
        (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
    }
    else
    {
      v9();
    }
  }
  a1[1] = *a3;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)(a1 + 2),
    a4);
  a1[2] = (Microsoft::WRL::Details *)&TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::`vftable';
  std::function<long (unsigned short const *)>::function<long (unsigned short const *)>((__int64)(a1 + 44), a5);
  return a1;
}
