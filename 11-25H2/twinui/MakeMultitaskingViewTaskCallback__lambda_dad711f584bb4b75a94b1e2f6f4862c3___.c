/*
 * XREFs of MakeMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___ @ 0x180244F3C
 * Callers:
 *     ?_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z @ 0x180246B1C (-_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Microsoft::WRL::Details::MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___::_MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___ @ 0x180105220 (Microsoft--WRL--Details--MakeAllocator_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___::CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___ @ 0x180245624 (CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___--CMultitaskingViewTask.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MakeMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3_(__int64 *a1, __int64 a2)
{
  unsigned int v4; // ebx
  void *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (__int64)v5;
  v6 = 0LL;
  if ( v5 )
  {
    v6 = CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___::CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___(
           v5,
           a2);
    v11 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___::_MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___((void **)&v11);
  v7 = v6 + 32;
  v8 = -v6;
  v11 = v7 & -(__int64)(v8 != 0);
  if ( v11 )
  {
    v11 = 0LL;
    *a1 = v7 & -(__int64)(v8 != 0);
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"Desktop\\internal\\Shell\\inc\\private\\MultitaskingViewTask.h",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v4;
}
