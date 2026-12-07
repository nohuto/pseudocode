/*
 * XREFs of HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_fa329dc3555829cf0f5b9660d2dc29b7___
 * Callers:
 *     ?RemoveMapping@HOSTVMMONITORMAPPING@@QEAAJPEAX_N@Z
 * Callees:
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ??_GHOST_VMMONITOR_MAPPING_ENTRY@@QEAAPEAXI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?ReleaseReference@DXGKVMB_SINGLEPACKETCONTEXT@@QEAAXXZ
 *     McTemplateK0xqpp_EtwWriteTransfer
 */

__int64 __fastcall HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_fa329dc3555829cf0f5b9660d2dc29b7___(
        HOST_VMMONITOR_MAPPING_ENTRY *a1,
        _QWORD *a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r8
  HOST_VMMONITOR_MAPPING_ENTRY *v6; // rsi
  HOST_VMMONITOR_MAPPING_ENTRY *v7; // rdi
  __int64 v8; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY *v9; // rax
  HOST_VMMONITOR_MAPPING_ENTRY **v10; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY *v11; // rax
  __int64 v12; // r8
  HOST_VMMONITOR_MAPPING_ENTRY *v13; // rdi
  DXGADAPTER **v14; // rbx
  volatile __int32 *v15; // rcx
  DXGADAPTER *v16; // rcx
  DXGADAPTER ***v17; // rax
  DXGKVMB_SINGLEPACKETCONTEXT *v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-60h]
  HOST_VMMONITOR_MAPPING_ENTRY *v21[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v22[48]; // [rsp+50h] [rbp-30h] BYREF

  v21[1] = (HOST_VMMONITOR_MAPPING_ENTRY *)v21;
  v21[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v21;
  v4 = -1073741275;
  DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v22, (KSPIN_LOCK *)a1 + 2, 1);
  v6 = *(HOST_VMMONITOR_MAPPING_ENTRY **)a1;
  while ( v6 != a1 )
  {
    v7 = v6;
    v6 = *(HOST_VMMONITOR_MAPPING_ENTRY **)v6;
    v8 = *((_QWORD *)v7 + 4);
    if ( v8 == *a2 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
      {
        LODWORD(v20) = *((_DWORD *)v7 + 6);
        McTemplateK0xqpp_EtwWriteTransfer(
          v8,
          &RemoteMonitorRemoveMapping,
          v5,
          *((_QWORD *)v7 + 2),
          v20,
          *((_QWORD *)v7 + 6),
          *((_QWORD *)v7 + 4));
      }
      v9 = *(HOST_VMMONITOR_MAPPING_ENTRY **)v7;
      if ( *(HOST_VMMONITOR_MAPPING_ENTRY **)(*(_QWORD *)v7 + 8LL) != v7
        || (v10 = (HOST_VMMONITOR_MAPPING_ENTRY **)*((_QWORD *)v7 + 1), *v10 != v7)
        || (*v10 = v9, *((_QWORD *)v9 + 1) = v10, v11 = v21[0], *((HOST_VMMONITOR_MAPPING_ENTRY ***)v21[0] + 1) != v21) )
      {
LABEL_22:
        __fastfail(3u);
      }
      *(HOST_VMMONITOR_MAPPING_ENTRY **)v7 = v21[0];
      *((_QWORD *)v7 + 1) = v21;
      v4 = 0;
      *((_QWORD *)v11 + 1) = v7;
      v21[0] = v7;
    }
  }
  DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v22);
  v13 = v21[0];
  while ( v13 != (HOST_VMMONITOR_MAPPING_ENTRY *)v21 )
  {
    v14 = (DXGADAPTER **)v13;
    v13 = *(HOST_VMMONITOR_MAPPING_ENTRY **)v13;
    if ( v14[6] )
    {
      DXGADAPTER::DecrementVSyncWaiter(v14[9], *((_DWORD *)v14 + 16), v12);
    }
    else
    {
      v15 = (volatile __int32 *)v14[7];
      if ( v15 )
      {
        _InterlockedExchange(v15, 0);
        _InterlockedExchange64((volatile __int64 *)v14[7] + 1, 0LL);
      }
    }
    v16 = *v14;
    if ( *((DXGADAPTER ***)*v14 + 1) != v14 )
    {
      goto LABEL_22;
    }
    v17 = (DXGADAPTER ***)v14[1];
    if ( *v17 != v14 )
    {
      goto LABEL_22;
    }
    *v17 = (DXGADAPTER **)v16;
    *((_QWORD *)v16 + 1) = v17;
    v18 = v14[11];
    if ( v18 )
    {
      DXGKVMB_SINGLEPACKETCONTEXT::ReleaseReference(v18);
    }
    HOST_VMMONITOR_MAPPING_ENTRY::`scalar deleting destructor'(v14);
  }
  return v4;
}
