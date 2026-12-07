/*
 * XREFs of ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z
 * Callers:
 *     CLauncherTipContextMenu::GetMenuItemsAsyncHelper$_ResumeCoro$1
 * Callees:
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z
 *     ??1TaskScheduler@shell@@QEAA@XZ
 *     ?_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@VCLauncherTipContextMenu@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCLauncherTipContextMenu@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     __security_check_cookie
 *     shell::TaskScheduler::AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLauncherTipContextMenu::_EnsureMenu(CLauncherTipContextMenu *this, struct tagPOINT *a2)
{
  int v3; // ebx
  void *v4; // rdx
  volatile int *v5; // rdx
  volatile int *v6; // rdx
  volatile int *v8; // [rsp+20h] [rbp-40h] BYREF
  volatile int *v9; // [rsp+28h] [rbp-38h] BYREF
  char v10; // [rsp+30h] [rbp-30h]
  int v11; // [rsp+34h] [rbp-2Ch]
  int v12; // [rsp+38h] [rbp-28h]
  _BYTE v13[24]; // [rsp+40h] [rbp-20h] BYREF

  v3 = 0;
  if ( !*((_BYTE *)this + 320) )
  {
    if ( *((_BYTE *)this + 321) )
    {
      return (unsigned int)-2147483638;
    }
    else
    {
      v3 = CLauncherTipContextMenu::_EnsureScheduler(this);
      if ( v3 >= 0 )
      {
        shell::TaskScheduler::TaskScheduler(
          (shell::TaskScheduler *)v13,
          *((struct IShellTaskScheduler **)this + 17),
          &TOID_LAUNCHERTIPCONTEXTMENU_POPULATECOMMANDS);
        EnterCriticalSection((LPCRITICAL_SECTION)this + 6);
        if ( *((_BYTE *)this + 321) )
        {
          v3 = -2147483638;
        }
        else if ( !*((_BYTE *)this + 320) )
        {
          *((_BYTE *)this + 321) = 1;
          wil::details::ResetEvent(*((wil::details **)this + 44), v4);
          v8 = (volatile int *)this;
          Microsoft::WRL::ComPtr<CLauncherTipContextMenu>::InternalAddRef((__int64 *)&v8, v5);
          v9 = (volatile int *)this;
          Microsoft::WRL::ComPtr<CLauncherTipContextMenu>::InternalAddRef((__int64 *)&v9, v6);
          v10 = 0;
          v11 = 0;
          v12 = 0;
          v3 = shell::TaskScheduler::AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___((__int64)v13, (__int64)&v9);
          Microsoft::WRL::ComPtr<CLauncherTipContextMenu>::InternalRelease(&v9);
          if ( v3 < 0 )
          {
            *((_BYTE *)this + 321) = 0;
          }
          else
          {
            v3 = -2147483638;
          }
          Microsoft::WRL::ComPtr<CLauncherTipContextMenu>::InternalRelease(&v8);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)this + 6);
        shell::TaskScheduler::~TaskScheduler((shell::TaskScheduler *)v13);
      }
    }
  }
  return (unsigned int)v3;
}
