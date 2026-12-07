/*
 * XREFs of NtUserSetInteractiveCtrlRotationAngle
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SetDeviceComponentResolution@InteractiveControlManager@@QEAAJKW4_INTERACTIVECTRL_COMPONENT_TYPE@@JPEAW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 */

__int64 __fastcall NtUserSetInteractiveCtrlRotationAngle(int a1, unsigned int a2, int a3, unsigned int a4)
{
  struct InteractiveControlManager *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v12; // [rsp+48h] [rbp+10h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v12 = a3;
  if ( a2 - 1 > 7 )
  {
    a2 = 3;
  }
  v8 = InteractiveControlManager::Instance(3LL);
  InteractiveControlManager::SetDeviceComponentResolution((__int64)v8, a1, a2, a4, &v12);
  UserSessionSwitchLeaveCrit(v10, v9);
  return 1LL;
}
