/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommandHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18019C580
 * Callers:
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_40a14c19f5373c4d7a131b9477baa70f___1_IPopupWindow___IPopupCommand_____lambda_40a14c19f5373c4d7a131b9477baa70f___ @ 0x180304E18 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IPopupCom.c)
 *     ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x180305B90 (-_ExecModernErrorDialogThreadProc@@YAKPEAX@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_ec1faf3780b50c0982032afb3f78ef2c__const_&__1_IPopupWindow___IPopupCommand_____lambda_ec1faf3780b50c0982032afb3f78ef2c__const_&_ @ 0x1805A55F4 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_1805A55F4.c)
 *     CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_ec1faf3780b50c0982032afb3f78ef2c___ @ 0x1805A5784 (CLambdaCommandHandler--RuntimeClassInitialize_unsigned_int__lambda_ec1faf3780b50c0982032afb3f78e.c)
 * Callees:
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180024360 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180024378 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::_scalar_deleting_destructor_ @ 0x1805963D0 (ServiceProviderImpl--Details--CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0_ea_1805963D0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommandHandler>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  void *v3; // r10
  __int64 (__fastcall *v4)(void *); // rax
  void (*v5)(void); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(__int64 (__fastcall **)(void *))(*(_QWORD *)v3 + 32LL);
      if ( v4 == ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::_scalar_deleting_destructor_ )
        ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::_scalar_deleting_destructor_(v3);
      else
        ((void (__fastcall *)(void *, _QWORD))v4)(v3, v2 + 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v5 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( (char *)v5 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
      else
        v5();
    }
  }
  return v2;
}
