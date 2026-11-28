/*
 * XREFs of wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection_______lambda_5d3fa6c89cb5971c796332cd9dce6b02___ @ 0x1800546B8
 * Callers:
 *     wil::run_when_complete_Microsoft::WRL::FtmBase_Windows::Devices::Enumeration::DeviceInformationCollection____lambda_5d3fa6c89cb5971c796332cd9dce6b02__Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______ @ 0x18005755C (wil--run_when_complete_Microsoft--WRL--FtmBase_Windows--Devices--Enumeration--DeviceInformationC.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Devices::Enumeration::DeviceInformationCollection___Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation________::_)(Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Devices::Enumeration::DeviceInformationCollection____Microsoft::WRL::FtmBase___lambda_f089eae8b57d286d963bd79a53904e5e___1_Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Devices::Enumeration::DeviceInformationCollection____Microsoft::WRL::FtmBase___lambda_f089eae8b57d286d963bd79a53904e5e___1_Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection______enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x1800580A4 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyncOperationCom.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____ @ 0x180059EBC (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f538.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection_______lambda_5d3fa6c89cb5971c796332cd9dce6b02___(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rax
  void *v4; // rax
  __int64 v5; // rdi
  unsigned int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v11; // [rsp+48h] [rbp+10h] BYREF

  v3 = *a2;
  *a2 = 0LL;
  *(_QWORD *)v8 = v3;
  v9 = a2[1];
  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  v5 = 0LL;
  if ( v4 )
  {
    v5 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Devices::Enumeration::DeviceInformationCollection___Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation________::___Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection______enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Devices::Enumeration::DeviceInformationCollection____Microsoft::WRL::FtmBase___lambda_f089eae8b57d286d963bd79a53904e5e___1_Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Devices::Enumeration::DeviceInformationCollection____Microsoft::WRL::FtmBase___lambda_f089eae8b57d286d963bd79a53904e5e___1_Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection______enum_ABI::Windows::Foundation::AsyncStatus_(
           v4,
           v8);
    v11 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____(&v11);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)v8);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61B,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
      (const char *)0x8007000ELL);
  }
  return v6;
}
