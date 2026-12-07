/*
 * XREFs of ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
        ExperienceManagerUtils *this,
        struct IServiceProvider *a2,
        struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **a3)
{
  __int64 (__fastcall *v5)(ExperienceManagerUtils *, void *, GUID *, ExperienceManagerUtils **); // rbx
  int HostExperiencePriorityManipulator; // ebx
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v7; // r8
  ExperienceManagerUtils *v8; // rcx
  __int64 v10; // rdx
  ExperienceManagerUtils *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ExperienceManagerUtils *v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = 0LL;
  v5 = *(__int64 (__fastcall **)(ExperienceManagerUtils *, void *, GUID *, ExperienceManagerUtils **))(*(_QWORD *)this + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  HostExperiencePriorityManipulator = v5(this, &unk_180418F18, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &v13);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v10 = 261LL;
  }
  else
  {
    HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                          v13,
                                          (struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *)a2,
                                          v7);
    if ( HostExperiencePriorityManipulator >= 0 )
    {
      v8 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(ExperienceManagerUtils *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      return 0LL;
    }
    v10 = 262LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
    (const char *)(unsigned int)HostExperiencePriorityManipulator);
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(ExperienceManagerUtils *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)HostExperiencePriorityManipulator;
}
