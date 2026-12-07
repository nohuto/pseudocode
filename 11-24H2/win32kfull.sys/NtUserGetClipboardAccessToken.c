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
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagTHREADINFO *v7; // rax
  char v8; // al
  __int64 v9; // rdx
  __int64 v10; // rcx
  ULONG64 v11; // rdx
  ULONG64 v12; // rcx
  struct tagTHREADINFO *v13; // rax
  void *v14; // rcx
  HANDLE Handle; // [rsp+48h] [rbp-40h] BYREF
  __int64 v17; // [rsp+58h] [rbp-30h] BYREF
  _DWORD v18[4]; // [rsp+68h] [rbp-20h] BYREF

  v4 = 0;
  Handle = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v17, 1LL);
  if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = PtiCurrent(v6, v5);
    v8 = UIPrivilegeIsolation::MeetsUIPIThreshold(
           (*((_QWORD *)v7 + 58) + 296LL) & -(__int64)(*((_QWORD *)v7 + 58) != 0LL),
           0x2000LL);
  }
  else
  {
    v18[0] = 0x2000;
    v18[1] = -1;
    v18[2] = 0;
    v13 = PtiCurrent(v6, v5);
    v8 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v13 + 58) + 296LL, (__int64)v18, 0LL);
  }
  if ( v8 && (v14 = *(void **)(*(_QWORD *)(*((_QWORD *)PtiCurrent(v10, v9) + 62) + 40LL) + 160LL)) != 0LL )
  {
    v4 = ObOpenObjectByPointer(v14, 0, 0LL, a2, (POBJECT_TYPE)SeTokenObjectType, 1, &Handle) >= 0;
    v12 = MmUserProbeAddress;
    v11 = MmUserProbeAddress;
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
  UserSessionSwitchLeaveCrit(v12, v11);
  return v4;
}
