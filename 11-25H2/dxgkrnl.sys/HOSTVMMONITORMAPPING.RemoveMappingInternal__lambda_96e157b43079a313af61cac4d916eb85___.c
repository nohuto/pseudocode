/*
 * XREFs of HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_96e157b43079a313af61cac4d916eb85___
 * Callers:
 *     ?SetVidPnPrimaryTarget@ADAPTER_DISPLAY@@QEAAXII@Z
 * Callees:
 *     ??_GHOST_VMMONITOR_MAPPING_ENTRY@@QEAAPEAXI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?ReleaseReference@DXGKVMB_SINGLEPACKETCONTEXT@@QEAAXXZ
 *     McTemplateK0xqpp_EtwWriteTransfer
 */

__int64 __fastcall HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_96e157b43079a313af61cac4d916eb85___(
        _QWORD *a1,
        _DWORD **a2)
{
  _QWORD *v2; // rbx
  unsigned int v5; // r15d
  __int64 v6; // r8
  _QWORD *v7; // rdi
  HOST_VMMONITOR_MAPPING_ENTRY *v8; // rdi
  _DWORD *v10; // rsi
  _DWORD *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY *v15; // rax
  DXGADAPTER **v16; // rbx
  volatile __int32 *v17; // rcx
  DXGADAPTER *v18; // rcx
  DXGADAPTER ***v19; // rax
  DXGKVMB_SINGLEPACKETCONTEXT *v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-60h]
  HOST_VMMONITOR_MAPPING_ENTRY *v22[3]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v23; // [rsp+58h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF
  char v25; // [rsp+78h] [rbp-8h]

  v2 = a1 + 2;
  v25 = 0;
  v23 = a1 + 2;
  v22[1] = (HOST_VMMONITOR_MAPPING_ENTRY *)v22;
  v22[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v22;
  v5 = -1073741275;
  KeAcquireInStackQueuedSpinLock(a1 + 2, &LockHandle);
  v2[1] = KeGetCurrentThread();
  v7 = (_QWORD *)*a1;
  v25 = 1;
  if ( v7 == a1 )
  {
    goto LABEL_2;
  }
  v10 = *a2;
  do
  {
    v11 = v7;
    v7 = (_QWORD *)*v7;
    if ( v11[4] == *v10 && v11[5] == v10[1] && v11[6] == *a2[1] )
    {
      v12 = *((_QWORD *)v11 + 6);
      if ( v12 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
        {
          LODWORD(v21) = v11[6];
          McTemplateK0xqpp_EtwWriteTransfer(
            v12,
            &RemoteMonitorRemoveMapping,
            v6,
            *((_QWORD *)v11 + 2),
            v21,
            v12,
            *((_QWORD *)v11 + 4));
        }
        v13 = *(_QWORD *)v11;
        if ( *(_DWORD **)(*(_QWORD *)v11 + 8LL) != v11
          || (v14 = (_QWORD *)*((_QWORD *)v11 + 1), (_DWORD *)*v14 != v11)
          || (*v14 = v13,
              *(_QWORD *)(v13 + 8) = v14,
              v15 = v22[0],
              *((HOST_VMMONITOR_MAPPING_ENTRY ***)v22[0] + 1) != v22) )
        {
LABEL_30:
          __fastfail(3u);
        }
        *(HOST_VMMONITOR_MAPPING_ENTRY **)v11 = v22[0];
        *((_QWORD *)v11 + 1) = v22;
        v5 = 0;
        *((_QWORD *)v15 + 1) = v11;
        v22[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v11;
      }
    }
  }
  while ( v7 != a1 );
  if ( v25 )
  {
LABEL_2:
    v25 = 0;
    v23[1] = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v8 = v22[0];
  while ( v8 != (HOST_VMMONITOR_MAPPING_ENTRY *)v22 )
  {
    v16 = (DXGADAPTER **)v8;
    v8 = *(HOST_VMMONITOR_MAPPING_ENTRY **)v8;
    if ( v16[6] )
    {
      DXGADAPTER::DecrementVSyncWaiter(v16[9], *((_DWORD *)v16 + 16), v6);
    }
    else
    {
      v17 = (volatile __int32 *)v16[7];
      if ( v17 )
      {
        _InterlockedExchange(v17, 0);
        _InterlockedExchange64((volatile __int64 *)v16[7] + 1, 0LL);
      }
    }
    v18 = *v16;
    if ( *((DXGADAPTER ***)*v16 + 1) != v16 )
    {
      goto LABEL_30;
    }
    v19 = (DXGADAPTER ***)v16[1];
    if ( *v19 != v16 )
    {
      goto LABEL_30;
    }
    *v19 = (DXGADAPTER **)v18;
    *((_QWORD *)v18 + 1) = v19;
    v20 = v16[11];
    if ( v20 )
    {
      DXGKVMB_SINGLEPACKETCONTEXT::ReleaseReference(v20);
    }
    HOST_VMMONITOR_MAPPING_ENTRY::`scalar deleting destructor'(v16);
  }
  return v5;
}
