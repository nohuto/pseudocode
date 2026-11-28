/*
 * XREFs of ??$GetActivationFactory@UIDisplayEnhancementManagementStatics@DisplayEnhancementManagement@Display@Graphics@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIDisplayEnhancementManagementStatics@DisplayEnhancementManagement@Display@Graphics@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x180052EF8
 * Callers:
 *     _lambda_5d3fa6c89cb5971c796332cd9dce6b02_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______ @ 0x180051AFC (_lambda_5d3fa6c89cb5971c796332cd9dce6b02_--operator()_Windows--Foundation--Collections--IVectorV.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

const WCHAR *__fastcall wil::GetActivationFactory<Windows::Internal::Graphics::Display::DisplayEnhancementManagement::IDisplayEnhancementManagementStatics>(
        const WCHAR *a1)
{
  HSTRING_HEADER *v2; // rax
  int ActivationFactory; // eax
  const WCHAR *v5[3]; // [rsp+30h] [rbp-48h] BYREF
  HSTRING_HEADER v6; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5[2] = a1;
  v5[0] = (const WCHAR *)L"Windows.Internal.Graphics.Display.DisplayEnhancementManagement.DisplayEnhancementManagement";
  *(_QWORD *)a1 = 0LL;
  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v6, v5);
  ActivationFactory = RoGetActivationFactory(v2[1].Reserved.Reserved1, &GUID_22771028_1658_4e5e_ab77_303691a86fda, a1);
  if ( ActivationFactory < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1860LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
      (const char *)(unsigned int)ActivationFactory,
      1);
  return a1;
}
