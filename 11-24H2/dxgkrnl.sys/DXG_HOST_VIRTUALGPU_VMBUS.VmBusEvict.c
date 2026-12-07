/*
 * XREFs of ?VmBusEvict@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?DxgkEvictInternal@@YAJPEAU_D3DKMT_EVICT@@HPEBD@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusEvict(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // di
  __int64 v3; // rcx
  bool v4; // zf
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rbx
  struct VMBPACKETCOMPLETION__ *v11; // rcx
  __int64 v12; // rcx
  _BYTE v13[8]; // [rsp+50h] [rbp+17h] BYREF
  __int64 v14; // [rsp+58h] [rbp+1Fh]
  int v15; // [rsp+60h] [rbp+27h]
  _D3DKMT_EVICT v16; // [rsp+68h] [rbp+2Fh] BYREF
  UINT64 NumBytesToTrim; // [rsp+A0h] [rbp+67h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)a1 + 10);
  v4 = v3 == -248;
  v5 = v3 + 248;
  v15 = 0;
  v14 = v5;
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
  DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v13);
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v6 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
    if ( v6 )
    {
      v7 = *(unsigned int *)(v6 + 32);
      if ( (_DWORD)v7 && ((unsigned __int64)*((unsigned int *)a1 + 36) - 36) / v7 >= 4 )
      {
        *(_QWORD *)(&v16.Flags + 1) = 0LL;
        HIDWORD(v16.NumBytesToTrim) = 0;
        v16.Flags.Value = *(_DWORD *)(v6 + 28);
        v16.AllocationList = (const D3DKMT_HANDLE *)(v6 + 36);
        v16.NumAllocations = *(_DWORD *)(v6 + 32);
        v16.hDevice = *(_DWORD *)(v6 + 24);
        v8 = DxgkEvictInternal(&v16, 0, 0LL);
        if ( v8 >= 0 )
        {
          v11 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
          NumBytesToTrim = v16.NumBytesToTrim;
          VmBusCompletePacket(v11, &NumBytesToTrim, 8u);
          v2 = 1;
        }
        else
        {
          v9 = v8;
          WdLogSingleEntry1(2LL, v8);
          WdLogGlobalForLineNumber = 5179;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DxgkEvictInternal failed: 0x%I64x",
            v9,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, *((unsigned int *)a1 + 36));
        v12 = *((unsigned int *)a1 + 36);
        WdLogGlobalForLineNumber = 5158;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid packet size 0x%I64x",
          v12,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 5151;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      5151LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    return 0;
  }
}
