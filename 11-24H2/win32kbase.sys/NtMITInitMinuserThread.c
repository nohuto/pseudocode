/*
 * XREFs of NtMITInitMinuserThread
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ProtectHandle
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtMITInitMinuserThread(HANDLE Handle, __int64 a2)
{
  __int64 UserSessionState; // rsi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rax
  char v11; // al
  __int64 *v12; // rdi
  __int64 v13; // rdx
  struct tagTHREADINFO *v14; // rdi
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // esi
  PVOID Object; // [rsp+80h] [rbp+18h] BYREF

  UserSessionState = W32GetUserSessionState(Handle, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v7 = v4;
  *(_QWORD *)(UserSessionState + 16) = v4;
  v8 = 0;
  if ( v4 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v4 + 1376) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
      if ( !CurrentProcessWin32Process )
      {
        goto LABEL_16;
      }
      v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v10 = v7 & CurrentProcessWin32Process;
      if ( !v10 )
      {
        goto LABEL_16;
      }
      v11 = *(_BYTE *)(v10 + 1204);
      if ( v11 != 1 )
      {
        goto LABEL_16;
      }
    }
    else
    {
      v11 = 0;
    }
    if ( v11 )
    {
      while ( 1 )
      {
        v12 = *(__int64 **)(UserSessionState + 20896);
        if ( !v12 )
        {
          break;
        }
        *(_QWORD *)(UserSessionState + 20896) = v12[2];
        v12[2] = 0LL;
        if ( !*(_DWORD *)(*v12 + 8) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
        }
        HMUnlockObject(*v12, v7, v6);
      }
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
    }
  }
LABEL_16:
  v14 = PtiCurrent();
  v16 = *((unsigned int *)v14 + 344);
  if ( (v16 & 0x1000000) != 0 )
  {
    v8 = 1;
  }
  else
  {
    Object = 0LL;
    v17 = ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
    if ( v17 >= 0 )
    {
      v17 = ProtectHandle(Handle, v13, (_OBJECT_TYPE *)ExEventObjectType, 1);
      if ( v17 < 0 )
      {
        ObfDereferenceObject(Object);
      }
      else
      {
        if ( *((_QWORD *)v14 + 97) )
        {
          ProtectHandle(*((void **)v14 + 96), v13, (_OBJECT_TYPE *)ExEventObjectType, 0);
          ObCloseHandle(*((HANDLE *)v14 + 96), 1);
          ObfDereferenceObject(*((PVOID *)v14 + 97));
        }
        *((_QWORD *)v14 + 96) = Handle;
        *((_QWORD *)v14 + 97) = Object;
        _InterlockedOr((volatile signed __int32 *)v14 + 134, 0x40u);
        *((_QWORD *)v14 + 172) |= 0x1000000uLL;
      }
    }
    LOBYTE(v8) = v17 >= 0;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v16, v13, v15);
  return v8;
}
