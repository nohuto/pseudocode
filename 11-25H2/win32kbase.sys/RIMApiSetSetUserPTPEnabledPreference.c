/*
 * XREFs of RIMApiSetSetUserPTPEnabledPreference
 * Callers:
 *     RIMAllocateHidDesc
 *     RIMApplyPTPConfigRemedyWorker
 *     RIMCreateDev
 *     RIMUpdateDeviceForInputMode
 * Callees:
 *     AccessPTPEnabledStatus
 *     RIMDeliverConfigRequest
 *     RIMFindConfigDeviceForInput
 *     RIMIsRunningOnDesktop
 */

__int64 __fastcall RIMApiSetSetUserPTPEnabledPreference(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  int v12; // ebx
  struct RIMDEV *v13; // [rsp+20h] [rbp-18h] BYREF
  int v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0LL;
  v14 = 1;
  result = RIMIsRunningOnDesktop(a1, a2, a3);
  if ( (_DWORD)result )
  {
    AccessPTPEnabledStatus(0, 1, &v14, v7);
    UserSessionState = W32GetUserSessionState(v9, v8, v10);
    v12 = v14;
    *(_DWORD *)(UserSessionState + 320) = v14;
    result = RIMFindConfigDeviceForInput(a3, a2, a1, (__int64 *)&v13);
    if ( (_DWORD)result )
    {
      return RIMDeliverConfigRequest(v13, *((_QWORD *)v13 + 58), 87, v12 != 0);
    }
  }
  return result;
}
