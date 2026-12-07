/*
 * XREFs of ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 * Callers:
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z
 *     ?EnsureEnterpriseLayoutFilePath@TaskbarLayoutPolicyManager@@AEAAJXZ
 *     ?EnsureOEMLayoutFilePath@TaskbarLayoutPolicyManager@@AEAAJXZ
 *     ?GetRegistryKeyStringValue@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?InstallWebSearchPackage@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$tip_test@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@@tip2@@@Z
 *     ?IsWebSearchProviderInstalledLatest@@YA_NXZ
 *     ?TryInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAAXW4InstallTrigger@@@Z
 *     _lambda_21d9478fa7481aa5ac8b815bdb34bba5_::operator()
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SHRegGetStringEx(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        DWORD a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  unsigned int v6; // ebx
  unsigned __int16 *v7; // rdi
  LSTATUS result; // eax
  DWORD v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = a4;
  v6 = a6;
  v7 = a5;
  if ( a6 > 0x7FFFFFFF )
  {
    result = 534;
LABEL_4:
    *v7 = 0;
    goto LABEL_5;
  }
  v9 = 2 * a6;
  result = RegGetValueW(a1, a2, a3, 2u, 0LL, a5, &v9);
  if ( !result )
  {
    return result;
  }
  if ( v6 )
  {
    goto LABEL_4;
  }
LABEL_5:
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
