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
  __int64 v8; // rdx
  struct InteractiveControlManager *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v13; // [rsp+48h] [rbp+10h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v8 = a2 - 1;
  v13 = a3;
  if ( (unsigned int)v8 > 7 )
  {
    a2 = 3;
  }
  v9 = InteractiveControlManager::Instance(3LL, v8);
  InteractiveControlManager::SetDeviceComponentResolution((__int64)v9, a1, a2, a4, &v13);
  UserSessionSwitchLeaveCrit(v11, v10);
  return 1LL;
}
