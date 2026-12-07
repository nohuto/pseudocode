/*
 * XREFs of ?OnIdleStateFlagsChanged@CActionCenterExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?SetZBand@CActionCenterExperienceManager@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CActionCenterExperienceManager::OnIdleStateFlagsChanged(__int64 a1, char a2)
{
  int v2; // edx
  __int64 v5; // rcx
  int v6; // eax
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2 & 2;
  if ( (v2 != 0) != *(_BYTE *)(a1 + 356) )
  {
    *(_BYTE *)(a1 + 356) = v2 != 0;
    if ( v2 )
    {
      v9 = 0;
      v5 = *(_QWORD *)(a1 + 384);
      if ( !v5 )
      {
        goto LABEL_14;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v5 + 32LL))(v5, 5LL, &v9);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          540LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
      }
      if ( v9 )
      {
        CActionCenterExperienceManager::SetZBand((CActionCenterExperienceManager *)(a1 - 56));
      }
      else
      {
LABEL_14:
        if ( *(_DWORD *)(a1 + 112) == 2 )
        {
          v6 = CSingleViewShellExperience::Hide(a1 + 72, 0LL);
          if ( v6 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              549LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
              (const char *)(unsigned int)v6);
          }
        }
      }
    }
  }
  return 0LL;
}
