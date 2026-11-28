/*
 * XREFs of StateRepoNewMenuCache_GetNewMenuEntries @ 0x18007F7A8
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1800B5898 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804DF6A4 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18007EB38 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x18007F804 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 */

__int64 __fastcall StateRepoNewMenuCache_GetNewMenuEntries(__int64 a1)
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
      return 0LL;
    v5 = 637LL;
  }
  else
  {
    NewMenuEntries = -2147024882;
    v5 = 636LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)NewMenuEntries);
  return (unsigned int)NewMenuEntries;
}
