/*
 * XREFs of ?IsForegroundOnLockZBand@ImmersiveMonitorHelper@@QEBA_NXZ
 * Callers:
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall ImmersiveMonitorHelper::IsForegroundOnLockZBand(ImmersiveMonitorHelper *this)
{
  HWND ForegroundWindow; // rax
  ImmersiveMonitorHelper *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  ForegroundWindow = GetForegroundWindow();
  LODWORD(v3) = 0;
  return (unsigned int)GetWindowBand((__int64)ForegroundWindow, (__int64)&v3) && (_DWORD)v3 == 17;
}
