/*
 * XREFs of ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18004FA90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1800501EC (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x1800C2E10 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1800CE234 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x1800FCFA0 (-FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnShellHookMessage(RTL_SRWLOCK *this, __int64 a2, HWND a3)
{
  RTL_SRWLOCK *v3; // r14
  int Ptr_low; // r15d
  __int64 v8; // rbx
  PVOID Ptr; // rcx
  int v10; // eax
  __int64 v12; // rbx
  PVOID v13; // rcx
  PVOID v14; // rbx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  RTL_SRWLOCK *v18; // r14
  int ApplicationController; // eax
  PVOID v20; // rcx
  int v21; // eax
  char v22[32]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  HWND v24; // [rsp+A0h] [rbp+40h] BYREF
  HWND v25; // [rsp+B0h] [rbp+50h] BYREF
  __int64 ModernAppWindow; // [rsp+B8h] [rbp+58h] BYREF

  v3 = this + 66;
  AcquireSRWLockShared(this + 66);
  Ptr_low = LOBYTE(this[65].Ptr);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x723u,
    "OnShellHookMessage: hwnd=0x%08x, msg=%d, paired=%d",
    (_DWORD)a3,
    a2,
    Ptr_low);
  if ( a3 )
  {
    v8 = a2 - 18;
    if ( !v8 )
    {
      SetLastError(0);
      if ( !(unsigned int)IsWindowInDestroy(a3) && GetLastError() != 1400 )
        return 0LL;
      Ptr = this[43].Ptr;
      v24 = a3;
      v10 = InputDialMenuStateModel::ProcessEvent(Ptr, 18LL, &v24);
      if ( v10 >= 0 )
        return 0LL;
      v16 = 1892LL;
LABEL_13:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
      return 0LL;
    }
    v12 = v8 - 1;
    if ( !v12 || v12 == 4 )
    {
      if ( (_BYTE)Ptr_low )
      {
        v13 = this[68].Ptr;
        v14 = v13;
        v15 = (_QWORD *)*((_QWORD *)v13 + 1);
        while ( !*((_BYTE *)v15 + 25) )
        {
          if ( v15[4] >= (unsigned __int64)a3 )
          {
            v14 = v15;
            v15 = (_QWORD *)*v15;
          }
          else
          {
            v15 = (_QWORD *)v15[2];
          }
        }
        if ( *((_BYTE *)v14 + 25) || (unsigned __int64)a3 < *((_QWORD *)v14 + 4) )
        {
          v14 = this[68].Ptr;
        }
        else if ( v14 != v13 )
        {
          goto LABEL_21;
        }
        if ( (unsigned int)IsShellFrameWindow(a3) )
        {
          ModernAppWindow = GetModernAppWindow(a3);
          if ( ModernAppWindow )
            v14 = *(PVOID *)std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                              &this[68],
                              v22,
                              &ModernAppWindow);
        }
LABEL_21:
        if ( v14 == this[68].Ptr )
        {
          v18 = this + 43;
          if ( *((_BYTE *)this[43].Ptr + 352) )
          {
            v21 = CInputDialExperienceManager::HandleSuppressMenuEvent((CInputDialExperienceManager *)&this[-6], 0, 0LL);
            if ( v21 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x745,
                (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                (const char *)(unsigned int)v21);
          }
        }
        else
        {
          v17 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                  (CInputDialExperienceManager *)&this[-6],
                  1,
                  *((_QWORD *)v14 + 5));
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x741,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
              (const char *)(unsigned int)v17);
          v18 = this + 43;
        }
        v25 = 0LL;
        LOBYTE(v24) = 0;
        ApplicationController = CInputDialExperienceManager::FindApplicationController(
                                  (CInputDialExperienceManager *)&this[7],
                                  a3,
                                  (bool *)&v24,
                                  &v25);
        if ( ApplicationController < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x74D,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            (const char *)(unsigned int)ApplicationController);
        v20 = v18->Ptr;
        if ( (_BYTE)v24 )
          a3 = v25;
        ModernAppWindow = (__int64)a3;
        v10 = InputDialMenuStateModel::ProcessEvent(v20, 9LL, &ModernAppWindow);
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
