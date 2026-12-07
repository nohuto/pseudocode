/*
 * XREFs of NtUserSendInteractiveControlHapticsReport
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SendDeviceHapticsOutput@InteractiveControlManager@@QEAAJKAEBU_SIMPLEHAPTICCTRL_FEEDBACK_DATA@@@Z
 *     __security_check_cookie
 *     SetLastNtError
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserSendInteractiveControlHapticsReport(unsigned __int16 a1, int a2, volatile void *a3)
{
  BOOL v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  InteractiveControlManager *v9; // rax
  __int64 v10; // r9
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  volatile void *Address[2]; // [rsp+40h] [rbp-28h] BYREF

  Address[0] = a3;
  EnterLeaveCritShared::EnterLeaveCritShared(&v12, 1LL);
  if ( a2 == 16 )
  {
    ProbeForRead(Address[0], 0x10uLL, 1u);
    *(_OWORD *)Address = *(_OWORD *)Address[0];
    v9 = InteractiveControlManager::Instance(v8);
    v5 = (int)InteractiveControlManager::SendDeviceHapticsOutput(
                v9,
                a1,
                (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)Address,
                v10) >= 0;
  }
  else
  {
    v5 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v5;
}
