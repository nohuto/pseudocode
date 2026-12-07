/*
 * XREFs of _dynamic_initializer_for__Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Uninitialized_copy@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBV10@0PEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Buy_nonzero@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=3
int dynamic_initializer_for__Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds__()
{
  char *v1[4]; // [rsp+30h] [rbp-58h] BYREF
  char *v2; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v3[3]; // [rsp+70h] [rbp-18h] BYREF

  std::wstring::wstring(v1, L"Windows.Internal.Shell.ShellLauncher.ShellLauncherExperience");
  std::wstring::wstring(&v2, L"Windows.Internal.AssignedAccess.AssignedAccessShellExperience");
  Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds = 0LL;
  qword_18095BDF8 = 0LL;
  std::vector<std::wstring>::_Buy_nonzero(
    &Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds,
    2uLL);
  *((_QWORD *)&Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds + 1) = std::_Uninitialized_copy<std::wstring const *,std::wstring const *,std::allocator<std::wstring>>((__int64)v1, (__int64)v3, (void **)Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds, (__int64)&Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds, (__int64)&Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds);
  `eh vector destructor iterator'((char *)v1, 32LL, 2LL, (void (__fastcall *)(char *))std::wstring::_Tidy_deallocate);
  return atexit(dynamic_atexit_destructor_for__Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds__);
}
