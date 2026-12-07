/*
 * XREFs of StateRepoNewMenuCache_GetNewMenuEntries
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall StateRepoNewMenuCache_GetNewMenuEntries(_QWORD *a1)
{
  struct StateRepoNewMenuCache *Instance; // rax
  int NewMenuEntries; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Instance = StateRepoNewMenuCache::GetInstance();
  if ( Instance )
  {
    NewMenuEntries = StateRepoNewMenuCache::GetNewMenuEntries((__int64)Instance, a1);
    if ( NewMenuEntries >= 0 )
    {
      return 0LL;
    }
    v5 = 637LL;
  }
  else
  {
    NewMenuEntries = -2147024882;
    v5 = 636LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)NewMenuEntries);
  return (unsigned int)NewMenuEntries;
}
