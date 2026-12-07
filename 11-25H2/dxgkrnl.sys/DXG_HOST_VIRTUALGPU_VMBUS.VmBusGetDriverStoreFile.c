/*
 * XREFs of ?VmBusGetDriverStoreFile@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GCDriverStoreCopy@@QEAAPEAXI@Z
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?EnumDirectory@CDriverStoreCopy@@QEAAXPEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 *     ?ProcessNextDirectory@CDriverStoreCopy@@QEAAEPEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 *     ?SetRootDirectory@CDriverStoreCopy@@QEAAXPEAVDXGADAPTER@@PEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DpiGetDriverStorePath
 *     DxgkLogInternalTriageEvent
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetDriverStoreFile(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rcx
  char v3; // bl
  bool v4; // zf
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  _QWORD *v12; // rax
  int v13; // eax
  CDriverStoreCopy *v14; // rcx
  int v15; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v16[8]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h]
  int v18; // [rsp+68h] [rbp-98h]
  _BYTE v19[32]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v20[148]; // [rsp+90h] [rbp-70h] BYREF

  v2 = *((_QWORD *)a1 + 10);
  v3 = 0;
  v4 = v2 == -248;
  v5 = v2 + 248;
  v18 = 0;
  v17 = v5;
  if ( !v4 && *(struct _KTHREAD **)(v5 + 8) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v16);
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v6 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)a1);
    if ( !v6 )
    {
LABEL_13:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16);
      return v3;
    }
    v7 = *((_QWORD *)a1 + 10);
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v19, (struct _KTHREAD **)(v7 + 56));
    memset(v20, 0, 0x248uLL);
    if ( *(_BYTE *)(v7 + 153) )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 5885;
      v20[4] = -1073741790;
      goto LABEL_12;
    }
    if ( !*(_BYTE *)(v6 + 24) )
    {
      v8 = *(_QWORD *)(v7 + 16);
      v15 = 520;
      v20[4] = DpiGetDriverStorePath(*(_QWORD *)(v8 + 216), (char *)&v20[15], &v15);
      if ( v20[4] < 0 )
      {
LABEL_12:
        VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v20, 0x248u);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
        v3 = 1;
        goto LABEL_13;
      }
      v20[4] = 0;
      if ( *(_QWORD *)(v7 + 336) )
      {
        goto LABEL_17;
      }
      v9 = operator new(0x658uLL, 0x4B677844u, POOL_FLAG_PAGED);
      v10 = v9;
      if ( !v9 )
      {
        *(_QWORD *)(v7 + 336) = 0LL;
        v20[4] = -1073741801;
        goto LABEL_12;
      }
      v9[2] = -1LL;
      *v9 = 0LL;
      *((_DWORD *)v9 + 2) = 536;
      *((_DWORD *)v9 + 396) = 0;
      v9[200] = 0LL;
      v9[202] = 0LL;
      v12 = v9 + 199;
      v12[1] = v12;
      *v12 = v12;
      v10[202] = v10 + 201;
      v10[201] = v10 + 201;
      *(_QWORD *)(v7 + 336) = v10;
      HIWORD(v20[144]) = 0;
      CDriverStoreCopy::SetRootDirectory(
        *(CDriverStoreCopy **)(v7 + 336),
        *(struct DXGADAPTER **)(v7 + 16),
        (struct DXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN *)v20);
      v13 = v20[4];
      LOWORD(v20[15]) = 0;
      if ( v20[4] >= 0 )
      {
LABEL_17:
        CDriverStoreCopy::EnumDirectory(
          *(CDriverStoreCopy **)(v7 + 336),
          (struct DXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN *)v20);
        while ( 1 )
        {
          v13 = v20[4];
          if ( v20[4] != -2147483642 )
          {
            break;
          }
          if ( !CDriverStoreCopy::ProcessNextDirectory(
                  *(CDriverStoreCopy **)(v7 + 336),
                  (struct DXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN *)v20) )
          {
            v13 = v20[4];
            break;
          }
        }
        if ( v13 >= 0 )
        {
          goto LABEL_12;
        }
      }
      if ( v13 == -2147483642 )
      {
        goto LABEL_12;
      }
    }
    v14 = *(CDriverStoreCopy **)(v7 + 336);
    if ( v14 )
    {
      CDriverStoreCopy::`scalar deleting destructor'(v14);
    }
    *(_QWORD *)(v7 + 336) = 0LL;
    goto LABEL_12;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 5873;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The adapter is already closed by the guest",
    5873LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16);
  return 0;
}
