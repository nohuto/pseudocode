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
  struct _KTHREAD **v6; // rsi
  __int64 CurrentProcess; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v12; // eax
  struct _KTHREAD *v13; // r8
  int v14; // ecx
  DXGHWQUEUE *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rax
  struct _KTHREAD *v18; // r9
  int v19; // r8d
  __int64 v20; // rcx
  __int64 v21; // r8
  int Destination; // [rsp+50h] [rbp-48h] BYREF
  int *v23; // [rsp+58h] [rbp-40h]
  int v24; // [rsp+60h] [rbp-38h] BYREF
  __int64 v25; // [rsp+68h] [rbp-30h]
  char v26; // [rsp+70h] [rbp-28h]
  _BYTE v27[24]; // [rsp+78h] [rbp-20h] BYREF

  p_Destination = (int *)a1;
  v24 = -1;
  v25 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2154;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2154);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v24, 2154);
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
  v23 = p_Destination;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v6 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 1119;
    v8 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x, returning 0x%I64x",
      v8,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v24);
      }
    }
    return 3221225485LL;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v27, Current);
  v12 = ((unsigned int)*p_Destination >> 6) & 0xFFFFFF;
  if ( v12 < *((_DWORD *)v6 + 74) )
  {
    v13 = v6[35];
    if ( (((unsigned int)*p_Destination >> 25) & 0x60) == (*((_BYTE *)v13 + 16 * v12 + 8) & 0x60)
      && (*((_DWORD *)v13 + 4 * v12 + 2) & 0x2000) == 0 )
    {
      v14 = *((_DWORD *)v13 + 4 * v12 + 2) & 0x1F;
      if ( v14 )
      {
        if ( v14 == 15 )
        {
          v15 = (DXGHWQUEUE *)*((_QWORD *)v13 + 2 * v12);
          goto LABEL_19;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v15 = 0LL;
LABEL_19:
  v16 = (unsigned int)*p_Destination;
  if ( !v15 )
  {
    WdLogSingleEntry2(3LL, v16, -1073741811LL);
    WdLogGlobalForLineNumber = 1133;
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v27);
    goto LABEL_9;
  }
  v17 = ((unsigned int)v16 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v17 < *((_DWORD *)v6 + 74) )
  {
    v18 = v6[35];
    v19 = *((_DWORD *)v18 + 4 * v17 + 2);
    if ( (((unsigned int)v16 >> 25) & 0x60) == (*((_BYTE *)v18 + 16 * v17 + 8) & 0x60)
      && (v19 & 0x2000) == 0
      && (v19 & 0x1F) != 0 )
    {
      *((_DWORD *)v18 + 4 * (((unsigned int)v16 >> 6) & 0xFFFFFF) + 2) |= 0x2000u;
    }
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v27);
  DXGHWQUEUE::ReleaseReference(v15);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v24);
  }
  return 0LL;
}
