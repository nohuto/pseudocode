/*
 * XREFs of PpDevCfgProcessDevices
 * Callers:
 *     PnpBootPhaseComplete
 * Callees:
 *     _CmDeleteDevice
 *     _CmGetDeviceStatus
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PipForDeviceNodeSubtree
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PnpRequestDeviceAction
 *     PpDeviceRegistration
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     RtlFreeAnsiString
 */

__int64 PpDevCfgProcessDevices()
{
  UNICODE_STRING *v0; // rbx
  char v1; // si
  int v2; // edi
  unsigned __int16 *i; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rax
  unsigned int v7; // [rsp+30h] [rbp-20h]
  _QWORD P[2]; // [rsp+40h] [rbp-10h] BYREF
  int v9; // [rsp+80h] [rbp+30h] BYREF
  __int64 v10; // [rsp+88h] [rbp+38h] BYREF
  __int64 v11; // [rsp+90h] [rbp+40h] BYREF
  PVOID v12; // [rsp+98h] [rbp+48h] BYREF

  v12 = 0LL;
  v9 = 0;
  v0 = (UNICODE_STRING *)P;
  LODWORD(v11) = 0;
  v1 = 0;
  LODWORD(v10) = 0;
  P[1] = P;
  P[0] = P;
  if ( (PiDevCfgMode & 2) != 0 )
  {
    v2 = PipForDeviceNodeSubtree((__int64)IopRootDeviceNode, (__int64)PiDevCfgProcessDeviceCallback, (__int64)P);
    if ( v2 < 0 )
    {
      goto LABEL_15;
    }
    v0 = (UNICODE_STRING *)P[0];
    if ( (_QWORD *)P[0] != P )
    {
      v2 = PiPnpRtlBeginOperation((__int64 **)&v12);
      if ( v2 >= 0 )
      {
        for ( i = (unsigned __int16 *)P[0]; i != (unsigned __int16 *)P; i = *(unsigned __int16 **)i )
        {
          if ( (int)CmGetDeviceStatus(*(__int64 *)&PiPnpRtlCtx, *((const WCHAR **)i + 3), 0, &v9, &v11, &v10, v7) < 0
            || (v9 & 2) == 0 )
          {
            PpDevNodeLockTree(3);
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
            PpDeviceRegistration(i + 8, 0, 0LL, 1);
            if ( (int)CmDeleteDevice(*(_QWORD **)&PiPnpRtlCtx, *((unsigned __int16 **)i + 3), 0) >= 0 )
            {
              v1 = 1;
            }
            ExReleaseResourceLite(&PnpRegistryDeviceResource);
            KeLeaveCriticalRegion();
            PpDevNodeUnlockTree(3);
          }
        }
        PiPnpRtlEndOperation((PVOID **)v12);
        if ( v1 )
        {
          PnpRequestDeviceAction(*((PVOID *)IopRootDeviceNode + 4), 8, 0, 0LL, 0LL, 0LL, 0LL);
        }
      }
      goto LABEL_15;
    }
  }
  else
  {
    v2 = 0;
  }
  while ( v0 != (UNICODE_STRING *)P )
  {
    if ( (_QWORD *)v0->Buffer != P
      || (v5 = *(_QWORD *)&v0->Length, *(UNICODE_STRING **)(*(_QWORD *)&v0->Length + 8LL) != v0) )
    {
      __fastfail(3u);
    }
    P[0] = *(_QWORD *)&v0->Length;
    *(_QWORD *)(v5 + 8) = P;
    RtlFreeAnsiString(v0 + 1);
    ExFreePoolWithTag(v0, 0);
LABEL_15:
    v0 = (UNICODE_STRING *)P[0];
  }
  return (unsigned int)v2;
}
