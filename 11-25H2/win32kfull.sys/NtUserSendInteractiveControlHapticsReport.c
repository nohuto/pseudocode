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
  __int64 v8; // rdx
  __int64 v9; // rcx
  InteractiveControlManager *v10; // rax
  __int64 v11; // r9
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  volatile void *Address[2]; // [rsp+40h] [rbp-28h] BYREF

  Address[0] = a3;
  EnterLeaveCritShared::EnterLeaveCritShared(&v13, 1LL);
  if ( a2 == 16 )
  {
    ProbeForRead(Address[0], 0x10uLL, 1u);
    *(_OWORD *)Address = *(_OWORD *)Address[0];
    v10 = InteractiveControlManager::Instance(v9, v8);
    v5 = (int)InteractiveControlManager::SendDeviceHapticsOutput(
                v10,
                a1,
                (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)Address,
                v11) >= 0;
  }
  else
  {
    v5 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v5;
}
