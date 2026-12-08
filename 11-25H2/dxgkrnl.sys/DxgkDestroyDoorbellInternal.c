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
  const volatile void *v3; // rbx
  struct _KTHREAD **Current; // rax
  struct _KTHREAD **v5; // rsi
  __int64 CurrentProcess; // rax
  unsigned int v7; // esi
  __int64 v8; // rax
  unsigned int v9; // eax
  unsigned int v10; // ecx
  struct _KTHREAD *v11; // r9
  int v12; // r8d
  int *v13; // rbx
  unsigned int v14; // r8d
  __int64 v15; // rax
  struct _KTHREAD *v16; // r9
  int v17; // edx
  __int64 v18; // rbx
  signed __int64 v19; // rax
  signed __int64 v20; // rtt
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned int Destination; // [rsp+50h] [rbp-138h] BYREF
  int v29; // [rsp+58h] [rbp-130h] BYREF
  __int64 v30; // [rsp+60h] [rbp-128h]
  char v31; // [rsp+68h] [rbp-120h]
  int v32; // [rsp+70h] [rbp-118h] BYREF
  __int64 v33; // [rsp+78h] [rbp-110h] BYREF
  _BYTE v34[32]; // [rsp+80h] [rbp-108h] BYREF
  _BYTE v35[208]; // [rsp+A0h] [rbp-E8h] BYREF

  v3 = a1;
  v29 = -1;
  v30 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2221;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2221);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 2221);
  Destination = 0;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 4uLL);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v5 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    v7 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 3975;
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
LABEL_36:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v29);
      }
    }
    return v7;
  }
  v33 = 0LL;
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v34, Current);
  v9 = Destination;
  v10 = (Destination >> 6) & 0xFFFFFF;
  if ( v10 >= *((_DWORD *)v5 + 74) )
  {
    goto LABEL_15;
  }
  v11 = v5[35];
  if ( ((Destination >> 25) & 0x60) != (*((_BYTE *)v11 + 16 * v10 + 8) & 0x60) )
  {
    goto LABEL_15;
  }
  if ( (*((_DWORD *)v11 + 4 * v10 + 2) & 0x2000) != 0 )
  {
    goto LABEL_15;
  }
  v12 = *((_DWORD *)v11 + 4 * v10 + 2) & 0x1F;
  if ( !v12 )
  {
    goto LABEL_15;
  }
  if ( v12 != 21 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    v9 = Destination;
LABEL_15:
    v13 = 0LL;
    goto LABEL_16;
  }
  v13 = (int *)*((_QWORD *)v11 + 2 * v10);
LABEL_16:
  if ( !v13 )
  {
    v7 = -1073741811;
    WdLogSingleEntry2(3LL, v9, -1073741811LL);
    WdLogGlobalForLineNumber = 3995;
LABEL_34:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v34);
LABEL_35:
    HWQUEUERELEASEREFERENCE::~HWQUEUERELEASEREFERENCE((HWQUEUERELEASEREFERENCE *)&v33);
    goto LABEL_36;
  }
  v14 = *v13;
  v15 = ((unsigned int)*v13 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v15 < *((_DWORD *)v5 + 74) )
  {
    v16 = v5[35];
    v17 = *((_DWORD *)v16 + 4 * v15 + 2);
    if ( ((v14 >> 25) & 0x60) == (*((_BYTE *)v16 + 16 * v15 + 8) & 0x60) && (v17 & 0x2000) == 0 && (v17 & 0x1F) != 0 )
    {
      *((_DWORD *)v16 + 4 * ((v14 >> 6) & 0xFFFFFF) + 2) |= 0x2000u;
    }
  }
  v18 = *((_QWORD *)v13 + 2);
  _m_prefetchw((const void *)(v18 + 104));
  v19 = *(_QWORD *)(v18 + 104);
  do
  {
    if ( !v19 )
    {
      v7 = -1073741811;
      WdLogSingleEntry2(3LL, v18, -1073741811LL);
      WdLogGlobalForLineNumber = 4008;
      goto LABEL_34;
    }
    v20 = v19;
    v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 104), v19 + 1, v19);
  }
  while ( v20 != v19 );
  v33 = v18;
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v34);
  v32 = 0;
  DXGDOORBELLAPILOCKS::DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v35, (struct DXGHWQUEUE *)v18, &v32);
  v7 = v32;
  if ( v32 < 0 )
  {
    WdLogSingleEntry1(3LL, v32);
    WdLogGlobalForLineNumber = 4021;
    DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v35);
    goto LABEL_35;
  }
  DXGHWQUEUE::DestroyDoorbell((DXGHWQUEUE *)v18, v21, v22);
  DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v35);
  HWQUEUERELEASEREFERENCE::~HWQUEUERELEASEREFERENCE((HWQUEUERELEASEREFERENCE *)&v33);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v29);
  }
  return 0LL;
}
