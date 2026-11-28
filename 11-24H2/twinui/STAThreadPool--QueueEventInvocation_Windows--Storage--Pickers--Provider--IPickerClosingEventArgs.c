/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___ @ 0x18029D8B4
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x1802A1DA0 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C4E4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa_____lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x18029D134 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5531723272e18.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x18029DD94 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742_.c)
 *     _lambda_5531723272e186a3bad0ce05c31ea7aa_::__lambda_5531723272e186a3bad0ce05c31ea7aa_ @ 0x18029E6D8 (_lambda_5531723272e186a3bad0ce05c31ea7aa_--__lambda_5531723272e186a3bad0ce05c31ea7aa_.c)
 *     _lambda_a578415573e8bfc44b1862f7b949aa2e_::__lambda_a578415573e8bfc44b1862f7b949aa2e_ @ 0x18029E700 (_lambda_a578415573e8bfc44b1862f7b949aa2e_--__lambda_a578415573e8bfc44b1862f7b949aa2e_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___(
        __int64 a1,
        struct IUnknown *a2)
{
  int v3; // edi
  volatile signed __int32 **v4; // rax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rcx
  DWORD CurrentThreadId; // eax
  _BYTE v9[32]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10[2]; // [rsp+50h] [rbp-10h] BYREF
  volatile signed __int32 *v11; // [rsp+88h] [rbp+28h] BYREF
  __int64 v12; // [rsp+98h] [rbp+38h] BYREF

  v12 = 0LL;
  if ( a2 )
    v3 = CMarshaledInterface::Marshal(&v12, &GUID_7e59f224_b332_4f12_8b9f_a8c2f06b32cd, a2, 2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_(v9, a1);
    v10[0] = v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10);
    v10[1] = 0LL;
    v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa_____lambda_5531723272e186a3bad0ce05c31ea7aa___(
           &v11,
           (__int64)v9);
    v5 = *v4;
    *v4 = 0LL;
    v6 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
    }
    CurrentThreadId = GetCurrentThreadId();
    v3 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
    if ( v5 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    lambda_5531723272e186a3bad0ce05c31ea7aa_::__lambda_5531723272e186a3bad0ce05c31ea7aa_(v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  lambda_a578415573e8bfc44b1862f7b949aa2e_::__lambda_a578415573e8bfc44b1862f7b949aa2e_(a1);
  return (unsigned int)v3;
}
