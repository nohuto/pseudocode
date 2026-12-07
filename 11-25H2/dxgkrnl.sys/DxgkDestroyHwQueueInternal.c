/*
 * XREFs of DxgkDestroyHwQueueInternal
 * Callers:
 *     ?VmBusDestroyHwQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroyHwQueue
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGHWQUEUE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkDestroyHwQueueInternal(__int64 a1, char a2, __int64 a3)
{
  int *p_Destination; // rbx
  struct _KTHREAD **Current; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct _KTHREAD **v8; // rsi
  __int64 CurrentProcess; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v16; // eax
  struct _KTHREAD *v17; // r8
  int v18; // ecx
  DXGHWQUEUE *v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rax
  struct _KTHREAD *v22; // r9
  int v23; // r8d
  __int64 v24; // rcx
  __int64 v25; // r8
  int Destination; // [rsp+50h] [rbp-48h] BYREF
  int *v27; // [rsp+58h] [rbp-40h]
  int v28; // [rsp+60h] [rbp-38h] BYREF
  __int64 v29; // [rsp+68h] [rbp-30h]
  char v30; // [rsp+70h] [rbp-28h]
  _BYTE v31[24]; // [rsp+78h] [rbp-20h] BYREF

  p_Destination = (int *)a1;
  v28 = -1;
  v29 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v30 = 1;
    v28 = 2154;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2154);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v28, 2154);
  Destination = 0;
  if ( a2 )
  {
    if ( (unsigned __int64)p_Destination >= MmUserProbeAddress )
    {
      p_Destination = (int *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, p_Destination, 4uLL);
    p_Destination = &Destination;
  }
  v27 = p_Destination;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v8 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 1119;
    v12 = PsGetCurrentProcess(v11, v10);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x, returning 0x%I64x",
      v12,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v28);
      }
    }
    return 3221225485LL;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v31, Current);
  v16 = ((unsigned int)*p_Destination >> 6) & 0xFFFFFF;
  if ( v16 < *((_DWORD *)v8 + 74) )
  {
    v17 = v8[35];
    if ( (((unsigned int)*p_Destination >> 25) & 0x60) == (*((_BYTE *)v17 + 16 * v16 + 8) & 0x60)
      && (*((_DWORD *)v17 + 4 * v16 + 2) & 0x2000) == 0 )
    {
      v18 = *((_DWORD *)v17 + 4 * v16 + 2) & 0x1F;
      if ( v18 )
      {
        if ( v18 == 15 )
        {
          v19 = (DXGHWQUEUE *)*((_QWORD *)v17 + 2 * v16);
          goto LABEL_19;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v19 = 0LL;
LABEL_19:
  v20 = (unsigned int)*p_Destination;
  if ( !v19 )
  {
    WdLogSingleEntry2(3LL, v20, -1073741811LL);
    WdLogGlobalForLineNumber = 1133;
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v31);
    goto LABEL_9;
  }
  v21 = ((unsigned int)v20 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v21 < *((_DWORD *)v8 + 74) )
  {
    v22 = v8[35];
    v23 = *((_DWORD *)v22 + 4 * v21 + 2);
    if ( (((unsigned int)v20 >> 25) & 0x60) == (*((_BYTE *)v22 + 16 * v21 + 8) & 0x60)
      && (v23 & 0x2000) == 0
      && (v23 & 0x1F) != 0 )
    {
      *((_DWORD *)v22 + 4 * (((unsigned int)v20 >> 6) & 0xFFFFFF) + 2) |= 0x2000u;
    }
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v31);
  DXGHWQUEUE::ReleaseReference(v19);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
  if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v28);
  }
  return 0LL;
}
