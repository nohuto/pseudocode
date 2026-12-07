/*
 * XREFs of ?GetInputAppState@TouchKeyboardExperienceManager2@@UEAAJPEAW4ApplicationState@KeyboardHosting@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInputAppState@InputAppLifecycleController@KeyboardHosting@@QEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::GetInputAppState(
        TouchKeyboardExperienceManager2 *this,
        enum Windows::Internal::Shell::KeyboardHosting::ApplicationState *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  RTL_SRWLOCK *v6; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v3 = -2147467261;
    v4 = 503LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)v3);
    return v3;
  }
  *(_DWORD *)a2 = 0;
  v6 = (RTL_SRWLOCK *)*((_QWORD *)this + 37);
  if ( !v6 )
  {
    v3 = -2147019873;
    v4 = 505LL;
    goto LABEL_3;
  }
  v7 = KeyboardHosting::InputAppLifecycleController::GetInputAppState(v6) - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( (unsigned int)(v9 - 1) <= 1 )
        {
          *(_DWORD *)a2 = 4;
        }
      }
      else
      {
        *(_DWORD *)a2 = 3;
      }
    }
    else
    {
      *(_DWORD *)a2 = 2;
    }
  }
  else
  {
    *(_DWORD *)a2 = 1;
  }
  return 0LL;
}
