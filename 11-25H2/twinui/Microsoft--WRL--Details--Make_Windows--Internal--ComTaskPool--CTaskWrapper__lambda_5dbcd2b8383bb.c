/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac_____lambda_5dbcd2b8383bbf40d204909fd971e8ac___ @ 0x1802A1938
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___ @ 0x1802A1D7C (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ITargetFileRequestedEve.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180050B28 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     Microsoft::WRL::Details::MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___::_MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___ @ 0x180105220 (Microsoft--WRL--Details--MakeAllocator_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac_____lambda_5dbcd2b8383bbf40d204909fd971e8ac___(
        volatile signed __int32 **a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  _QWORD *v6; // rcx
  _QWORD *v7; // r8
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5[2] = 0LL;
    if ( v5 + 2 != (_QWORD *)a2 )
    {
      v5[2] = *(_QWORD *)a2;
      *(_QWORD *)a2 = 0LL;
    }
    v5[3] = *(_QWORD *)(a2 + 8);
    v6 = (_QWORD *)(a2 + 24);
    *((_DWORD *)v5 + 8) = *(_DWORD *)(a2 + 16);
    v5[5] = 0LL;
    if ( v5 + 5 != (_QWORD *)(a2 + 24) )
    {
      v5[5] = *v6;
      *v6 = 0LL;
    }
    v5[6] = 0LL;
    v7 = (_QWORD *)(a2 + 32);
    if ( v5 + 6 != (_QWORD *)(a2 + 32) )
    {
      v5[6] = *v7;
      *v7 = 0LL;
    }
    v5[7] = *(_QWORD *)(a2 + 40);
    *v5 = &off_1803F3CB8;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    v9 = 0LL;
    *a1 = (volatile signed __int32 *)v5;
  }
  Microsoft::WRL::Details::MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___::_MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___(&v9);
  return a1;
}
