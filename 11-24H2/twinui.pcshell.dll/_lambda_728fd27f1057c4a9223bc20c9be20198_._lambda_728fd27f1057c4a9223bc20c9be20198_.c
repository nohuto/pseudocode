/*
 * XREFs of _lambda_728fd27f1057c4a9223bc20c9be20198_::_lambda_728fd27f1057c4a9223bc20c9be20198_
 * Callers:
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z
 * Callees:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
Microsoft::WRL::Details **__fastcall lambda_728fd27f1057c4a9223bc20c9be20198_::_lambda_728fd27f1057c4a9223bc20c9be20198_(
        Microsoft::WRL::Details **a1,
        Microsoft::WRL::Details **a2,
        Microsoft::WRL::Details *a3,
        Microsoft::WRL::Details **a4,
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
  a1[1] = a3;
  a1[2] = *a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a1 + 2);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)(a1 + 3),
    a5);
  a1[3] = (Microsoft::WRL::Details *)&SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::`vftable';
  return a1;
}
