/*
 * XREFs of PipKsrNotifyDrivers
 * Callers:
 *     PipKsrCallback
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     KeReleaseGuardedMutex
 *     PnpDereferenceNotify
 *     PnpNotifyDriverCallback
 */

__int64 __fastcall PipKsrNotifyDrivers(GUID *a1)
{
  int v2; // esi
  PVOID *v3; // rbx
  PVOID *v4; // rbp
  struct _KTHREAD *CurrentThread; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  GUID v8; // xmm0
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  int v14; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v15[20]; // [rsp+28h] [rbp-40h] BYREF

  v2 = 0;
  memset(v15, 0, sizeof(v15));
  ExAcquireFastMutex(&PnpKsrNotifyLock);
  v3 = (PVOID *)PnpKsrNotifyList;
  while ( v3 != &PnpKsrNotifyList )
  {
    ++*((_WORD *)v3 + 28);
    v4 = v3;
    KeReleaseGuardedMutex(&PnpKsrNotifyLock);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite((PERESOURCE)v3[9], 1u);
    if ( *((_BYTE *)v3 + 58) )
    {
      goto LABEL_21;
    }
    v6 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_CANCEL.Data1;
    if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_CANCEL.Data1 )
    {
      v6 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_CANCEL.Data4;
    }
    if ( !v6 && !*((_BYTE *)v3 + 80) )
    {
      goto LABEL_21;
    }
    v7 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_PREPARE.Data1;
    if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_PREPARE.Data1 )
    {
      v7 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_PREPARE.Data4;
    }
    if ( v7 || !*((_BYTE *)v3 + 80) )
    {
      v8 = *a1;
      v14 = 0;
      *(_DWORD *)v15 = 1310721;
      *(GUID *)&v15[4] = v8;
      v2 = PnpNotifyDriverCallback((__int64)v3, (__int64)v15, &v14);
      if ( v2 >= 0 )
      {
        v9 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_PREPARE.Data1;
        if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_PREPARE.Data1 )
        {
          v9 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_PREPARE.Data4;
        }
        if ( v9 )
        {
          v10 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_CANCEL.Data1;
          if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_CANCEL.Data1 )
          {
            v10 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_CANCEL.Data4;
          }
          v2 = v14;
          if ( !v10 )
          {
            *((_BYTE *)v3 + 80) = 0;
          }
        }
        else
        {
          v2 = v14;
          *((_BYTE *)v3 + 80) = 1;
        }
      }
    }
    else
    {
LABEL_21:
      v2 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)v3[9]);
    KeLeaveCriticalRegion();
    ExAcquireFastMutex(&PnpKsrNotifyLock);
    v3 = (PVOID *)*v3;
    PnpDereferenceNotify(v4);
    if ( v2 < 0 )
    {
      v11 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_PREPARE.Data1;
      if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_PREPARE.Data1 )
      {
        v11 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_PREPARE.Data4;
      }
      if ( !v11 )
      {
        break;
      }
      v12 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_FINALIZE.Data1;
      if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_FINALIZE.Data1 )
      {
        v12 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_FINALIZE.Data4;
      }
      if ( !v12 )
      {
        break;
      }
    }
  }
  KeReleaseGuardedMutex(&PnpKsrNotifyLock);
  return (unsigned int)v2;
}
