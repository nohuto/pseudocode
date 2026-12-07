/*
 * XREFs of NtUserGetClipboardAccessToken
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     SetLastNtError
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserGetClipboardAccessToken(_QWORD *a1, ACCESS_MASK a2)
{
  BOOL v4; // ebx
  struct tagTHREADINFO *v5; // rax
  char v6; // al
  ULONG64 v7; // rdx
  ULONG64 v8; // rcx
  struct tagTHREADINFO *v9; // rax
  void *v10; // rcx
  HANDLE Handle; // [rsp+48h] [rbp-40h] BYREF
  __int64 v13; // [rsp+58h] [rbp-30h] BYREF
  _DWORD v14[4]; // [rsp+68h] [rbp-20h] BYREF

  v4 = 0;
  Handle = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v13, 1LL);
  if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = PtiCurrent();
    v6 = UIPrivilegeIsolation::MeetsUIPIThreshold(
           (*((_QWORD *)v5 + 58) + 296LL) & -(__int64)(*((_QWORD *)v5 + 58) != 0LL),
           0x2000LL);
  }
  else
  {
    v14[0] = 0x2000;
    v14[1] = -1;
    v14[2] = 0;
    v9 = PtiCurrent();
    v6 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v9 + 58) + 296LL, (__int64)v14, 0LL);
  }
  if ( v6 && (v10 = *(void **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 40LL) + 160LL)) != 0LL )
  {
    v4 = ObOpenObjectByPointer(v10, 0, 0LL, a2, (POBJECT_TYPE)SeTokenObjectType, 1, &Handle) >= 0;
    v8 = MmUserProbeAddress;
    v7 = MmUserProbeAddress;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (_QWORD *)MmUserProbeAddress;
    }
    *a1 = Handle;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v4;
}
