/*
 * XREFs of ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ
 *     ?GetCount@CControlPanelTasks@@QEAAHXZ
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z
 *     __security_check_cookie
 *     DSA_Create
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CControlPanelTasks::EnsureLoaded(
        CControlPanelTasks *this,
        struct IShellFolder2 *a2,
        struct IEnumIDList *a3,
        unsigned int a4)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  unsigned int AppletTasks; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  LPVOID v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // edx
  __int64 v16; // rcx
  HDSA v17; // rax
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+30h] [rbp-58h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 128);
  AppletTasks = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  if ( *(_QWORD *)this )
  {
    goto LABEL_15;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v10, &Shell32_ControlPanel_LoadTasks_Start, v11, 1u, &v19);
  }
  if ( !*((_QWORD *)this + 14) )
  {
    *((_DWORD *)this + 30) = 29;
    v12 = operator new(0x74uLL);
    *((_QWORD *)this + 14) = v12;
    if ( !v12 )
    {
LABEL_11:
      AppletTasks = -2147024882;
      goto LABEL_13;
    }
    v15 = 0;
    if ( *((int *)this + 30) > 0 )
    {
      v16 = 0LL;
      do
      {
        ++v15;
        *(_DWORD *)(v16 + *((_QWORD *)this + 14)) = 0;
        v16 += 4LL;
      }
      while ( v15 < *((_DWORD *)this + 30) );
    }
  }
  if ( !CDSA_Base<CONTROLPANELTASK>::Create((HDSA *)this, 25) )
  {
    goto LABEL_11;
  }
  v17 = DSA_Create(120, 20);
  *((_QWORD *)this + 13) = v17;
  if ( !v17 )
  {
    goto LABEL_11;
  }
  AppletTasks = CControlPanelTasks::_LoadAppletTasks((HDSA *)this, a2, a4, a3);
LABEL_13:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v13, &Shell32_ControlPanel_LoadTasks_Stop, v14, 1u, &v19);
  }
LABEL_15:
  LeaveCriticalSection(v4);
  return AppletTasks;
}
