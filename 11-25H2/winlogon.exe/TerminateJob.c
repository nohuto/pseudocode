/*
 * XREFs of ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 * Callers:
 *     ?JobManagerCallback@@YAXPEAXE@Z
 *     ?MprCancelNotification@@YAXXZ
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?JobManagerpLock@@YAKXZ
 *     ?JobManagerpUnlock@@YAKXZ
 *     WPP_SF_DDqqD
 *     WPP_SF_lDDqqD
 */

__int64 __fastcall TerminateJob(struct _WINLOGON_JOB *a1, UINT a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  BOOL v6; // eax
  __int64 v7; // r8
  BOOL v8; // r15d
  __int64 v9; // rbx
  __int64 v10; // rdi
  int v11; // esi
  int v12; // ebp
  DWORD LastError; // eax
  __int64 v14; // rdx
  __int64 v15; // r8

  JobManagerpLock();
  v4 = 0;
  if ( JobManagerIsStarted )
  {
    v5 = *((unsigned int *)a1 + 12);
    if ( (_DWORD)v5 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_DDqqD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x22u,
          v5,
          *((_DWORD *)a1 + 4),
          *((_DWORD *)a1 + 5),
          *((_QWORD *)a1 + 3),
          *((_QWORD *)a1 + 4),
          *((_DWORD *)a1 + 12));
      }
      v4 = 1;
    }
    else
    {
      v6 = TerminateJobObject(*((HANDLE *)a1 + 3), a2);
      *((_DWORD *)a1 + 12) = v6;
      v8 = v6;
      if ( v6 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_DDqqD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x23u,
            v7,
            *((_DWORD *)a1 + 4),
            *((_DWORD *)a1 + 5),
            *((_QWORD *)a1 + 3),
            *((_QWORD *)a1 + 4),
            v6);
        }
      }
      else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = *((_QWORD *)a1 + 4);
        v10 = *((_QWORD *)a1 + 3);
        v11 = *((_DWORD *)a1 + 5);
        v12 = *((_DWORD *)a1 + 4);
        LastError = GetLastError();
        WPP_SF_lDDqqD(*((_QWORD *)WPP_GLOBAL_Control + 2), v14, v15, LastError, v12, v11, v10, v9, v8);
      }
      v4 = *((_DWORD *)a1 + 12);
    }
  }
  JobManagerpUnlock();
  return v4;
}
