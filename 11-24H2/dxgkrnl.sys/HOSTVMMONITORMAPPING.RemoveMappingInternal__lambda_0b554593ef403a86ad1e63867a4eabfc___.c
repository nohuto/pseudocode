/*
 * XREFs of HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_0b554593ef403a86ad1e63867a4eabfc___
 * Callers:
 *     ?RemoveMapping@HOSTVMMONITORMAPPING@@QEAAJPEAXU_LUID@@I0_N@Z
 * Callees:
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ??_GHOST_VMMONITOR_MAPPING_ENTRY@@QEAAPEAXI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?ReleaseReference@DXGKVMB_SINGLEPACKETCONTEXT@@QEAAXXZ
 *     McTemplateK0xqpp_EtwWriteTransfer
 */

__int64 __fastcall HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_0b554593ef403a86ad1e63867a4eabfc___(
        _QWORD *a1,
        __int64 a2)
{
  unsigned int v4; // r15d
  _QWORD *v5; // rdi
  _DWORD *v6; // r12
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  _QWORD *v11; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY *v12; // rax
  __int64 v13; // r8
  HOST_VMMONITOR_MAPPING_ENTRY *v14; // rdi
  DXGADAPTER **v15; // rbx
  volatile __int32 *v16; // rcx
  DXGADAPTER *v17; // rcx
  DXGADAPTER ***v18; // rax
  DXGKVMB_SINGLEPACKETCONTEXT *v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-60h]
  HOST_VMMONITOR_MAPPING_ENTRY *v22[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v23[48]; // [rsp+50h] [rbp-30h] BYREF

  v22[1] = (HOST_VMMONITOR_MAPPING_ENTRY *)v22;
  v22[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v22;
  v4 = -1073741275;
  DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v23, a1 + 2, 1);
  v5 = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 != a1 )
  {
    v6 = *(_DWORD **)(a2 + 8);
    do
    {
      v7 = v5;
      v5 = (_QWORD *)*v5;
      if ( *((_DWORD *)v7 + 4) == *v6 && *((_DWORD *)v7 + 5) == v6[1] )
      {
        v8 = *((unsigned int *)v7 + 6);
        if ( (_DWORD)v8 == **(_DWORD **)(a2 + 16) && v7[4] == **(_QWORD **)a2 )
        {
          v9 = v7[6];
          if ( v9 == **(_QWORD **)(a2 + 24) )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
            {
              LODWORD(v21) = *((_DWORD *)v7 + 6);
              McTemplateK0xqpp_EtwWriteTransfer(v8, &RemoteMonitorRemoveMapping, v9, v7[2], v21, v9, v7[4]);
            }
            v10 = *v7;
            if ( *(_QWORD **)(*v7 + 8LL) != v7
              || (v11 = (_QWORD *)v7[1], (_QWORD *)*v11 != v7)
              || (*v11 = v10,
                  *(_QWORD *)(v10 + 8) = v11,
                  v12 = v22[0],
                  *((HOST_VMMONITOR_MAPPING_ENTRY ***)v22[0] + 1) != v22) )
            {
LABEL_27:
              __fastfail(3u);
            }
            *v7 = v22[0];
            v7[1] = v22;
            v4 = 0;
            *((_QWORD *)v12 + 1) = v7;
            v22[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v7;
          }
        }
      }
    }
    while ( v5 != a1 );
  }
  DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v23);
  v14 = v22[0];
  while ( v14 != (HOST_VMMONITOR_MAPPING_ENTRY *)v22 )
  {
    v15 = (DXGADAPTER **)v14;
    v14 = *(HOST_VMMONITOR_MAPPING_ENTRY **)v14;
    if ( v15[6] )
    {
      DXGADAPTER::DecrementVSyncWaiter(v15[9], *((_DWORD *)v15 + 16), v13);
    }
    else
    {
      v16 = (volatile __int32 *)v15[7];
      if ( v16 )
      {
        _InterlockedExchange(v16, 0);
        _InterlockedExchange64((volatile __int64 *)v15[7] + 1, 0LL);
      }
    }
    v17 = *v15;
    if ( *((DXGADAPTER ***)*v15 + 1) != v15 )
    {
      goto LABEL_27;
    }
    v18 = (DXGADAPTER ***)v15[1];
    if ( *v18 != v15 )
    {
      goto LABEL_27;
    }
    *v18 = (DXGADAPTER **)v17;
    *((_QWORD *)v17 + 1) = v18;
    v19 = v15[11];
    if ( v19 )
    {
      DXGKVMB_SINGLEPACKETCONTEXT::ReleaseReference(v19);
    }
    HOST_VMMONITOR_MAPPING_ENTRY::`scalar deleting destructor'(v15);
  }
  return v4;
}
