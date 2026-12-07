/*
 * XREFs of IoResolveDependency
 * Callers:
 *     <none>
 * Callees:
 *     PipAddBindingId
 *     PipAddDependentsToRebuildPowerRelationsQueue
 *     PipAddtoRebuildPowerRelationsQueue
 *     PipAttemptDependentsStart
 *     PipCreateDependencyNode
 *     PipDeleteBindingId
 *     PipDereferenceDependencyNode
 *     PipIsProviderStarted
 *     PipLinkDeviceObjectAndDependencyNode
 *     PipMergeDependencyNodes
 *     PipProcessRebuildPowerRelationsQueue
 *     PipQueryBindingResolution
 *     PipUnlinkDeviceObjectAndDependencyNode
 *     PnpAcquireDependencyRelationsLock
 *     PnpReleaseDependencyRelationsLock
 */

__int64 __fastcall IoResolveDependency(const UNICODE_STRING *a1, UNICODE_STRING *a2)
{
  __int64 *BindingResolution; // rax
  __int64 v5; // r8
  UNICODE_STRING *v6; // rax
  NTSTATUS v7; // edi
  wchar_t *v8; // rax
  wchar_t *Buffer; // rax
  __int64 DependencyNode; // rax
  __int64 v11; // rsi
  wchar_t *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v16; // [rsp+20h] [rbp-18h] BYREF
  const UNICODE_STRING *v17; // [rsp+28h] [rbp-10h]

  v16 = 1LL;
  PnpAcquireDependencyRelationsLock(1);
  v17 = a1;
  BindingResolution = PipQueryBindingResolution((__int64)&v16);
  v5 = (__int64)BindingResolution;
  if ( !BindingResolution )
  {
    goto LABEL_6;
  }
  v6 = (UNICODE_STRING *)BindingResolution[6];
  if ( !v6 )
  {
    v7 = 0;
    if ( a2 )
    {
      Buffer = a2[19].Buffer;
      if ( *((_QWORD *)Buffer + 10) )
      {
        PipMergeDependencyNodes(*((_QWORD *)Buffer + 10), v5);
        goto LABEL_21;
      }
    }
    PipLinkDeviceObjectAndDependencyNode((__int64)a2, v5);
LABEL_20:
    if ( !a2 )
    {
LABEL_25:
      PipAddtoRebuildPowerRelationsQueue((__int64)a2);
      PipAddDependentsToRebuildPowerRelationsQueue((__int64)a2);
      PnpReleaseDependencyRelationsLock();
      PipProcessRebuildPowerRelationsQueue();
      return (unsigned int)v7;
    }
LABEL_21:
    v12 = a2[19].Buffer;
    v13 = *((_QWORD *)v12 + 5);
    if ( v13 && (*(_DWORD *)(v13 + 396) & 0x20000) == 0 && PipIsProviderStarted(*((_QWORD *)v12 + 5)) )
    {
      PipAttemptDependentsStart(v14);
    }
    goto LABEL_25;
  }
  if ( v6 != a2 )
  {
    PipDeleteBindingId(v5, a1);
LABEL_6:
    if ( a2 )
    {
      v8 = a2[19].Buffer;
      if ( *((_QWORD *)v8 + 10) )
      {
        v7 = PipAddBindingId(*((_QWORD *)v8 + 10), a1);
        if ( v7 < 0 )
        {
          goto LABEL_18;
        }
        goto LABEL_21;
      }
    }
    LODWORD(v16) = 0;
    v17 = a2;
    DependencyNode = PipCreateDependencyNode((__int64)&v16);
    v11 = DependencyNode;
    if ( !DependencyNode )
    {
      v7 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_18;
    }
    v7 = PipAddBindingId(DependencyNode, a1);
    if ( v7 < 0 )
    {
      PipUnlinkDeviceObjectAndDependencyNode(a2, v11);
      PipDereferenceDependencyNode(v11);
      goto LABEL_18;
    }
    PipDereferenceDependencyNode(v11);
    goto LABEL_20;
  }
  v7 = 0;
LABEL_18:
  PnpReleaseDependencyRelationsLock();
  return (unsigned int)v7;
}
