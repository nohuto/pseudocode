/*
 * XREFs of ?TryActivateInstance@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ContactCardExperienceContractRedirector::TryActivateInstance(
        ContactCardExperienceContractRedirector *this,
        HSTRING a2,
        struct Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *a3,
        struct IInspectable **a4)
{
  int Extension; // eax
  unsigned int v6; // ebx
  HSTRING_HEADER *v8; // rax
  int ActivationFactory; // eax
  __int64 v10; // rdx
  __int64 v11; // [rsp+30h] [rbp-158h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-150h] BYREF
  WCHAR sourceString[128]; // [rsp+60h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  *a4 = 0LL;
  Extension = ContactCardExperienceContractRedirector::TryFindExtension(this, a2, a3, sourceString);
  v6 = Extension;
  if ( Extension < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      33LL,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
      (const char *)(unsigned int)Extension);
    return v6;
  }
  if ( sourceString[0] )
  {
    v11 = 0LL;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString);
    ActivationFactory = RoGetActivationFactory(
                          (__int64)v8[1].Reserved.Reserved1,
                          (__int64)&GUID_00000035_0000_0000_c000_000000000046,
                          (__int64)&v11);
    v6 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v10 = 37LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
        (const char *)(unsigned int)ActivationFactory);
      ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v11);
      return v6;
    }
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)v11 + 48LL))(v11, a4);
    v6 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v10 = 38LL;
      goto LABEL_9;
    }
    ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v11);
  }
  return 0LL;
}
