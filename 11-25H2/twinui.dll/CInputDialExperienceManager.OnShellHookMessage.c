/*
 * XREFs of ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 */

__int64 __fastcall CInputDialExperienceManager::OnShellHookMessage(
        CInputDialExperienceManager *this,
        __int64 a2,
        HWND a3)
{
  RTL_SRWLOCK *v3; // r14
  int v7; // r15d
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v12; // rbx
  __int64 *v13; // rcx
  __int64 *v14; // rbx
  __int64 *v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  __int64 *v18; // r14
  int ApplicationController; // eax
  __int64 v20; // rcx
  int v21; // eax
  _QWORD v22[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  HWND v24; // [rsp+A0h] [rbp+40h] BYREF
  HWND v25; // [rsp+B0h] [rbp+50h] BYREF
  __int64 ModernAppWindow; // [rsp+B8h] [rbp+58h] BYREF

  v3 = (RTL_SRWLOCK *)((char *)this + 528);
  AcquireSRWLockShared((PSRWLOCK)this + 66);
  v7 = *((unsigned __int8 *)this + 520);
  if ( v3 )
  {
    ReleaseSRWLockShared(v3);
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1827,
    "OnShellHookMessage: hwnd=0x%08x, msg=%d, paired=%d",
    (_DWORD)a3,
    a2,
    v7);
  if ( a3 )
  {
    v8 = a2 - 18;
    if ( !v8 )
    {
      SetLastError(0);
      if ( !(unsigned int)IsWindowInDestroy((__int64)a3) && GetLastError() != 1400 )
      {
        return 0LL;
      }
      v9 = *((_QWORD *)this + 43);
      v24 = a3;
      v10 = InputDialMenuStateModel::ProcessEvent(v9, 18, (__int64 *)&v24);
      if ( v10 >= 0 )
      {
        return 0LL;
      }
      v16 = 1892LL;
LABEL_13:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v16,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
      return 0LL;
    }
    v12 = v8 - 1;
    if ( !v12 || v12 == 4 )
    {
      if ( (_BYTE)v7 )
      {
        v13 = (__int64 *)*((_QWORD *)this + 68);
        v14 = v13;
        v15 = (__int64 *)v13[1];
        while ( !*((_BYTE *)v15 + 25) )
        {
          if ( v15[4] >= (unsigned __int64)a3 )
          {
            v14 = v15;
            v15 = (__int64 *)*v15;
          }
          else
          {
            v15 = (__int64 *)v15[2];
          }
        }
        if ( *((_BYTE *)v14 + 25) || (unsigned __int64)a3 < v14[4] )
        {
          v14 = (__int64 *)*((_QWORD *)this + 68);
        }
        else if ( v14 != v13 )
        {
          goto LABEL_21;
        }
        if ( (unsigned int)IsShellFrameWindow((__int64)a3) )
        {
          ModernAppWindow = GetModernAppWindow((__int64)a3);
          if ( ModernAppWindow )
          {
            v14 = (__int64 *)*std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                                (__int64 **)this + 68,
                                v22,
                                &ModernAppWindow);
          }
        }
LABEL_21:
        if ( v14 == *((__int64 **)this + 68) )
        {
          v18 = (__int64 *)((char *)this + 344);
          if ( *(_BYTE *)(*((_QWORD *)this + 43) + 352LL) )
          {
            v21 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                    (CInputDialExperienceManager *)((char *)this - 48),
                    0,
                    0LL);
            if ( v21 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1861LL,
                (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                (const char *)(unsigned int)v21);
            }
          }
        }
        else
        {
          v17 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                  (CInputDialExperienceManager *)((char *)this - 48),
                  1u,
                  v14[5]);
          if ( v17 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1857LL,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
              (const char *)(unsigned int)v17);
          }
          v18 = (__int64 *)((char *)this + 344);
        }
        v25 = 0LL;
        LOBYTE(v24) = 0;
        ApplicationController = CInputDialExperienceManager::FindApplicationController(
                                  (CInputDialExperienceManager *)((char *)this + 56),
                                  a3,
                                  (bool *)&v24,
                                  &v25);
        if ( ApplicationController < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1869LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            (const char *)(unsigned int)ApplicationController);
        }
        v20 = *v18;
        if ( (_BYTE)v24 )
        {
          a3 = v25;
        }
        ModernAppWindow = (__int64)a3;
        v10 = InputDialMenuStateModel::ProcessEvent(v20, 9, &ModernAppWindow);
        if ( v10 < 0 )
        {
          v16 = 1879LL;
          goto LABEL_13;
        }
      }
    }
  }
  return 0LL;
}
