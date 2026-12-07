/*
 * XREFs of ?MonitorForCopilotExtendedSignals@CopilotHotkeyManager@@AEAA?AUfire_and_forget@winrt@@W4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callers:
 *     ?OnHotkeyInvoke@CopilotHotkeyManager@@QEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?OnMessage@CopilotHotkeyManager@@UEAAJI_K_J@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CopilotHotkeyManager::MonitorForCopilotExtendedSignals$_InitCoro$2
 */

_BYTE *__fastcall CopilotHotkeyManager::MonitorForCopilotExtendedSignals(__int64 a1, _BYTE *a2, int a3)
{
  void *v5; // rax
  int v7; // [rsp+D8h] [rbp+10h] BYREF
  int v8; // [rsp+E0h] [rbp+18h] BYREF

  v8 = a3;
  v5 = operator new(144LL);
  v7 = 0;
  CopilotHotkeyManager::MonitorForCopilotExtendedSignals__InitCoro_2(&v7, (__int64)v5, a2, &v8, a1);
  return a2;
}
