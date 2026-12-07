/*
 * XREFs of ?KeepAlive@CSingleViewShellExperience@@QEAAJXZ
 * Callers:
 *     ?KeepAlive@ShellExperienceView@Cortana@TwinUI@@UEAAJXZ
 *     ?OnViewCreated@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z
 */

__int64 __fastcall CSingleViewShellExperience::KeepAlive(CSingleViewShellExperience *this)
{
  __int64 (__fastcall ***v1)(__int64, int *, __int64); // rdx
  int v2; // eax
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (__int64 (__fastcall ***)(__int64, int *, __int64))*((_QWORD *)this + 3);
  if ( (*((_BYTE *)this + 140) & 0x40) != 0 )
  {
    v2 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate((unsigned int *)this + 18, v1, 3u);
    if ( v2 < 0 )
    {
      v3 = 983LL;
LABEL_6:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v3,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v2);
    }
  }
  else
  {
    v2 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate((unsigned int *)this + 18, v1, 4u);
    if ( v2 < 0 )
    {
      v3 = 987LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
