/*
 * XREFs of TtmpAcquireSessionFromTerminalHandle
 * Callers:
 *     TtmpDispatchAssignDevice
 *     TtmpDispatchCreateEventQueue
 *     TtmpDispatchCreateTerminal
 *     TtmpDispatchEvacuateDevices
 *     TtmpDispatchSetDefaultDeviceAssignment
 *     TtmpDispatchSetDisplayPowerRequest
 *     TtmpDispatchSetDisplayState
 *     TtmpDispatchSetDisplayTimeouts
 *     TtmpDispatchSetInputWakeCapability
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObReferenceObjectByHandle
 *     TtmiLogError
 *     TtmpAcquireSessionLock
 */

__int64 __fastcall TtmpAcquireSessionFromTerminalHandle(void *a1, char a2, char a3, _QWORD *a4, _QWORD *a5)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v7; // rdi
  KPROCESSOR_MODE PreviousMode; // r9
  struct _OBJECT_TYPE *v11; // r8
  NTSTATUS v12; // eax
  unsigned int v13; // ebx
  int v14; // r8d
  int v15; // edx
  __int64 v17; // rbx
  __int64 v18; // rcx

  CurrentThread = KeGetCurrentThread();
  v7 = a5;
  *a4 = 0LL;
  PreviousMode = CurrentThread->PreviousMode;
  v11 = TtmpTerminalObjectType;
  *v7 = 0LL;
  a5 = 0LL;
  v12 = ObReferenceObjectByHandle(a1, 2u, v11, PreviousMode, (PVOID *)&a5, 0LL);
  v13 = v12;
  if ( v12 < 0 )
  {
    *v7 = 0LL;
    TtmiLogError("TtmiReferenceTerminalByHandle", 1008, v12, v12);
    v14 = v13;
    v15 = 88;
LABEL_3:
    TtmiLogError("TtmpAcquireSessionFromTerminalHandle", v15, v14, v13);
    return v13;
  }
  v17 = (__int64)a5;
  *v7 = a5;
  if ( *(_DWORD *)(v17 + 28) )
  {
    if ( !a3 )
    {
      v14 = -1;
      v13 = -1073741788;
      v15 = 98;
      goto LABEL_3;
    }
  }
  else if ( !a2 )
  {
    v14 = -1;
    v13 = -1073741788;
    v15 = 93;
    goto LABEL_3;
  }
  TtmpAcquireSessionLock();
  v18 = *(_QWORD *)(v17 + 16);
  if ( (*(_DWORD *)(v18 + 4) & 4) != 0 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
    v14 = -1;
    v13 = -1073740715;
    v15 = 105;
    goto LABEL_3;
  }
  *a4 = v18;
  return 0LL;
}
