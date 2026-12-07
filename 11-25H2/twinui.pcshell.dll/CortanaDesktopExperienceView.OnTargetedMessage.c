/*
 * XREFs of ?OnTargetedMessage@CortanaDesktopExperienceView@@AEAAJW4TargetedMessageKind@1@G@Z
 * Callers:
 *     ?OnMessage@CortanaDesktopExperienceView@@EEAAJI_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DismissCortanaApp@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z
 *     ?NotifyShellModeChanged@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?NotifyView@CortanaDesktopExperienceView@@AEAAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CortanaHelpers::AllowCortanaAttractModeAboveLock
 *     CortanaHelpers::IsCortanaInAmbientMode
 *     CortanaHelpers::ResetTransientAboveLockCachedValues
 *     CortanaHelpers::SetIsAssignedAccess
 *     CortanaHelpers::SetWindowsHelloActive
 *     IsUserAssignedAccessSingleApp
 */

__int64 __fastcall CortanaDesktopExperienceView::OnTargetedMessage(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v5; // edx
  int v6; // edx
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  _BYTE *v15; // r14
  _BYTE *v16; // rsi
  _BYTE *v17; // rdi
  __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // esi
  int v21; // eax
  BOOL v22; // eax
  int v23; // eax
  unsigned int v24; // edi
  __int64 v25; // rcx
  void (*v26)(void); // rax
  __int64 v27; // rcx
  BOOL v28; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    *(_BYTE *)(a1 + 245) = (_WORD)a3 != 0;
    CortanaDesktopExperienceView::NotifyShellModeChanged((CortanaDesktopExperienceView *)a1);
    return 0LL;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    CortanaHelpers::ResetTransientAboveLockCachedValues();
    v28 = IsUserAssignedAccessSingleApp((void *)0xFFFFFFFFFFFFFFFCLL);
    CortanaHelpers::SetIsAssignedAccess(v28);
    return 0LL;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    return 0LL;
  }
  v7 = (unsigned int)(v6 - 1);
  if ( !(_DWORD)v7 )
  {
    v15 = (_BYTE *)(a1 + 247);
    v16 = (_BYTE *)(a1 + 247);
    *(_BYTE *)(a1 + 247) = (_WORD)a3 != 0;
    if ( (_WORD)a3 )
    {
      v17 = (_BYTE *)(a1 + 247);
      *(_BYTE *)(a1 + 243) = 0;
      if ( *(_BYTE *)(a1 + 246) )
      {
        *(_BYTE *)(a1 + 250) = 1;
        v17 = (_BYTE *)(a1 + 247);
      }
      if ( CortanaHelpers::AllowCortanaAttractModeAboveLock(a1, v7, a3, a4) )
      {
        if ( !*(_BYTE *)(a1 + 237) )
        {
          v19 = LaunchCortanaApp(L"StartMode=Attract&QuerySource=AttractAboveLock", v18, 0);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1330LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
              (const char *)(unsigned int)v19);
            return v20;
          }
        }
        goto LABEL_41;
      }
      v16 = (_BYTE *)(a1 + 247);
    }
    if ( *v15 )
    {
      if ( *(_BYTE *)(a1 + 237) )
      {
        v17 = v16;
        goto LABEL_41;
      }
    }
    else
    {
      v17 = v16;
      if ( *(_DWORD *)(a1 + 140) != 4 )
      {
        goto LABEL_41;
      }
    }
    v21 = CortanaDesktopExperienceView::DismissCortanaApp((CortanaDesktopExperienceView *)a1);
    v17 = v16;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1341LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)v21);
    }
LABEL_41:
    if ( !*(_BYTE *)(a1 + 246) && !*(_BYTE *)(a1 + 247) )
    {
      CortanaHelpers::ResetTransientAboveLockCachedValues();
      v22 = IsUserAssignedAccessSingleApp((void *)0xFFFFFFFFFFFFFFFCLL);
      CortanaHelpers::SetIsAssignedAccess(v22);
      v23 = CortanaDesktopExperienceView::NotifyView(
              (CortanaDesktopExperienceView *)a1,
              L"NotifyLockStatusChanged",
              0LL);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1352LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
          (const char *)(unsigned int)v23);
        return v24;
      }
      if ( !*(_BYTE *)(a1 + 248) )
      {
        goto LABEL_52;
      }
      v25 = *(_QWORD *)(a1 + 96);
      *(_BYTE *)(a1 + 248) = 0;
      v26 = *(void (**)(void))(*(_QWORD *)v25 + 64LL);
      goto LABEL_51;
    }
    if ( *v17 )
    {
      if ( !*(_BYTE *)(a1 + 248) )
      {
        v27 = *(_QWORD *)(a1 + 96);
        *(_BYTE *)(a1 + 248) = 1;
        v26 = *(void (**)(void))(*(_QWORD *)v27 + 56LL);
LABEL_51:
        v26();
      }
    }
    else
    {
      CortanaHelpers::SetWindowsHelloActive();
    }
LABEL_52:
    *(_BYTE *)(a1 + 237) = 0;
    return 0LL;
  }
  v8 = (unsigned int)(v7 - 1);
  if ( (_DWORD)v8 )
  {
    if ( (_DWORD)v8 != 1 )
    {
      v9 = -2147418113;
      v10 = 1437LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    if ( !(_WORD)a3 )
    {
      return 0LL;
    }
    if ( !*(_BYTE *)(a1 + 247) )
    {
      return 0LL;
    }
    if ( !*(_BYTE *)(a1 + 242) )
    {
      return 0LL;
    }
    if ( CortanaHelpers::IsCortanaInAmbientMode(a1, v8) )
    {
      return 0LL;
    }
    v11 = CortanaDesktopExperienceView::DismissCortanaApp((CortanaDesktopExperienceView *)a1);
    if ( v11 >= 0 )
    {
      return 0LL;
    }
    v12 = 1431LL;
    goto LABEL_14;
  }
  if ( !(_WORD)a3 )
  {
    if ( CortanaHelpers::AllowCortanaAttractModeAboveLock(a1, v8, a3, a4) )
    {
      if ( *(_BYTE *)(a1 + 247) )
      {
        if ( !*(_BYTE *)(a1 + 242) )
        {
          v9 = LaunchCortanaApp(L"StartMode=Attract&QuerySource=AttractAboveLock", v13, 0);
          if ( v9 < 0 )
          {
            v10 = 1415LL;
            goto LABEL_26;
          }
        }
      }
    }
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 247) )
  {
    if ( *(_BYTE *)(a1 + 242) )
    {
      if ( !CortanaHelpers::IsCortanaInAmbientMode(a1, v8) )
      {
        v11 = CortanaDesktopExperienceView::DismissCortanaApp((CortanaDesktopExperienceView *)a1);
        if ( v11 < 0 )
        {
          v12 = 1401LL;
LABEL_14:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v12,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
            (const char *)(unsigned int)v11);
        }
      }
    }
  }
  return 0LL;
}
