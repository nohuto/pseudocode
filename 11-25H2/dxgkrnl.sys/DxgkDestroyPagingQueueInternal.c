/*
 * XREFs of ?DxgkDestroyPagingQueueInternal@@YAJPEAUD3DDDI_DESTROYPAGINGQUEUE@@H@Z
 * Callers:
 *     ?DxgkCddDestroyPagingQueue@@YAJPEAUD3DDDI_DESTROYPAGINGQUEUE@@@Z
 *     ?VmBusDestroyPagingQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroyPagingQueue
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGPAGINGQUEUE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkDestroyPagingQueueInternal(struct D3DDDI_DESTROYPAGINGQUEUE *a1, int a2, __int64 a3)
{
  struct D3DDDI_DESTROYPAGINGQUEUE *p_Destination; // rbx
  struct DXGPROCESS *Current; // rsi
  unsigned int v6; // ecx
  __int64 v7; // r9
  int v8; // edx
  DXGPAGINGQUEUE *v9; // rdi
  __int64 hPagingQueue; // rdx
  __int64 v11; // rax
  __int64 v12; // r9
  int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  int Destination; // [rsp+50h] [rbp-48h] BYREF
  struct D3DDDI_DESTROYPAGINGQUEUE *v20; // [rsp+58h] [rbp-40h]
  int v21; // [rsp+60h] [rbp-38h] BYREF
  __int64 v22; // [rsp+68h] [rbp-30h]
  char v23; // [rsp+70h] [rbp-28h]
  _BYTE v24[24]; // [rsp+78h] [rbp-20h] BYREF

  p_Destination = a1;
  v21 = -1;
  v22 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2118;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2118);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2118);
  Destination = 0;
  if ( a2 )
  {
    if ( (unsigned __int64)p_Destination >= MmUserProbeAddress )
    {
      p_Destination = (struct D3DDDI_DESTROYPAGINGQUEUE *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, p_Destination, 4uLL);
    p_Destination = (struct D3DDDI_DESTROYPAGINGQUEUE *)&Destination;
    v20 = (struct D3DDDI_DESTROYPAGINGQUEUE *)&Destination;
  }
  else
  {
    v20 = p_Destination;
  }
  Current = DXGPROCESS::GetCurrent();
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v24,
    (struct _KTHREAD **)Current);
  v6 = (p_Destination->hPagingQueue >> 6) & 0xFFFFFF;
  if ( v6 < *((_DWORD *)Current + 74) )
  {
    v7 = *((_QWORD *)Current + 35);
    if ( ((p_Destination->hPagingQueue >> 25) & 0x60) == (*(_BYTE *)(v7 + 16LL * v6 + 8) & 0x60)
      && (*(_DWORD *)(v7 + 16LL * v6 + 8) & 0x2000) == 0 )
    {
      v8 = *(_DWORD *)(v7 + 16LL * v6 + 8) & 0x1F;
      if ( v8 )
      {
        if ( v8 == 10 )
        {
          v9 = *(DXGPAGINGQUEUE **)(v7 + 16LL * v6);
          goto LABEL_13;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v9 = 0LL;
LABEL_13:
  hPagingQueue = p_Destination->hPagingQueue;
  if ( v9 )
  {
    v11 = ((unsigned int)hPagingQueue >> 6) & 0xFFFFFF;
    if ( (unsigned int)v11 < *((_DWORD *)Current + 74) )
    {
      v12 = *((_QWORD *)Current + 35);
      v13 = *(_DWORD *)(v12 + 16 * v11 + 8);
      if ( (((unsigned int)hPagingQueue >> 25) & 0x60) == (*(_BYTE *)(v12 + 16 * v11 + 8) & 0x60)
        && (v13 & 0x2000) == 0
        && (v13 & 0x1F) != 0 )
      {
        *(_DWORD *)(v12 + 16LL * (((unsigned int)hPagingQueue >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v24);
    DXGPAGINGQUEUE::ReleaseReference(v9);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v21);
      }
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(3LL, hPagingQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 412;
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v24);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v21);
    }
    return 3221225485LL;
  }
}
