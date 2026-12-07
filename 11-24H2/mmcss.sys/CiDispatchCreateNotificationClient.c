/*
 * XREFs of CiDispatchCreateNotificationClient
 * Callers:
 *     <none>
 * Callees:
 *     CiProcessCreate
 *     CiProcessDereference
 *     CiProcessLocate
 *     CiSystemAcquirePushLock
 *     WPP_SF_q
 */

__int64 __fastcall CiDispatchCreateNotificationClient(PIRP Irp, __int64 a2)
{
  __int64 CurrentProcess; // rax
  __int64 v5; // r14
  NTSTATUS v6; // esi
  unsigned __int64 v7; // rdi
  volatile signed __int64 *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  volatile signed __int64 *v12; // [rsp+40h] [rbp+8h] BYREF

  CurrentProcess = PsGetCurrentProcess();
  v5 = *(_QWORD *)(a2 + 48);
  v6 = 0;
  v7 = CurrentProcess;
  KeEnterCriticalRegion();
  v12 = (volatile signed __int64 *)CiProcessLocate(v7);
  v8 = v12;
  if ( !v12 )
  {
    v6 = CiProcessCreate(&v12);
    if ( v6 < 0 )
    {
      goto LABEL_13;
    }
    v8 = v12;
  }
  CiSystemAcquirePushLock((unsigned __int64 *)v8 + 2);
  if ( *((_QWORD *)v8 + 1) )
  {
    v6 = STATUS_ACCESS_DENIED;
  }
  else
  {
    *((_QWORD *)v8 + 1) = v5;
  }
  *((_QWORD *)v8 + 3) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v8 + 2, 0);
  if ( v6 < 0 )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, v9, v10, *((_QWORD *)v8 + 1));
    }
    CiProcessDereference((char *)v8);
  }
  else
  {
    *(_QWORD *)(v5 + 24) = v8;
  }
LABEL_13:
  KeLeaveCriticalRegion();
  Irp->IoStatus.Information = 0LL;
  Irp->IoStatus.Status = v6;
  IofCompleteRequest(Irp, 0);
  return (unsigned int)v6;
}
