/*
 * XREFs of ?GetValue@WinXCommandPrompt@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801D95A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Taskbar::WinXCommandPrompt::GetValue(SystemSettings::Taskbar::WinXCommandPrompt *this)
{
  HANDLE CurrentProcess; // rax
  USHORT pNativeMachine; // [rsp+38h] [rbp+10h] BYREF
  USHORT pProcessMachine; // [rsp+40h] [rbp+18h] BYREF

  pProcessMachine = 0;
  pNativeMachine = 0;
  CurrentProcess = GetCurrentProcess();
  IsWow64Process2(CurrentProcess, &pProcessMachine, &pNativeMachine);
  return !SHRegGetBoolValueFromHKCUHKLM(
            (LPCSTR)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            (LPCSTR)L"DontUsePowerShellOnWinX");
}
