/*
 * XREFs of ?_SetProcessForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@PEAXKPEAUHWND__@@@Z
 * Callers:
 *     ?_ClearForegroundBoostHintedProcess@CImmersiveApp@@AEAAXXZ
 *     ?_SetApplicationForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@@Z
 * Callees:
 *     ?GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ
 *     McTemplateU0pqztp_EventWriteTransfer
 */

void __fastcall CImmersiveApp::_SetProcessForegroundPriority(__int64 a1, int a2, void *a3, DWORD a4, __int64 a5)
{
  char v5; // bl
  DWORD ProcessId; // ebp
  char ApplicationWindow; // al
  __int64 v10; // rdx

  v5 = 0;
  ProcessId = a4;
  if ( !a4 )
  {
    ProcessId = GetProcessId(a3);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    ApplicationWindow = (unsigned __int8)CImmersiveApp::CImmersiveWindowCollection::GetApplicationWindow((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 288));
    McTemplateU0pqztp_EventWriteTransfer(
      a2 == 0,
      v10,
      a5,
      ProcessId,
      *(const wchar_t **)(a1 + 576),
      a2 == 0,
      ApplicationWindow);
  }
  *(_DWORD *)(a1 + 796) = a2;
  if ( !a2 && !a5 )
  {
    v5 = 1;
  }
  *(_BYTE *)(a1 + 808) = v5;
}
