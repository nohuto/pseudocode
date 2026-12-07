/*
 * XREFs of ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_DoesCommandInvokeDialog@CControlPanelTasks@@CA_NPEBG0@Z
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z
 *     ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?IsMSHelpTopic@@YAHPEBG@Z
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z
 *     ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromLastError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelTasks::ExecuteTask(
        IUnknown *punk,
        const unsigned __int16 *a2,
        char a3,
        const ITEMIDLIST *a4,
        bool a5)
{
  HRESULT Error; // ebx
  char *ControlPanelName; // rsi
  wchar_t *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  HWND v13; // rdi
  HRESULT v14; // eax
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  __int64 v17; // [rsp+28h] [rbp-D8h]
  __int64 v18; // [rsp+30h] [rbp-D0h]
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v22[520]; // [rsp+60h] [rbp-A0h] BYREF

  Error = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      v20 = 0LL;
      Error = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &v20);
      if ( Error >= 0 )
      {
        ControlPanelName = CControlPanelTasks::_GetControlPanelName(a2);
        if ( ControlPanelName )
        {
          v10 = wcschr(a2, 0x5Cu);
          v13 = (HWND)v10;
          phwnd = (HWND)v10;
          if ( v10 )
          {
            _AllocString<CTCoAllocPolicy>(v12, v11, v10 + 1, (char **)&phwnd);
            v13 = phwnd;
          }
          v21[0] = 0LL;
          if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))v20)(
                 v20,
                 &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
                 v21) >= 0 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21[0] + 48LL))(v21[0]);
          }
          Error = (*(__int64 (__fastcall **)(LPVOID, char *, HWND, IUnknown *))(*(_QWORD *)v20 + 24LL))(
                    v20,
                    ControlPanelName,
                    v13,
                    punk);
          CoTaskMemFree(v13);
          CoTaskMemFree(ControlPanelName);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v21);
        }
        else
        {
          Error = -2147467259;
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
    }
    else
    {
      if ( CControlPanelTasks::_DoesCommandInvokeDialog(a2, a2) )
      {
        v14 = LaunchRedirectedControlPanelEntryPoint(L"ms-settings:network-vpn");
      }
      else
      {
        if ( !(unsigned int)SHExpandEnvironmentStringsW((__int64)a2, (__int64)v22, 520LL) )
        {
          Error = ResultFromLastError();
          if ( Error < 0 )
          {
            return (unsigned int)Error;
          }
        }
        if ( (unsigned int)IsMSHelpTopic(v22) )
        {
          v14 = LaunchMSHelpTopic(v22);
        }
        else
        {
          phwnd = 0LL;
          GetWindowFromSite(punk, &phwnd);
          if ( a5 )
          {
            LODWORD(v18) = 40;
            LODWORD(ppv) = 1;
            v14 = ShellExecCmdLineWithSite((__int64)punk, (__int64)phwnd, (__int64)v22, 0LL, (__int64)ppv, 0LL, v18);
          }
          else
          {
            LODWORD(v17) = 40;
            v14 = ShellExecCmdLine((__int64)phwnd, (__int64)v22, 0LL, 1LL, 0LL, v17);
          }
        }
      }
      Error = v14;
    }
    if ( Error >= 0 && a4 )
    {
      CPL_AddTaskToRecentDocs(a4);
    }
  }
  return (unsigned int)Error;
}
