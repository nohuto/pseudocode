/*
 * XREFs of NtUserUserHandleGrantAccess
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

BOOL NtUserUserHandleGrantAccess(HANDLE UserHandle, HANDLE Job, BOOL Grant)
{
  int v3; // ebx
  char v6; // di
  NTSTATUS v7; // eax
  __int64 v8; // rdx
  PVOID v9; // rbp
  char v10; // si
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  char v14; // si
  void *v15; // r9
  __int64 v16; // rdx
  char v17; // si
  void *v18; // r9
  unsigned int JobIdentity; // eax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  _BYTE v23[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v24; // [rsp+48h] [rbp-20h]
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0;
  Object = 0LL;
  v6 = 1;
  v7 = ObReferenceObjectByHandle(Job, 2u, (POBJECT_TYPE)PsJobType, 1, &Object, 0LL);
  v9 = Object;
  if ( v7 >= 0 )
  {
    EnterCrit(0LL, 0LL);
    v23[0] = 0;
    v24 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v23);
    if ( (PsGetJobUIRestrictionsClass((__int64)v9) & 1) != 0 )
    {
      LOBYTE(v13) = -1;
      if ( HMValidateHandleWithDescriptor((__int64)UserHandle, v13, 0) )
      {
        JobIdentity = KfGetJobIdentity((__int64)v9);
        LOBYTE(v20) = Grant;
        v3 = (unsigned __int8)Win32JobObject::GrantAccessHandle(JobIdentity, (__int64)UserHandle, v20);
        goto LABEL_28;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v16) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v17,
          v18,
          3u,
          3u,
          0x14u,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v13) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v14,
          v15,
          3u,
          3u,
          0x13u,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
      }
    }
    UserSetLastError(87);
LABEL_28:
    ObfDereferenceObject(v9);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v23);
    UserSessionSwitchLeaveCrit(v22, v21);
    return v3;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v6 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v10,
      *(void **)(UserSessionState + 56744),
      3u,
      3u,
      0x12u,
      (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
  }
  UserSetLastError(87);
  return 0;
}
