/*
 * XREFs of HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_93900af0e7d1f11b6625ece44ce405af___
 * Callers:
 *     ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 * Callees:
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ??_GHOST_VMMONITOR_MAPPING_ENTRY@@QEAAPEAXI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?ReleaseReference@DXGKVMB_SINGLEPACKETCONTEXT@@QEAAXXZ
 *     McTemplateK0xqpp_EtwWriteTransfer
 */

__int64 __fastcall HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_93900af0e7d1f11b6625ece44ce405af___(
        _QWORD *a1,
        __int64 a2)
{
  unsigned int v4; // r15d
  _QWORD *v5; // rsi
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  _QWORD *v10; // rcx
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
  DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v22, a1 + 2, 1);
  v5 = (_QWORD *)*a1;
  while ( v5 != a1 )
  {
    v6 = v5;
    v5 = (_QWORD *)*v5;
    if ( *((_DWORD *)v6 + 4) == *(_DWORD *)a2 && *((_DWORD *)v6 + 5) == *(_DWORD *)(a2 + 4) )
    {
      v7 = *((unsigned int *)v6 + 6);
      if ( (_DWORD)v7 == *(_DWORD *)(a2 + 8) && v6[4] == *(_QWORD *)(a2 + 16) )
      {
        v8 = v6[6];
        if ( v8 == *(_QWORD *)(a2 + 32) )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
          {
            LODWORD(v20) = *((_DWORD *)v6 + 6);
            McTemplateK0xqpp_EtwWriteTransfer(v7, &RemoteMonitorRemoveMapping, v8, v6[2], v20, v8, v6[4]);
          }
          v9 = *v6;
          if ( *(_QWORD **)(*v6 + 8LL) != v6
            || (v10 = (_QWORD *)v6[1], (_QWORD *)*v10 != v6)
            || (*v10 = v9,
                *(_QWORD *)(v9 + 8) = v10,
                v11 = v21[0],
                *((HOST_VMMONITOR_MAPPING_ENTRY ***)v21[0] + 1) != v21) )
          {
LABEL_26:
            __fastfail(3u);
          }
          *v6 = v21[0];
          v6[1] = v21;
          v4 = 0;
          *((_QWORD *)v11 + 1) = v6;
          v21[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v6;
        }
      }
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
      goto LABEL_26;
    }
    v17 = (DXGADAPTER ***)v14[1];
    if ( *v17 != v14 )
    {
      goto LABEL_26;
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
