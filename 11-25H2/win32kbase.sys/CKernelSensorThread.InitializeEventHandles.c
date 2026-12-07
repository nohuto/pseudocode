/*
 * XREFs of ?InitializeEventHandles@CKernelSensorThread@@QEAAJPEAX0@Z
 * Callers:
 *     UserKSTInitialize
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ConvertUserToKernelEventHandle
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CKernelSensorThread::InitializeEventHandles(CKernelSensorThread *this, void *a2, void *a3)
{
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-48h] BYREF

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 1, 0);
  v6 = ConvertUserToKernelEventHandle(a2, (HANDLE *)this + 6);
  if ( v6 < 0 )
  {
    goto LABEL_6;
  }
  v6 = ConvertUserToKernelEventHandle(a3, (HANDLE *)this + 7);
  if ( v6 < 0 )
  {
    goto LABEL_6;
  }
  UserSessionState = W32GetUserSessionState(v8, v7);
  v6 = ObOpenObjectByPointer(
         *(PVOID *)(UserSessionState + 17880),
         0x200u,
         0LL,
         0x1F0003u,
         (POBJECT_TYPE)ExEventObjectType,
         0,
         (PHANDLE)this + 8);
  if ( v6 < 0 )
  {
    goto LABEL_6;
  }
  v12 = W32GetUserSessionState(v11, v10);
  v6 = ObOpenObjectByPointer(
         *(PVOID *)(v12 + 20624),
         0x200u,
         0LL,
         0x1F0003u,
         (POBJECT_TYPE)ExEventObjectType,
         0,
         (PHANDLE)this + 9);
  if ( v6 < 0
    || (*(_QWORD *)&ObjectAttributes.Length = 48LL,
        *(_QWORD *)&ObjectAttributes.Attributes = 512LL,
        ObjectAttributes.RootDirectory = 0LL,
        ObjectAttributes.ObjectName = 0LL,
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
        v6 = ZwCreateTimer((PHANDLE)this + 10, 0x1F0003u, &ObjectAttributes, SynchronizationTimer),
        v6 < 0) )
  {
LABEL_6:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 367);
  }
  W32ReleasePushLockExclusiveEx((CKernelSensorThread *)((char *)this + 8), 0);
  return (unsigned int)v6;
}
