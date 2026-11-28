/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5_____lambda_45e028afa451403ab174d330af078cd5___ @ 0x180275AE4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_45e028afa451403ab174d330af078cd5___ @ 0x180275CC4 (Windows--Internal--ComTaskPool--QueueTask__lambda_45e028afa451403ab174d330af078cd5___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180050B18 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     Microsoft::WRL::Details::MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___::_MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___ @ 0x180105460 (Microsoft--WRL--Details--MakeAllocator_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5_____lambda_45e028afa451403ab174d330af078cd5___(
        volatile signed __int32 **a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    *((_OWORD *)v5 + 1) = 0LL;
    v5[4] = 0LL;
    v5[5] = 0LL;
    *((_OWORD *)v5 + 1) = *(_OWORD *)a2;
    *((_OWORD *)v5 + 2) = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_WORD *)a2 = 0;
    *((_DWORD *)v5 + 12) = *(_DWORD *)(a2 + 32);
    v5[7] = *(_QWORD *)(a2 + 40);
    *v5 = &off_1803EF718;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = (volatile signed __int32 *)v5;
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___::_MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___(&v7);
  return a1;
}
