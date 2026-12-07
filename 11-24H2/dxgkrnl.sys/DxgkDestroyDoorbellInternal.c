/*
 * XREFs of ?DxgkDestroyDoorbellInternal@@YAJPEAU_D3DKMT_DESTROY_DOORBELL@@_N@Z
 * Callers:
 *     NtDxgkDestroyDoorbell
 * Callees:
 *     ??0DXGDOORBELLAPILOCKS@@QEAA@PEAVDXGHWQUEUE@@PEAJ@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGDOORBELLAPILOCKS@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1HWQUEUERELEASEREFERENCE@@QEAA@XZ
 *     ?DestroyDoorbell@DXGHWQUEUE@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkDestroyDoorbellInternal(struct _D3DKMT_DESTROY_DOORBELL *a1, __int64 a2, __int64 a3)
{
  struct _D3DKMT_DESTROY_DOORBELL *v3; // rbx
  struct _KTHREAD **Current; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _KTHREAD **v7; // rsi
  __int64 CurrentProcess; // rax
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // eax
  unsigned int v14; // ecx
  struct _KTHREAD *v15; // r9
  int v16; // r8d
  int *v17; // rbx
  unsigned int v18; // r8d
  __int64 v19; // rax
  struct _KTHREAD *v20; // r9
  int v21; // edx
  __int64 v22; // rbx
  signed __int64 v23; // rax
  signed __int64 v24; // rtt
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  unsigned int Destination; // [rsp+50h] [rbp-138h] BYREF
  int v33; // [rsp+58h] [rbp-130h] BYREF
  __int64 v34; // [rsp+60h] [rbp-128h]
  char v35; // [rsp+68h] [rbp-120h]
  int v36; // [rsp+70h] [rbp-118h] BYREF
  __int64 v37; // [rsp+78h] [rbp-110h] BYREF
  _BYTE v38[32]; // [rsp+80h] [rbp-108h] BYREF
  _BYTE v39[208]; // [rsp+A0h] [rbp-E8h] BYREF

  v3 = a1;
  v33 = -1;
  v34 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v35 = 1;
    v33 = 2221;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2221);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v33, 2221);
  Destination = 0;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (struct _D3DKMT_DESTROY_DOORBELL *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 4uLL);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v7 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    v9 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 3975;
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
LABEL_36:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v33);
      }
    }
    return v9;
  }
  v37 = 0LL;
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v38, Current);
  v13 = Destination;
  v14 = (Destination >> 6) & 0xFFFFFF;
  if ( v14 >= *((_DWORD *)v7 + 74) )
  {
    goto LABEL_15;
  }
  v15 = v7[35];
  if ( ((Destination >> 25) & 0x60) != (*((_BYTE *)v15 + 16 * v14 + 8) & 0x60) )
  {
    goto LABEL_15;
  }
  if ( (*((_DWORD *)v15 + 4 * v14 + 2) & 0x2000) != 0 )
  {
    goto LABEL_15;
  }
  v16 = *((_DWORD *)v15 + 4 * v14 + 2) & 0x1F;
  if ( !v16 )
  {
    goto LABEL_15;
  }
  if ( v16 != 21 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    v13 = Destination;
LABEL_15:
    v17 = 0LL;
    goto LABEL_16;
  }
  v17 = (int *)*((_QWORD *)v15 + 2 * v14);
LABEL_16:
  if ( !v17 )
  {
    v9 = -1073741811;
    WdLogSingleEntry2(3LL, v13, -1073741811LL);
    WdLogGlobalForLineNumber = 3995;
LABEL_34:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v38);
LABEL_35:
    HWQUEUERELEASEREFERENCE::~HWQUEUERELEASEREFERENCE((HWQUEUERELEASEREFERENCE *)&v37);
    goto LABEL_36;
  }
  v18 = *v17;
  v19 = ((unsigned int)*v17 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v19 < *((_DWORD *)v7 + 74) )
  {
    v20 = v7[35];
    v21 = *((_DWORD *)v20 + 4 * v19 + 2);
    if ( ((v18 >> 25) & 0x60) == (*((_BYTE *)v20 + 16 * v19 + 8) & 0x60) && (v21 & 0x2000) == 0 && (v21 & 0x1F) != 0 )
    {
      *((_DWORD *)v20 + 4 * ((v18 >> 6) & 0xFFFFFF) + 2) |= 0x2000u;
    }
  }
  v22 = *((_QWORD *)v17 + 2);
  _m_prefetchw((const void *)(v22 + 104));
  v23 = *(_QWORD *)(v22 + 104);
  do
  {
    if ( !v23 )
    {
      v9 = -1073741811;
      WdLogSingleEntry2(3LL, v22, -1073741811LL);
      WdLogGlobalForLineNumber = 4008;
      goto LABEL_34;
    }
    v24 = v23;
    v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 104), v23 + 1, v23);
  }
  while ( v24 != v23 );
  v37 = v22;
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v38);
  v36 = 0;
  DXGDOORBELLAPILOCKS::DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v39, (struct DXGHWQUEUE *)v22, &v36);
  v9 = v36;
  if ( v36 < 0 )
  {
    WdLogSingleEntry1(3LL, v36);
    WdLogGlobalForLineNumber = 4021;
    DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v39);
    goto LABEL_35;
  }
  DXGHWQUEUE::DestroyDoorbell((DXGHWQUEUE *)v22, v25, v26);
  DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v39);
  HWQUEUERELEASEREFERENCE::~HWQUEUERELEASEREFERENCE((HWQUEUERELEASEREFERENCE *)&v37);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
  if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v33);
  }
  return 0LL;
}
