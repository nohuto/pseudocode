/*
 * XREFs of ??$MakeAndInitialize@U?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@U1@$$V@Details@WRL@Microsoft@@YAJPEAPEAU?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@@Z @ 0x18014B9A4
 * Callers:
 *     ??$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJAEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebAccountProvider@Credentials@Security@2@@Z @ 0x18014B8DC (--$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvide.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019D648 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<OperationCallback<Windows::Security::Credentials::WebAccountProvider *>,OperationCallback<Windows::Security::Credentials::WebAccountProvider *>,>(
        _QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( !v2 )
    return 2147942414LL;
  *v2 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>::`vftable';
  *((_DWORD *)v2 + 3) = 1;
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Credentials::WebAccountProvider *>>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *v3 = &OperationCallback<Windows::Security::Credentials::WebAccountProvider *>::`vftable';
  v3[2] = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  (*(void (__fastcall **)(_QWORD *))(*v3 + 8LL))(v3);
  *a1 = v3;
  (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  return 0LL;
}
