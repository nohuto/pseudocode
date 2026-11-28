/*
 * XREFs of ?TryActivateInstance@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x1801A8100
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1800C34EC (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$?0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z @ 0x1801A3A1C (--$-0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z.c)
 *     ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z @ 0x1801A8214 (-TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ContactCardExperienceContractRedirector::TryActivateInstance(
        ContactCardExperienceContractRedirector *this,
        HSTRING a2,
        struct Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *a3,
        struct IInspectable **a4)
{
  int Extension; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  HSTRING_HEADER *v9; // rax
  int ActivationFactory; // eax
  __int64 v11; // rdx
  unsigned __int64 v12; // [rsp+20h] [rbp-168h]
  __int64 v13; // [rsp+30h] [rbp-158h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-150h] BYREF
  WCHAR sourceString[128]; // [rsp+60h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  *a4 = 0LL;
  Extension = ContactCardExperienceContractRedirector::TryFindExtension(
                this,
                a2,
                a3,
                (unsigned __int16 *)sourceString,
                v12);
  v7 = Extension;
  if ( Extension < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
      (const char *)(unsigned int)Extension);
    return v7;
  }
  if ( sourceString[0] )
  {
    v13 = 0LL;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString, v6);
    ActivationFactory = RoGetActivationFactory(
                          v9[1].Reserved.Reserved1,
                          &GUID_00000035_0000_0000_c000_000000000046,
                          &v13);
    v7 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v11 = 37LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
        (const char *)(unsigned int)ActivationFactory);
      ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v13);
      return v7;
    }
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)v13 + 48LL))(v13, a4);
    v7 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v11 = 38LL;
      goto LABEL_9;
    }
    ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v13);
  }
  return 0LL;
}
