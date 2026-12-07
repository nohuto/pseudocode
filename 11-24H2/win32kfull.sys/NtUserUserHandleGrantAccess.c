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
  PVOID v8; // rbp
  char v9; // si
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  char v13; // si
  void *v14; // r9
  char v15; // si
  void *v16; // r9
  unsigned int JobIdentity; // eax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  _BYTE v21[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v22; // [rsp+48h] [rbp-20h]
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0;
  Object = 0LL;
  v6 = 1;
  v7 = ObReferenceObjectByHandle(Job, 2u, (POBJECT_TYPE)PsJobType, 1, &Object, 0LL);
  v8 = Object;
  if ( v7 >= 0 )
  {
    EnterCrit(0LL, 0LL);
    v21[0] = 0;
    v22 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v21);
    if ( (PsGetJobUIRestrictionsClass((__int64)v8) & 1) != 0 )
    {
      LOBYTE(v12) = -1;
      if ( HMValidateHandleWithDescriptor((__int64)UserHandle, v12, 0) )
      {
        JobIdentity = KfGetJobIdentity((__int64)v8);
        LOBYTE(v18) = Grant;
        v3 = (unsigned __int8)Win32JobObject::GrantAccessHandle(JobIdentity, (__int64)UserHandle, v18);
        goto LABEL_28;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v15,
          v16,
          3u,
          3u,
          0x14u,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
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
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v13,
          v14,
          3u,
          3u,
          0x13u,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
      }
    }
    UserSetLastError(87);
LABEL_28:
    ObfDereferenceObject(v8);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v21);
    UserSessionSwitchLeaveCrit(v20, v19);
    return v3;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v6 = 0;
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v9,
      *(void **)(UserSessionState + 56744),
      3u,
      3u,
      0x12u,
      (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
  }
  UserSetLastError(87);
  return 0;
}
