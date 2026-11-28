/*
 * XREFs of ??$MakeAndInitialize@VContactCardExperienceContractRedirector@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVContactCardExperienceContractRedirector@@@Z @ 0x1801A7400
 * Callers:
 *     ??$CreateActivationFactory@VContactCardExperienceContractRedirector@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1801A72F0 (--$CreateActivationFactory@VContactCardExperienceContractRedirector@@@Details@WRL@Microsoft@@YAJ.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ContactCardExperienceContractRedirector@@QEAA@XZ @ 0x1801A7488 (--0ContactCardExperienceContractRedirector@@QEAA@XZ.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1801A7710 (-AddRef@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRed.c)
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1801A7AB0 (-Release@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRe.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ContactCardExperienceContractRedirector,ContactCardExperienceContractRedirector,>(
        ContactCardExperienceContractRedirector **a1)
{
  unsigned int v1; // ebx
  void *v3; // rax
  ContactCardExperienceContractRedirector *v4; // rax
  ContactCardExperienceContractRedirector *v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = ContactCardExperienceContractRedirector::ContactCardExperienceContractRedirector((ContactCardExperienceContractRedirector *)v3);
    v7 = 0LL;
    v5 = v4;
    if ( v4 )
    {
      Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v4);
      *a1 = v5;
      Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v5);
    }
    else
    {
      *a1 = 0LL;
    }
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  return v1;
}
