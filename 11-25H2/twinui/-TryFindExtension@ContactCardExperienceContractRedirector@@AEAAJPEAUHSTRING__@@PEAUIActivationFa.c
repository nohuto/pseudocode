/*
 * XREFs of ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z @ 0x1801A7884
 * Callers:
 *     ?IsSupported@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAE@Z @ 0x1801A6FF0 (-IsSupported@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactory.c)
 *     ?TryActivateInstance@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x1801A7770 (-TryActivateInstance@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivatio.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1800C34FC (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@0PEAG_K@Z @ 0x1801A79DC (-TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ContactCardExperienceContractRedirector::TryFindExtension(
        ContactCardExperienceContractRedirector *this,
        HSTRING a2,
        struct Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *a3,
        unsigned __int16 *a4)
{
  int ActivationFactory; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, struct Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *, HSTRING *); // rdi
  int v11; // eax
  unsigned __int16 *v12; // r9
  __int64 v13; // rdx
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a4 = 0;
  v16 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ComposableShell.ExtensionClassProvider",
    0x38u,
    0x37u);
  ActivationFactory = RoGetActivationFactory(v18, &GUID_eccfe6ce_970a_48cd_9076_549eed8e2e75, &v16);
  v8 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v9 = v16;
    v10 = *(__int64 (__fastcall **)(__int64, struct Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *, HSTRING *))(*(_QWORD *)v16 + 48LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v11 = v10(v9, a3, &string);
    v8 = v11;
    if ( v11 != -2147023728 )
    {
      if ( v11 < 0 )
      {
        v13 = 60LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
          (const char *)(unsigned int)v11);
        WindowsDeleteString(string);
LABEL_10:
        string = 0LL;
        goto LABEL_11;
      }
      v11 = Windows::Internal::PlatformExtensions::Details::TryLookupExtensionAcidWithExtensionClass(
              a2,
              string,
              (HSTRING)a4,
              v12,
              (unsigned __int64)string);
      v8 = v11;
      if ( v11 < 0 )
      {
        v13 = 62LL;
        goto LABEL_6;
      }
    }
    WindowsDeleteString(string);
    v8 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x36,
    (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_11:
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v16);
  return v8;
}
