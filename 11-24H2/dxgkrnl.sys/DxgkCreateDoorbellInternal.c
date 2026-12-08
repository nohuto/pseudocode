/*
 * XREFs of ?DxgkCreateDoorbellInternal@@YAJPEAU_D3DKMT_CREATE_DOORBELL@@_N@Z
 * Callers:
 *     NtDxgkCreateDoorbell
 * Callees:
 *     ??0DXGDOORBELLAPILOCKS@@QEAA@PEAVDXGHWQUEUE@@PEAJ@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1DXGDOORBELLAPILOCKS@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocateElements@?$PagedPoolZeroedArray@E$0BA@@@QEAAPEAEI@Z
 *     ?CreateDoorbell@DXGHWQUEUE@@QEAAJPEAU_D3DKMT_CREATE_DOORBELL@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCreateDoorbellInternal(struct _D3DKMT_CREATE_DOORBELL *a1, __int64 a2, __int64 a3)
{
  volatile void *v3; // r12
  size_t v4; // r13
  const volatile void *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  size_t v13; // r8
  const void *v14; // rdx
  PVOID v15; // r9
  ULONG64 v16; // rcx
  struct _KTHREAD **Current; // rax
  struct _KTHREAD **v18; // r15
  __int64 CurrentProcess; // rax
  __int64 v20; // rax
  const wchar_t *v21; // r9
  struct DXGHWQUEUE *v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  int Doorbell; // r14d
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned __int64 v29; // rsi
  __int64 v30; // rax
  struct _KTHREAD *v31; // rdx
  unsigned int v32; // ecx
  __int64 v33; // rsi
  size_t v34; // r8
  PVOID v35; // rdx
  void *v36; // rcx
  ULONG64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // [rsp+50h] [rbp-1D8h] BYREF
  __int64 v41; // [rsp+58h] [rbp-1D0h]
  char v42; // [rsp+60h] [rbp-1C8h]
  int v43; // [rsp+68h] [rbp-1C0h] BYREF
  struct DXGHWQUEUE *v44; // [rsp+70h] [rbp-1B8h] BYREF
  size_t Destination[10]; // [rsp+80h] [rbp-1A8h] BYREF
  size_t v46; // [rsp+D0h] [rbp-158h]
  _BYTE v47[16]; // [rsp+D8h] [rbp-150h] BYREF
  __m128i v48; // [rsp+E8h] [rbp-140h]
  __int64 v49; // [rsp+F8h] [rbp-130h]
  int v50; // [rsp+100h] [rbp-128h]
  PVOID P; // [rsp+108h] [rbp-120h] BYREF
  _BYTE v52[16]; // [rsp+110h] [rbp-118h] BYREF
  int v53; // [rsp+120h] [rbp-108h]
  _BYTE v54[208]; // [rsp+130h] [rbp-F8h] BYREF

  v3 = a1;
  v40 = -1;
  v41 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v42 = 1;
    v40 = 2220;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2220);
    }
  }
  else
  {
    v42 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v40, 2220);
  memset(Destination, 0, 0x48uLL);
  P = 0LL;
  v53 = 0;
  v4 = 0LL;
  v46 = 0LL;
  v5 = v3;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v5 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v5, 0x48uLL);
  if ( Destination[3] )
  {
    if ( LODWORD(Destination[2]) )
    {
      goto LABEL_18;
    }
LABEL_11:
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3660;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PrivateDriverData pointer and size don't match",
      3660LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( P != v52 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v53 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v40);
    }
    return -1073741811LL;
  }
  if ( LODWORD(Destination[2]) )
  {
    goto LABEL_11;
  }
LABEL_18:
  if ( LODWORD(Destination[2]) > 0x10 )
  {
    WdLogSingleEntry3(2LL, LODWORD(Destination[2]), 16LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3669;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PrivateDriverDataSize 0x%I64x is greater than max permitted size 0x%I64x, returning 0x%I64x",
      LODWORD(Destination[2]),
      16LL,
      -1073741811LL,
      0LL,
      0LL);
    if ( P != v52 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v53 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( v42 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v40);
      }
    }
    return 3221225485LL;
  }
  if ( LODWORD(Destination[2]) )
  {
    if ( !PagedPoolZeroedArray<unsigned char,16>::AllocateElements(&P, Destination[2]) )
    {
      WdLogSingleEntry2(2LL, LODWORD(Destination[2]), -1073741801LL);
      WdLogGlobalForLineNumber = 3682;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Out of memory allocating 0x%x bytes for private driver data, returning 0x%x",
        LODWORD(Destination[2]),
        -1073741801LL,
        0LL,
        0LL,
        0LL);
      if ( P != v52 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v53 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
      if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v40);
      }
      return 3221225495LL;
    }
    v13 = LODWORD(Destination[2]);
    v14 = (const void *)Destination[3];
    v15 = P;
    v16 = Destination[3] + LODWORD(Destination[2]);
    if ( v16 < Destination[3] || v16 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v15, v14, v13);
    v4 = Destination[3];
    v46 = Destination[3];
    Destination[3] = (size_t)P;
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v18 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 3718;
    v20 = PsGetCurrentProcess();
    v21 = L"unexpected process 0x%I64x, returning 0x%I64x";
LABEL_41:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, v20, -1073741811LL, 0LL, 0LL, 0LL);
    goto LABEL_82;
  }
  if ( (Destination[1] & 0xFFFFFFFC00000000uLL) != 0 )
  {
    WdLogSingleEntry2(2LL, HIDWORD(Destination[1]), -1073741811LL);
    WdLogGlobalForLineNumber = 3726;
    v20 = HIDWORD(Destination[1]);
    v21 = L"Reserved bits in Flags (0x%I64x) should not be set, returning 0x%I64x";
    goto LABEL_41;
  }
  v44 = 0LL;
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v47, Destination[0], Current, &v44, 0, 1);
  v22 = v44;
  if ( !v44 || !*((_BYTE *)v44 + 140) )
  {
    WdLogSingleEntry2(2LL, LODWORD(Destination[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 3736;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"invalid hHwQueue 0x%I64x, returning 0x%I64x",
      LODWORD(Destination[0]),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_81;
  }
  v43 = 0;
  if ( (Destination[1] & 0x100000000LL) != 0 )
  {
    v23 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v44 + 2) + 16LL) + 16LL) + 16LL) + 3176LL);
    v48 = *(__m128i *)(v23 + 1272);
    v49 = *(_QWORD *)(v23 + 1288);
    v50 = *(_DWORD *)(v23 + 1296);
    if ( (_mm_cvtsi128_si32(v48) & 1) == 0 )
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 3750;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"RequireSecondaryCpuVA flag set but adapter does not support secondary doorbell, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_81:
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v47);
LABEL_82:
      if ( P != v52 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v53 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
      if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v40);
      }
      return 3221225485LL;
    }
  }
  DXGDOORBELLAPILOCKS::DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v54, v44, &v43);
  if ( v43 >= 0 )
  {
    Doorbell = DXGHWQUEUE::CreateDoorbell(v22, (struct _D3DKMT_CREATE_DOORBELL *)Destination);
    v43 = Doorbell;
    if ( Doorbell >= 0 )
    {
      DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v54);
      Destination[4] = *(_QWORD *)(*((_QWORD *)v22 + 18) + 56LL);
      Destination[5] = *(_QWORD *)(*((_QWORD *)v22 + 18) + 72LL);
      Destination[6] = *(_QWORD *)(*((_QWORD *)v22 + 18) + 144LL);
      LODWORD(Destination[8]) = **((_DWORD **)v22 + 18);
      v29 = LODWORD(Destination[8]);
      DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v18 + 31));
      v30 = ((unsigned int)v29 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v30 < *((_DWORD *)v18 + 74) )
      {
        v31 = v18[35];
        v32 = *((_DWORD *)v31 + 4 * v30 + 2);
        if ( (unsigned int)v29 >> 30 == ((v32 >> 5) & 3) && (v32 & 0x1F) != 0 )
        {
          v33 = 2 * ((v29 >> 6) & 0xFFFFFF);
          if ( (*((_DWORD *)v31 + 2 * v33 + 2) & 0x2000) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 224;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pEntryTable[GetIndex(hObject)].Destroyed",
              224LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *((_DWORD *)v18[35] + 2 * v33 + 2) &= ~0x2000u;
        }
      }
      v18[32] = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v18 + 31, 0);
      KeLeaveCriticalRegion();
      Destination[3] = v4;
      v46 = 0LL;
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v3 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v3, Destination, 0x48uLL);
      if ( LODWORD(Destination[2]) )
      {
        v34 = LODWORD(Destination[2]);
        v35 = P;
        v36 = (void *)Destination[3];
        v37 = Destination[3] + LODWORD(Destination[2]);
        if ( v37 > MmUserProbeAddress || v37 <= Destination[3] )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v36, v35, v34);
      }
    }
    else
    {
      DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v54);
    }
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v47);
    if ( P != v52 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v53 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v40);
    }
    return (unsigned int)Doorbell;
  }
  else
  {
    DXGDOORBELLAPILOCKS::~DXGDOORBELLAPILOCKS((DXGDOORBELLAPILOCKS *)v54);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v47);
    if ( P != v52 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v53 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v40);
    }
    return (unsigned int)v43;
  }
}
