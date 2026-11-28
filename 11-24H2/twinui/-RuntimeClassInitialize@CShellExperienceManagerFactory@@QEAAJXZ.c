/*
 * XREFs of ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x18007FE7C
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007FB74 (--$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x180052694 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z @ 0x1800FB4A4 (-GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x180371F98 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

__int64 __fastcall CShellExperienceManagerFactory::RuntimeClassInitialize(CShellExperienceManagerFactory *this)
{
  CCriticalFailureHandler *v1; // rcx
  int v2; // ebx
  unsigned __int64 *v4; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (CShellExperienceManagerFactory *)((char *)this + 48),
         &stru_18041A928);
  v6 = v2;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v1, &v6);
    v2 = v6;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( v2 < 0 )
  {
    if ( v2 != -2147024882 && v2 != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v1,
        &v6,
        L"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        0x9Du,
        0LL,
        v4);
      v2 = v6;
    }
    if ( v2 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9F,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        (const char *)(unsigned int)v2);
  }
  return (unsigned int)v2;
}
