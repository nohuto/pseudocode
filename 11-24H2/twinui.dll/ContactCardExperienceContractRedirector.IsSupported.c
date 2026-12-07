/*
 * XREFs of ?IsSupported@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall ContactCardExperienceContractRedirector::IsSupported(
        ContactCardExperienceContractRedirector *this,
        HSTRING a2,
        struct Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *a3,
        unsigned __int8 *a4)
{
  int Extension; // eax
  unsigned int v6; // ebx
  unsigned __int16 v8[128]; // [rsp+30h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  *a4 = 0;
  Extension = ContactCardExperienceContractRedirector::TryFindExtension(this, a2, a3, v8);
  v6 = Extension;
  if ( Extension >= 0 )
  {
    if ( v8[0] )
    {
      *a4 = 1;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      74LL,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
      (const char *)(unsigned int)Extension);
    return v6;
  }
}
