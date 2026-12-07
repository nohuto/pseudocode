/*
 * XREFs of _lambda_b77313e954014d84b78f3886c1783ac6_::_lambda_b77313e954014d84b78f3886c1783ac6_
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ
 * Callees:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_b77313e954014d84b78f3886c1783ac6_::_lambda_b77313e954014d84b78f3886c1783ac6_(
        __int64 a1,
        Microsoft::WRL::Details **a2,
        __int64 a3,
        const struct ExperienceManagerUtils::CopyableHString *a4,
        __int64 a5)
{
  Microsoft::WRL::Details *v8; // rcx
  void (*v9)(void); // rax

  v8 = *a2;
  *(_QWORD *)a1 = *a2;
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
  *(_QWORD *)(a1 + 8) = a3;
  ExperienceManagerUtils::CopyableHString::CopyableHString((HSTRING *)(a1 + 16), a4);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 32,
    a5);
  *(_QWORD *)(a1 + 32) = &SingleViewExperienceTelemetry::Launch::`vftable';
  return a1;
}
