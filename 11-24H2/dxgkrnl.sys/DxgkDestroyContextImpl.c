/*
 * XREFs of ?DxgkDestroyContextImpl@@YAJPEBU_D3DKMT_DESTROYCONTEXT@@E@Z
 * Callers:
 *     ?VmBusDestroyContext@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroyContext
 *     DxgkDestroyContextInternal
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?DestroyAllHwQueues@DXGCONTEXT@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkDestroyContextImpl(const struct _D3DKMT_DESTROYCONTEXT *a1, char a2, __int64 a3)
{
  const struct _D3DKMT_DESTROYCONTEXT *v4; // rbx
  struct DXGPROCESS *Current; // rdi
  __int64 v6; // rdx
  unsigned int v7; // eax
  __int64 v8; // r9
  int v9; // r8d
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // r9
  int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  _BYTE v19[16]; // [rsp+50h] [rbp-68h] BYREF
  int v20; // [rsp+60h] [rbp-58h] BYREF
  __int64 v21; // [rsp+68h] [rbp-50h]
  char v22; // [rsp+70h] [rbp-48h]
  _BYTE v23[24]; // [rsp+78h] [rbp-40h] BYREF
  _BYTE v24[32]; // [rsp+90h] [rbp-28h] BYREF
  D3DKMT_HANDLE Destination; // [rsp+D0h] [rbp+18h] BYREF

  v4 = a1;
  v20 = -1;
  v21 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v22 = 1;
    v20 = 2040;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2040);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v20, 2040);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 505;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_28;
  }
  Destination = 0;
  if ( a2 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (const struct _D3DKMT_DESTROYCONTEXT *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v4, 4uLL);
  }
  else
  {
    Destination = v4->hContext;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v23,
    (struct _KTHREAD **)Current);
  v6 = Destination;
  v7 = (Destination >> 6) & 0xFFFFFF;
  if ( v7 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_35;
  }
  v8 = *((_QWORD *)Current + 35);
  if ( ((Destination >> 25) & 0x60) != (*(_BYTE *)(v8 + 16LL * v7 + 8) & 0x60) )
  {
    goto LABEL_35;
  }
  if ( (*(_DWORD *)(v8 + 16LL * v7 + 8) & 0x2000) != 0 )
  {
    goto LABEL_35;
  }
  v9 = *(_DWORD *)(v8 + 16LL * v7 + 8) & 0x1F;
  if ( !v9 )
  {
    goto LABEL_35;
  }
  if ( v9 != 7 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    v6 = Destination;
LABEL_35:
    v10 = 0LL;
    goto LABEL_15;
  }
  v10 = *(_QWORD *)(v8 + 16LL * v7);
LABEL_15:
  if ( v10 )
  {
    v11 = ((unsigned int)v6 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v11 < *((_DWORD *)Current + 74) )
    {
      v12 = *((_QWORD *)Current + 35);
      v13 = *(_DWORD *)(v12 + 16 * v11 + 8);
      if ( (((unsigned int)v6 >> 25) & 0x60) == (*(_BYTE *)(v12 + 16 * v11 + 8) & 0x60)
        && (v13 & 0x2000) == 0
        && (v13 & 0x1F) != 0 )
      {
        *(_DWORD *)(v12 + 16 * (((unsigned __int64)(unsigned int)v6 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v23);
    if ( (*(_DWORD *)(v10 + 392) & 0x10) != 0 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v19,
        *(struct DXGDEVICE **)(v10 + 16));
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v24,
        (struct _KTHREAD **)(*(_QWORD *)(v10 + 16) + 144LL));
      DXGCONTEXT::DestroyAllHwQueues((DXGCONTEXT *)v10, (struct DXGDEVICEACCESSLOCKEXCLUSIVE *)v19);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v24);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v19);
    }
    DXGCONTEXT::ReleaseReference((DXGCONTEXT *)v10);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v20);
      }
    }
    return 0LL;
  }
  WdLogSingleEntry2(3LL, v6, -1073741811LL);
  WdLogGlobalForLineNumber = 541;
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v23);
LABEL_28:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v20);
  }
  return 3221225485LL;
}
