/*
 * XREFs of ?VmBusSendUnlock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_UNLOCK2@@E@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     DxgkLock2
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?UnlockParavirtualizedAllocationOnGuest@@YAXPEAVDXGALLOCATION@@E@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUnlock2(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGDEVICE *a3,
        struct _D3DKMT_UNLOCK2 *a4,
        unsigned __int8 a5)
{
  D3DKMT_HANDLE hAllocation; // ebx
  volatile signed __int32 *v6; // rdi
  unsigned int v11; // eax
  __int64 v12; // r8
  int v13; // ecx
  _EX_RUNDOWN_REF *v14; // rdx
  struct DXGALLOCATION *v15; // rbx
  __int64 v17; // rdx
  __int64 v18; // rdi
  struct DXGKVMB_COMMAND_BASE *v19; // rcx
  int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-E0h]
  struct DXGALLOCATION *v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v23[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v24; // [rsp+70h] [rbp-90h]

  hAllocation = a4->hAllocation;
  v6 = (volatile signed __int32 *)((char *)a2 + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)a2 + 31);
  v11 = (hAllocation >> 6) & 0xFFFFFF;
  if ( v11 >= *((_DWORD *)a2 + 74) )
  {
    goto LABEL_7;
  }
  v12 = *((_QWORD *)a2 + 35);
  if ( ((hAllocation >> 25) & 0x60) != (*(_BYTE *)(v12 + 16LL * v11 + 8) & 0x60) )
  {
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(v12 + 16LL * v11 + 8) & 0x2000) != 0 )
  {
    goto LABEL_7;
  }
  v13 = *(_DWORD *)(v12 + 16LL * v11 + 8) & 0x1F;
  if ( !v13 )
  {
    goto LABEL_7;
  }
  if ( v13 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v14 = 0LL;
    goto LABEL_8;
  }
  v14 = *(_EX_RUNDOWN_REF **)(v12 + 16LL * v11);
LABEL_8:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v22, v14);
  _InterlockedDecrement(v6 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v6, 0);
  KeLeaveCriticalRegion();
  v15 = v22[0];
  if ( !v22[0] )
  {
    WdLogSingleEntry1(2LL, a4->hAllocation);
    v21 = a4->hAllocation;
    WdLogGlobalForLineNumber = 11342;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid allocation handle: 0x%I64x",
      v21,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v22);
    return -1073741811LL;
  }
  v17 = *(_QWORD *)(*((_QWORD *)v22[0] + 1) + 16LL);
  if ( *(_QWORD *)(v17 + 16) != *(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL) )
  {
    LODWORD(v18) = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)a3, (__int64)v22[0], -1073741811LL);
    WdLogGlobalForLineNumber = 11350;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)a3,
      (__int64)v22[0],
      -1073741811LL,
      0LL,
      0LL);
LABEL_20:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v22);
    return (unsigned int)v18;
  }
  if ( *((_DWORD *)v22[0] + 24)
    && _InterlockedExchangeAdd((volatile signed __int32 *)v22[0] + 24, 0xFFFFFFFF) == 1
    && (*((_BYTE *)v15 + 128) & 3) == 0 )
  {
    _InterlockedDecrement(&g_VgpuNumAllocationsUnderCpuAccess);
    if ( !*((_BYTE *)this + 80) )
    {
      LOBYTE(v17) = 1;
      UnlockParavirtualizedAllocationOnGuest(v22[0], v17);
    }
    v24 = 0;
    *(_OWORD *)v23 = 0LL;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v23, this, 0x28u, 0LL, 0LL, 0LL);
    v19 = v23[0];
    if ( v23[0] )
    {
      *((_DWORD *)v23[0] + 2) = *((_DWORD *)a2 + 122);
      *((_BYTE *)v19 + 12) = 0;
      *((_DWORD *)v19 + 3) &= 0x1FFu;
      *((_BYTE *)v19 + 32) = a5;
      *(_QWORD *)v19 = 0LL;
      *((_QWORD *)v19 + 2) = 24LL;
      *((_DWORD *)v19 + 7) = *((_DWORD *)v15 + 5);
      *((_DWORD *)v19 + 6) = *((_DWORD *)a3 + 118);
      v20 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
              (struct _KTHREAD **)this,
              (unsigned __int8 *)v23[1],
              v23[0],
              v24);
      v18 = v20;
      if ( v20 < 0 )
      {
        WdLogSingleEntry1(2LL, v20);
        WdLogGlobalForLineNumber = 11394;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"VmBusSendUnlock2 failed: 0x%I64x",
          v18,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v23);
    }
    else
    {
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v23);
      LODWORD(v18) = -1073741801;
    }
    goto LABEL_20;
  }
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v22);
  return 0LL;
}
