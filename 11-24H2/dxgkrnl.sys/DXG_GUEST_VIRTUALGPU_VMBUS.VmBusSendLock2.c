/*
 * XREFs of ?VmBusSendLock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_LOCK2@@EII@Z
 * Callers:
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@_N@Z
 *     ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     DxgkLock2Internal
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?UnlockParavirtualizedAllocationOnGuest@@YAXPEAVDXGALLOCATION@@E@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLock2(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGDEVICE *a3,
        struct _D3DKMT_LOCK2 *a4,
        unsigned __int8 a5)
{
  D3DKMT_HANDLE hAllocation; // ebx
  volatile signed __int32 *v6; // rdi
  unsigned int v11; // eax
  __int64 v12; // r8
  int v13; // ecx
  _EX_RUNDOWN_REF *v14; // rdx
  struct DXGALLOCATION *v15; // rbx
  int v17; // edi
  PVOID v18; // rax
  char v19; // al
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // rdi
  int HostProcess; // eax
  int v25; // eax
  _MDL *v26; // r14
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r13
  unsigned int v30; // edi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v32; // eax
  __int64 v33; // rbx
  const wchar_t *v34; // r9
  PMDL Mdl; // rax
  _MDL *v36; // rdx
  _MDL *v37; // rcx
  __int64 v38; // r8
  _MDL *v39; // rax
  NTSTATUS v40; // eax
  __int64 v41; // rdx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v42; // rax
  ULONG Length[2]; // [rsp+50h] [rbp-B0h] BYREF
  PVOID VirtualAddress; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v45; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v46; // [rsp+64h] [rbp-9Ch] BYREF
  struct DXGALLOCATION *v47; // [rsp+68h] [rbp-98h] BYREF
  _EX_RUNDOWN_REF *v48; // [rsp+70h] [rbp-90h] BYREF
  __int64 v49; // [rsp+78h] [rbp-88h]
  _BYTE v50[24]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v51[24]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v52; // [rsp+B0h] [rbp-50h] BYREF
  int v53; // [rsp+C0h] [rbp-40h]
  __int128 v54; // [rsp+1D0h] [rbp+D0h] BYREF
  int v55; // [rsp+1E0h] [rbp+E0h]
  int v56; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned __int64 v57; // [rsp+2F8h] [rbp+1F8h]
  char v58[16]; // [rsp+300h] [rbp+200h] BYREF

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
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v47, v14);
  _InterlockedDecrement(v6 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v6, 0);
  KeLeaveCriticalRegion();
  v15 = v47;
  v48 = (_EX_RUNDOWN_REF *)v47;
  v47 = 0LL;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v47);
  if ( !v15 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 11137;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v48);
    return -1073741811LL;
  }
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 1) + 16LL) + 16LL) != *(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL) )
  {
    v17 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)a3, (__int64)v15, -1073741811LL);
    WdLogGlobalForLineNumber = 11145;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)a3,
      (__int64)v15,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_61;
  }
  *(_QWORD *)Length = *((unsigned int *)v15 + 30);
  if ( !*((_QWORD *)v15 + 13) )
  {
    v49 = *((_QWORD *)v15 + 6);
    v54 = 0LL;
    v55 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v54, this, 0x40u, 0LL, 0LL, 0LL);
    v23 = v54;
    if ( !(_QWORD)v54 )
    {
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v54);
      v17 = -1073741801;
      goto LABEL_61;
    }
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_BYTE *)(v23 + 12) = 0;
    *(_DWORD *)(v23 + 12) &= 0x1FFu;
    *(_QWORD *)v23 = 0LL;
    *(_DWORD *)(v23 + 8) = HostProcess;
    *(_QWORD *)(v23 + 16) = 23LL;
    *(_BYTE *)(v23 + 48) = 0;
    *(_QWORD *)(v23 + 52) = 0LL;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v51, (struct _KTHREAD **)a2);
    *(_DWORD *)(v23 + 28) = *((_DWORD *)v15 + 5);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v51);
    v25 = *((_DWORD *)a3 + 118);
    v26 = 0LL;
    *(_DWORD *)(v23 + 24) = v25;
    *(struct _D3DDDICB_LOCK2FLAGS::$8E8E2CD94D4182533FEB50916D5F70D0::$345C9315266921A5615E194C0B7E8CDB *)(v23 + 32) = a4->Flags.0;
    if ( a5 )
    {
      *(_BYTE *)(v23 + 48) = 1;
      *(_QWORD *)(v23 + 52) = 0LL;
    }
    v46 = 16;
    v17 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (struct DXGVMBUSMESSAGE *)&v54,
            (char *)&v56,
            &v46);
    if ( v17 < 0 )
    {
      goto LABEL_59;
    }
    v17 = -1073741823;
    if ( v46 < 0x10 )
    {
      goto LABEL_59;
    }
    v17 = v56;
    if ( v56 < 0 )
    {
      goto LABEL_59;
    }
    v29 = v49;
    VirtualAddress = 0LL;
    v30 = *(_DWORD *)(v49 + 4);
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v28, v27);
    v32 = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, ULONG *, int, unsigned int))VirtualMemoryInterface)(
            -1LL,
            &VirtualAddress,
            0LL,
            Length,
            8392704,
            ~(unsigned __int16)(v30 >> 9) & 0x400 | 4u);
    v17 = v32;
    if ( v32 >= 0 )
    {
      Mdl = IoAllocateMdl(0LL, Length[0], 0, 0, 0LL);
      v26 = Mdl;
      if ( Mdl )
      {
        v36 = Mdl + 1;
        v37 = (_MDL *)(v57 >> 12);
        if ( (unsigned int)(*(_QWORD *)Length >> 12) )
        {
          v38 = (unsigned int)(*(_QWORD *)Length >> 12);
          do
          {
            v39 = v37;
            v37 = (_MDL *)((char *)v37 + 1);
            v36->Next = v39;
            v36 = (_MDL *)((char *)v36 + 8);
            --v38;
          }
          while ( v38 );
        }
        v40 = MmRotatePhysicalView(VirtualAddress, (PSIZE_T)Length, v26, MmToFrameBufferNoCopy, 0LL, 0LL);
        v17 = v40;
        if ( v40 >= 0 )
        {
          *((_DWORD *)v15 + 18) |= 0x80000u;
          *((_QWORD *)v15 + 13) = VirtualAddress;
          *((_QWORD *)v15 + 14) = v57;
          _InterlockedAdd((volatile signed __int32 *)v15 + 24, 1u);
          _InterlockedAdd(&g_VgpuNumAllocationsUnderCpuAccess, 1u);
          _InterlockedAdd(&g_VgpuNumAllocationsLocked, 1u);
          g_VgpuNumLockedBytes += *(_QWORD *)Length;
          a4->pData = VirtualAddress;
          goto LABEL_57;
        }
        this = (DXG_GUEST_VIRTUALGPU_VMBUS *)v40;
        WdLogSingleEntry1(2LL, v40);
        v34 = L"MmRotatePhysicalView failed: 0x%I64x";
        WdLogGlobalForLineNumber = 11286;
        v33 = 0LL;
      }
      else
      {
        v17 = -1073741801;
        WdLogSingleEntry2(2LL, *((_QWORD *)this + 9), -1073741801LL);
        this = (DXG_GUEST_VIRTUALGPU_VMBUS *)*((_QWORD *)this + 9);
        v34 = L"Adapter 0x%I64x: Failed to allocate memory for CPU visible buffer, returning 0x%I64x";
        WdLogGlobalForLineNumber = 11271;
        v33 = -1073741801LL;
      }
    }
    else
    {
      v33 = v32;
      WdLogSingleEntry2(2LL, (__int64)this, v32);
      v34 = L"Adapter 0x%I64x: Failed to allocate memory, returning 0x%I64x";
      WdLogGlobalForLineNumber = 11263;
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v34, (__int64)this, v33, 0LL, 0LL, 0LL);
    WdLogSingleEntry1(2LL, v17);
    WdLogGlobalForLineNumber = 11303;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"VmBusSendLock2 failed: 0x%I64x", v17, 0LL, 0LL, 0LL, 0LL);
    if ( VirtualAddress )
    {
      if ( (*(_DWORD *)(v29 + 4) & 0x40000) != 0 )
      {
        MmUnmapLockedPages(VirtualAddress, v26);
      }
      else
      {
        v42 = DxgkGetVirtualMemoryInterface((__int64)VirtualAddress, v41);
        (*((void (__fastcall **)(__int64, PVOID *, ULONG *, __int64))v42 + 2))(-1LL, &VirtualAddress, Length, 0x8000LL);
      }
    }
    if ( !v26 )
    {
LABEL_58:
      if ( v17 >= 0 )
      {
LABEL_60:
        DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v54);
        goto LABEL_61;
      }
LABEL_59:
      WdLogSingleEntry1(2LL, v17);
      WdLogGlobalForLineNumber = 11326;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendLock2 failed: 0x%I64x",
        v17,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_60;
    }
LABEL_57:
    IoFreeMdl(v26);
    goto LABEL_58;
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)v15 + 24) == 1
    && !(*((_BYTE *)v15 + 128) & 1 | ((*((_BYTE *)v15 + 128) & 2) != 0)) )
  {
    _InterlockedAdd(&g_VgpuNumAllocationsUnderCpuAccess, 1u);
  }
  if ( (*((_BYTE *)v15 + 128) & 2) != 0 && (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1744) & 1) != 0 )
  {
    v18 = *(PVOID *)(*((_QWORD *)v15 + 13) + 32LL);
  }
  else
  {
    v19 = *((_BYTE *)v15 + 128);
    if ( (v19 & 1) != 0 )
    {
      v20 = *((_QWORD *)v15 + 13);
      if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
      {
        v18 = *(PVOID *)(v20 + 24);
      }
      else
      {
        v18 = MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000010u);
      }
    }
    else
    {
      if ( *((_BYTE *)this + 80) && (v19 & 2) == 0 )
      {
        v52 = 0LL;
        v53 = 0;
        DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v52, this, 0x40u, 0LL, 0LL, 0LL);
        v21 = v52;
        *(_DWORD *)(v21 + 8) = DXGPROCESS::GetHostProcess(a2);
        *(_BYTE *)(v21 + 12) = 0;
        *(_DWORD *)(v21 + 12) &= 0x1FFu;
        *(_QWORD *)v21 = 0LL;
        *(_BYTE *)(v21 + 48) = 0;
        *(_QWORD *)(v21 + 52) = 0LL;
        *(_QWORD *)(v21 + 16) = 23LL;
        DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v50, (struct _KTHREAD **)a2);
        *(_DWORD *)(v21 + 28) = HIDWORD(v48[2].Ptr);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v50);
        *(_DWORD *)(v21 + 24) = *((_DWORD *)a3 + 118);
        *(struct _D3DDDICB_LOCK2FLAGS::$8E8E2CD94D4182533FEB50916D5F70D0::$345C9315266921A5615E194C0B7E8CDB *)(v21 + 32) = a4->Flags.0;
        if ( a5 )
        {
          *(_BYTE *)(v21 + 48) = 1;
          *(_QWORD *)(v21 + 52) = 0LL;
        }
        v45 = 16;
        if ( (int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
                    (struct _KTHREAD **)this,
                    (struct DXGVMBUSMESSAGE *)&v52,
                    v58,
                    &v45) < 0
          || v45 < 0x10 )
        {
          LOBYTE(v22) = 1;
          UnlockParavirtualizedAllocationOnGuest(v15, v22);
          *((_QWORD *)v15 + 13) = 0LL;
          DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v52);
          v17 = -1073741823;
          goto LABEL_61;
        }
        DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v52);
      }
      v18 = (PVOID)*((_QWORD *)v15 + 13);
    }
  }
  a4->pData = v18;
  v17 = 0;
LABEL_61:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v48);
  return (unsigned int)v17;
}
