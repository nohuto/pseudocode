/*
 * XREFs of ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x18045E1D8
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x18033E52C (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035B940 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803C2800 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180021B88 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ResultFromLastError @ 0x180223E78 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x18026398C (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x1802E335C (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z @ 0x180322EDC (-CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z @ 0x180324F64 (-LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z.c)
 *     ?_DoesCommandInvokeDialog@CControlPanelTasks@@CA_NPEBG0@Z @ 0x18045E8D4 (-_DoesCommandInvokeDialog@CControlPanelTasks@@CA_NPEBG0@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x18045E98C (-_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned __int16 *ControlPanelName; // rsi
  wchar_t *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  HWND v13; // rdi
  HRESULT v14; // eax
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v19[520]; // [rsp+60h] [rbp-A0h] BYREF

  Error = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      ppv = 0LL;
      Error = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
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
          v18[0] = 0LL;
          if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                 ppv,
                 &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
                 v18) >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18[0] + 48LL))(v18[0]);
          Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, HWND, IUnknown *))(*(_QWORD *)ppv + 24LL))(
                    ppv,
                    ControlPanelName,
                    v13,
                    punk);
          CoTaskMemFree(v13);
          CoTaskMemFree(ControlPanelName);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v18);
        }
        else
        {
          Error = -2147467259;
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    }
    else
    {
      if ( CControlPanelTasks::_DoesCommandInvokeDialog(a2, a2) )
      {
        v14 = LaunchRedirectedControlPanelEntryPoint(L"ms-settings:network-vpn");
      }
      else
      {
        if ( !(unsigned int)SHExpandEnvironmentStringsW(a2, v19, 520LL) )
        {
          Error = ResultFromLastError();
          if ( Error < 0 )
            return (unsigned int)Error;
        }
        if ( (unsigned int)IsMSHelpTopic(v19) )
        {
          v14 = LaunchMSHelpTopic(v19);
        }
        else
        {
          phwnd = 0LL;
          GetWindowFromSite(punk, &phwnd);
          if ( a5 )
            v14 = ShellExecCmdLineWithSite(punk, phwnd, v19, 0LL, 1, 0LL, 40);
          else
            v14 = ShellExecCmdLine(phwnd, v19, 0LL, 1LL, 0LL, 40);
        }
      }
      Error = v14;
    }
    if ( Error >= 0 && a4 )
      CPL_AddTaskToRecentDocs(a4);
  }
  return (unsigned int)Error;
}
