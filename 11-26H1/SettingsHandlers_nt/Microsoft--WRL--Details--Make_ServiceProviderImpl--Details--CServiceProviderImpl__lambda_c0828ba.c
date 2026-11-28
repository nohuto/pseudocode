/*
 * XREFs of Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f____IUnknown___&__lambda_c0828ba839c9b98e640d08a0c85a758f__const_&_ @ 0x18022A17C
 * Callers:
 *     ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___ @ 0x18022A0FC (ServiceProviderImpl--Make__lambda_c0828ba839c9b98e640d08a0c85a758f___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18001F6C0 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Microsoft::WRL::Details::MakeAllocator_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f_____::_MakeAllocator_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f_____ @ 0x18022A388 (Microsoft--WRL--Details--MakeAllocator_ServiceProviderImpl--Details--CServiceProviderImpl__lambd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f____IUnknown______lambda_c0828ba839c9b98e640d08a0c85a758f__const___(
        _QWORD *a1,
        __int64 *a2,
        _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  _QWORD *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  *a1 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v5;
  v6 = v5;
  if ( v5 )
  {
    v7 = *a2;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)v5);
    *v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *v6 = &off_1802BE100;
    v6[3] = v7;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6 + 3);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v6;
    v9 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f_____::_MakeAllocator_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f_____(&v9);
  return a1;
}
